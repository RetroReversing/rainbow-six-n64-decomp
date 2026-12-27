#include "common.h"

/* adapted from similar verified C in func_8002C27C in TOP GEAR RALLY 2 (matched), with its names changed by decompdecomp */
/* identical to func_8019C3EC in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateAudioVoices in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
s32 alSynStopVoice(s32 *, s32);
s32 runAudioCommand(s32);
s32 seqChannelPlayNote(s32 *, s32);
s32 restartSynVoice(s32 *, s32);
s32 updateVoiceVolumePan(s32 *, s32);
s32 updateVoicePitch(s32 *, s32, f32);
s32 updateVoiceEnvelope(s32 *);
s32 stepVoiceVolumeEnvelope(s32 *);
f32 stepVoicePulse(s32 *);
f32 getVoiceSineLfoGain(s32 *);
s32 stepVoiceVolumeSeq(s32 *);
s32 advanceVoiceSequence(s32 *);
extern s32 gAudioVoiceCount;
extern s32 synVoiceBuf;
extern s32 *gAudioVoices;
extern s32 audioFrameUsec;
extern s32 gAudioQueueHead;
extern s32 gAudioQueueCount;
extern s32 gAudioQueueCap;
extern s32 gAudioQueueBuf;
extern s32 gAudioSynth;
inline static int inline_fn(int arg0)
{
  return -arg0;
}

/* Audio driver tick: drains the event queue, then advances and updates each active voice. */ /* Audio driver tick: drains the event queue, then advances and updates each active voice. */ s32 updateAudioVoices(void)
{
  f32 voiceGain;
  s32 *voiceBase;
  s32 nextHead;
  s32 remainCount;
  s32 newPosition;
  s32 voiceNum;
  s32 synOffset;
  void *fields;
  if (gAudioQueueHead != gAudioQueueCount)
  {
    do
    {
      runAudioCommand(gAudioQueueBuf + (gAudioQueueHead * 8));
      nextHead = gAudioQueueHead + 1;
      gAudioQueueHead = nextHead;
      if (nextHead == gAudioQueueCap)
      {
        gAudioQueueHead = 0;
      }
    }
    while (gAudioQueueHead != gAudioQueueCount);
  }
  voiceNum = inline_fn(4);
  voiceBase = gAudioVoices;
  if ((gAudioVoiceCount - 4) > inline_fn(4))
  {
    s32 noRemain = inline_fn(1);
    fields = ((s8 *) voiceBase) + 0xAA;
    synOffset = inline_fn(0x70);
    loop_1:
    {
      if (((*((s32 *) (((s8 *) fields) + (-0xA6)))) != 0) && (!((*voiceBase) & 1)))
      {
        if ((*((s32 *) (((s8 *) fields) + inline_fn(0xA2)))) != 0)
        {
          restartSynVoice(voiceBase, voiceNum);
        }
        newPosition = (*((s32 *) (((s8 *) fields) + (-0x9E)))) + (*((u16 *) (((s8 *) fields) + (-0xE))));
        *((s32 *) (((s8 *) fields) + inline_fn(0x9E))) = newPosition;
        if ((*((u16 *) (((s8 *) fields) + inline_fn(0x10)))) != 0x7FFF)
        {
          if (((*((s32 *) (((s8 *) fields) + inline_fn(0x6E)))) - newPosition) < 0)
          {
            loop_12:
            if ((*((s32 *) (((s8 *) fields) + (-0xA6)))) != 0)
            {
              seqChannelPlayNote(voiceBase, voiceNum);
              if (((*((s32 *) (((s8 *) fields) + inline_fn(0x6E)))) - (*((s32 *) (((s8 *) fields) + inline_fn(0x9E))))) >= 0)
              {
                goto block_14;
              }
              goto loop_12;
            }

          }
          else
          {
            block_14:
            if ((*((s32 *) (((s8 *) fields) + inline_fn(0xA6)))) != 0)
            {
              goto block_15;
            }

          }
        }
        else
        {
          block_15:
          if (((*((s32 *) (((s8 *) fields) + (-0x72)))) != 0) && (((*((s32 *) (((s8 *) fields) + (-0x96)))) - (*((s32 *) (((s8 *) fields) + (-0x9E))))) < 0))
          {
            stepVoiceVolumeSeq(voiceBase);
          }

          if (((*((s32 *) (((s8 *) fields) + (-0x76)))) != 0) && (((*((s32 *) (((s8 *) fields) + (-0x92)))) - (*((s32 *) (((s8 *) fields) + inline_fn(0x9E))))) < 0))
          {
            advanceVoiceSequence(voiceBase);
          }
          remainCount = *((s32 *) (((s8 *) fields) + (-0x9A)));
          if ((remainCount != noRemain) && ((*((s32 *) (((s8 *) fields) + inline_fn(0x9A))) = remainCount - 1, (remainCount - 1) == noRemain)))
          {
            *((s32 *) (((s8 *) fields) + (-0x72))) = 0;
            *((s32 *) (((s8 *) fields) + inline_fn(0x76))) = 0;
            *((s32 *) (((s8 *) fields) + inline_fn(0x36))) = 0;
            *((s32 *) (((s8 *) fields) + inline_fn(0x32))) = 0;
            *((s32 *) (((s8 *) fields) + (-0x66))) = 0;
            *((s32 *) (((s8 *) fields) + (-0xA2))) = 0;
            *((s32 *) (((s8 *) fields) + inline_fn(0xA6))) = 0;
            if ((*((u8 *) (((s8 *) fields) + 0x1F))) != 0)
            {
              *((u8 *) (((s8 *) fields) + 0x1F)) = 0U;
              alSynStopVoice(&gAudioSynth, synVoiceBuf + synOffset);
              goto block_25;
            }
          }
          else
          {
            block_25:
            if ((*((u8 *) (((s8 *) fields) + 0x1F))) != 0)
            {
              if ((*((u8 *) (((s8 *) fields) + 0x19))) != 0)
              {
                updateVoiceEnvelope(voiceBase);
              }
              if (((*((u8 *) (((s8 *) fields) + 0x2A))) != 0) && (((*((s32 *) (((s8 *) fields) + inline_fn(0x16)))) - (*((s32 *) (((s8 *) fields) + (-0x9E))))) < 0))
              {
                stepVoiceVolumeEnvelope(voiceBase);
              }
              voiceGain = *((f32 *) (((s8 *) fields) + inline_fn(0x7A)));
              if ((*((u8 *) (((s8 *) fields) + 0x2B))) != 0)
              {
                voiceGain += getVoiceSineLfoGain(voiceBase);
              }
              if ((*((u8 *) (((s8 *) fields) + 0x24))) != 0)
              {
                voiceGain += stepVoicePulse(voiceBase);
              }
              if ((*((s32 *) (((s8 *) fields) + inline_fn(0xA2)))) == 0)
              {
                updateVoicePitch(voiceBase, voiceNum, voiceGain);
                updateVoiceVolumePan(voiceBase, voiceNum);
              }
            }

          }
          *((s16 *) (((s8 *) fields) + 0)) = (s16) (((u32) ((*((s32 *) (((s8 *) fields) + (-0x9E)))) - (*((s32 *) (((s8 *) fields) + (-0x6A)))))) >> 8);
        }
      }
      synOffset += 0x1C;
      voiceNum += 1;
      fields += 0x13C;
      voiceBase += 79;
    }

    if (voiceNum < (gAudioVoiceCount - 4))
    {
      goto loop_1;
    }
  }
  return audioFrameUsec;
}
