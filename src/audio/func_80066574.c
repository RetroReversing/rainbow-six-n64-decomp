#include "common.h"

typedef struct 
{
  u16 wave;
  u16 envelope;
  u8 pan;
  u8 semitone;
} Drum;
typedef struct 
{
  u8 speed;
  u8 initVol;
  u8 attackSpeed;
  u8 maxVol;
  u8 decaySpeed;
  u8 sustainVol;
  u8 releaseSpeed;
} Envelope;
typedef struct 
{
  char pad0[0x18];
  Envelope *envelopes;
  char pad1C[4];
  u16 *waveList;
} Song;
typedef struct 
{
  char pad0[0x14];
  u16 *waveList;
} FxBank;
typedef struct 
{
  char pad0[0x28];
  f32 *detunes;
  s32 *waves;
} Bank;
typedef struct 
{
  s32 pad0;
  u8 *pdata;
  s32 sample;
  s32 envCurrent;
  char pad10[0x1C];
  f32 baseNote;
  char pad30[0xC];
  s32 noteEnd;
  s32 noteStart;
  char pad44[8];
  f32 lastBend;
  f32 bend;
  s32 releaseStart;
  f32 attackCalc;
  f32 decayCalc;
  f32 releaseCalc;
  s32 speedCalc;
  char pad68[0xC];
  Song *song;
  FxBank *fx;
  Bank *bank;
  s32 pad80;
  Drum *drums;
  char pad88[0x12];
  u16 length;
  char pad9C[4];
  u16 sweepSpeed;
  char padA2[8];
  s16 sweepCount;
  u16 fixedLength;
  u16 wave;
  char padB0[7];
  u8 ignore;
  u8 padB8;
  u8 transpose;
  u8 ignoreTranspose;
  u8 velocity;
  u8 padBC;
  u8 pan;
  u8 padBE;
  u8 envSpeed;
  u8 envInit;
  u8 envMax;
  u8 envSustain;
  u8 envPhase;
  u8 envReleaseSpeed;
  u8 envCount;
  u8 attackSpeed;
  u8 decaySpeed;
  u8 releaseSpeed;
  u8 playing;
  u8 fxMix;
  u8 dryMix;
  u8 lastFxMix;
  u8 envSpeedCount;
  u8 padCE;
  u8 vibDelay;
  u8 vibCount;
  u8 vibPhase;
  u8 velocityOn;
  u8 defaultVelocity;
  u8 sweepFlag;
  u8 padD5;
  u8 envFlag;
  u8 waveLocked;
} Channel;
typedef struct 
{
  char pad[0x1C];
} Voice;
typedef u8 *(*SeqCommand)(Channel *, u8 *);
extern SeqCommand gSeqOpcodeHandlers[];
extern s32 synVoiceBuf;
extern s32 audioFrameUsec;
extern char gAudioSynth[];
s32 alSynSetFXMix();
s32 alSynSetVol();
s32 alSynStopVoice();
void restartSynVoice();
void updateSeqChannelTarget();
void startChannelSweep();
inline static void setEnvelope(Channel *cp, Envelope *envelope)
{
  Envelope *env = envelope;
  u8 speed;
  u8 vol;
  speed = env->speed;
  if (speed == 0)
    speed = 1;
  cp->envSpeed = speed;
  cp->speedCalc = 0x400 / speed;
  cp->envInit = env->initVol;
  speed = env->attackSpeed;
  cp->attackSpeed = speed;
  vol = env->maxVol;
  cp->envMax = vol;
  cp->attackCalc = (1.0 / ((f32) speed)) * ((f32) (vol - cp->envInit));
  speed = env->decaySpeed;
  cp->decaySpeed = speed;
  vol = env->sustainVol;
  cp->envSustain = vol;
  cp->decayCalc = (1.0 / ((f32) speed)) * ((f32) (vol - cp->envMax));
  speed = env->releaseSpeed;
  cp->releaseSpeed = speed;
  cp->releaseCalc = 1.0 / ((f32) speed);
}

/* Runs a sequence channel's next step: processes sequence commands, then starts the next note (or stops the voice at the end of the sequence), setting its wave, envelope, pitch and FX mix. */ void seqChannelPlayNote(Channel *channel, s32 voiceIdx)
{
  u8 *seqPtr;
  u8 cmd;
  u8 speed;
  s32 noteNum;
  Drum *drum;
  Envelope *env;
  Bank *bank;
  s32 waveIndex;
  u8 newFxMix;
  u8 vol;
  seqPtr = channel->pdata;
  if (seqPtr)
  {
    loop:
    cmd = *seqPtr;

    if (cmd >= 0x80)
    {
      seqPtr = gSeqOpcodeHandlers[cmd & 0x7F](channel, seqPtr + 1);
      if (seqPtr)
      {
        goto loop;
      }
    }
  }
  channel->pdata = seqPtr;
  if (seqPtr == 0)
  {
    goto stop;
  }
  channel->lastBend = channel->bend;
  noteNum = *(channel->pdata++);
  if (channel->velocityOn)
  {
    channel->velocity = *(channel->pdata++);
    if (channel->velocity >= 0x80)
    {
      channel->velocity &= 0x7F;
      channel->velocityOn = 0;
      channel->defaultVelocity = channel->velocity;
    }
  }
  else
  {
    channel->velocity = channel->defaultVelocity;
  }
  if (channel->fixedLength)
  {
    if (channel->ignore)
    {
      channel->ignore = 0;
      cmd = *(channel->pdata++);
      if (cmd < 0x80)
      {
        channel->length = cmd;
      }
      else
      {
        channel->length = (*(channel->pdata++)) + ((cmd & 0x7F) << 8);
      }
    }
    else
    {
      channel->length = channel->fixedLength;
    }
  }
  else
  {
    cmd = *(channel->pdata++);
    if (cmd < 0x80)
    {
      channel->length = cmd;
    }
    else
    {
      channel->length = (*(channel->pdata++)) + ((cmd & 0x7F) << 8);
    }
  }
  channel->noteStart = channel->noteEnd;
  channel->noteEnd += channel->length << 8;
  channel->sweepCount = 0;
  channel->vibPhase = 0;
  channel->vibCount = channel->vibDelay;
  if ((channel->song && (!channel->drums)) && (channel->song->waveList[channel->wave] == 0xFFFF))
  {
    noteNum = 0x60;
  }
  if (noteNum != 0x60)
  {
    bank = channel->bank;
    if (channel->drums)
    {
      channel->wave = channel->drums[noteNum].wave;
      channel->pan = channel->drums[noteNum].pan >> 1;
      setEnvelope(channel, &channel->song->envelopes[channel->drums[noteNum].envelope]);
      noteNum = channel->drums[noteNum].semitone;
    }
    if (!channel->envFlag)
    {
      updateSeqChannelTarget(channel);
    }
    if (channel->sweepFlag)
    {
      startChannelSweep(channel);
    }
    waveIndex = channel->wave;
    if (channel->song)
    {
      waveIndex = channel->song->waveList[waveIndex];
    }
    else
    {
      waveIndex = channel->fx->waveList[waveIndex];
    }
    if (!channel->waveLocked)
    {
      channel->sample = bank->waves[waveIndex];
      if (channel->playing && channel->sweepSpeed)
      {
        channel->sweepSpeed = 0;
        alSynSetVol(gAudioSynth, ((Voice *) synVoiceBuf) + voiceIdx, 0, audioFrameUsec);
      }
      else
      {
        restartSynVoice(channel, voiceIdx);
      }
    }
    channel->baseNote = ((f32) noteNum) + bank->detunes[waveIndex];
    cmd = channel->transpose * (1 - channel->ignoreTranspose);
    channel->baseNote += (cmd & 0x80) ? (cmd - 0x100) : (cmd);
    newFxMix = channel->fxMix;
    if (newFxMix != channel->lastFxMix)
    {
      channel->lastFxMix = newFxMix;
      alSynSetFXMix(gAudioSynth, ((Voice *) synVoiceBuf) + voiceIdx, (channel->dryMix + (((0x80 - channel->dryMix) * newFxMix) >> 7)) & 0xFF);
    }
  }
  else
    if (channel->envPhase < 4)
  {
    channel->envPhase = 4;
    channel->envCount = 1;
    channel->releaseStart = channel->envCurrent;
    channel->envSpeedCount = channel->envReleaseSpeed;
  }
  return;
  stop:
  if (channel->playing)
  {
    channel->playing = 0;
    alSynSetVol(gAudioSynth, ((Voice *) synVoiceBuf) + voiceIdx, 0, audioFrameUsec);
    alSynStopVoice(gAudioSynth, ((Voice *) synVoiceBuf) + voiceIdx);
  }

}
