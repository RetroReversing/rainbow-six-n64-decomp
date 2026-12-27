#include "common.h"

/* adapted from similar verified C in func_8002C27C in TOP GEAR RALLY 2 (matched), with its names changed by decompdecomp */
/* identical to func_8019C3EC in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateAudioVoices in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
s32 alSynStopVoice(s32 *, s32);
s32 func_80066164(s32);
s32 func_80066574(s32 *, s32);
s32 func_80066ADC(s32 *, s32);
s32 func_80066B68(s32 *, s32);
s32 func_80066CCC(s32 *, s32, f32);
s32 __MusIntProcessEnvelope(s32 *);
s32 func_80067060(s32 *);
f32 func_80067118(s32 *);
f32 func_80067170(s32 *);
s32 func_800671D4(s32 *);
s32 func_80067298(s32 *);
extern s32 D_800BB264;
extern s32 D_800BB268;
extern s32 *D_800BB26C;
extern s32 D_800BB278;
extern s32 D_800BB2A4;
extern s32 D_800BB2A8;
extern s32 D_800BB2AC;
extern s32 D_800BB2B0;
extern s32 D_800E61A8;
inline static int inline_fn(int arg0)
{
  return -arg0;
}

/* Audio driver tick: drains the event queue, then advances and updates each active voice. */ s32 func_8006627C(void)
{
  f32 gain;
  s32 *voice;
  s32 nextEventHead;
  s32 remaining;
  s32 newPos;
  s32 voiceIndex;
  s32 synVoiceOffset;
  void *voiceFields;
  if (D_800BB2A4 != D_800BB2A8)
  {
    do
    {
      func_80066164(D_800BB2B0 + (D_800BB2A4 * 8));
      nextEventHead = D_800BB2A4 + 1;
      D_800BB2A4 = nextEventHead;
      if (nextEventHead == D_800BB2AC)
      {
        D_800BB2A4 = 0;
      }
    }
    while (D_800BB2A4 != D_800BB2A8);
  }
  voiceIndex = inline_fn(4);
  voice = D_800BB26C;
  if ((D_800BB264 - 4) > inline_fn(4))
  {
    s32 noRemaining = inline_fn(1);
    voiceFields = ((s8 *) voice) + 0xAA;
    synVoiceOffset = inline_fn(0x70);
    loop_1:
    {
      if (((*((s32 *) (((s8 *) voiceFields) + (-0xA6)))) != 0) && (!((*voice) & 1)))
      {
        if ((*((s32 *) (((s8 *) voiceFields) + inline_fn(0xA2)))) != 0)
        {
          func_80066ADC(voice, voiceIndex);
        }
        newPos = (*((s32 *) (((s8 *) voiceFields) + (-0x9E)))) + (*((u16 *) (((s8 *) voiceFields) + (-0xE))));
        *((s32 *) (((s8 *) voiceFields) + inline_fn(0x9E))) = newPos;
        if ((*((u16 *) (((s8 *) voiceFields) + inline_fn(0x10)))) != 0x7FFF)
        {
          if (((*((s32 *) (((s8 *) voiceFields) + inline_fn(0x6E)))) - newPos) < 0)
          {
            loop_12:
            if ((*((s32 *) (((s8 *) voiceFields) + (-0xA6)))) != 0)
            {
              func_80066574(voice, voiceIndex);
              if (((*((s32 *) (((s8 *) voiceFields) + inline_fn(0x6E)))) - (*((s32 *) (((s8 *) voiceFields) + inline_fn(0x9E))))) >= 0)
              {
                goto block_14;
              }
              goto loop_12;
            }

          }
          else
          {
            block_14:
            if ((*((s32 *) (((s8 *) voiceFields) + inline_fn(0xA6)))) != 0)
            {
              goto block_15;
            }

          }
        }
        else
        {
          block_15:
          if (((*((s32 *) (((s8 *) voiceFields) + (-0x72)))) != 0) && (((*((s32 *) (((s8 *) voiceFields) + (-0x96)))) - (*((s32 *) (((s8 *) voiceFields) + (-0x9E))))) < 0))
          {
            func_800671D4(voice);
          }

          if (((*((s32 *) (((s8 *) voiceFields) + (-0x76)))) != 0) && (((*((s32 *) (((s8 *) voiceFields) + (-0x92)))) - (*((s32 *) (((s8 *) voiceFields) + inline_fn(0x9E))))) < 0))
          {
            func_80067298(voice);
          }
          remaining = *((s32 *) (((s8 *) voiceFields) + (-0x9A)));
          if ((remaining != noRemaining) && ((*((s32 *) (((s8 *) voiceFields) + inline_fn(0x9A))) = remaining - 1, (remaining - 1) == noRemaining)))
          {
            *((s32 *) (((s8 *) voiceFields) + (-0x72))) = 0;
            *((s32 *) (((s8 *) voiceFields) + inline_fn(0x76))) = 0;
            *((s32 *) (((s8 *) voiceFields) + inline_fn(0x36))) = 0;
            *((s32 *) (((s8 *) voiceFields) + inline_fn(0x32))) = 0;
            *((s32 *) (((s8 *) voiceFields) + (-0x66))) = 0;
            *((s32 *) (((s8 *) voiceFields) + (-0xA2))) = 0;
            *((s32 *) (((s8 *) voiceFields) + inline_fn(0xA6))) = 0;
            if ((*((u8 *) (((s8 *) voiceFields) + 0x1F))) != 0)
            {
              *((u8 *) (((s8 *) voiceFields) + 0x1F)) = 0U;
              alSynStopVoice(&D_800E61A8, D_800BB268 + synVoiceOffset);
              goto block_25;
            }
          }
          else
          {
            block_25:
            if ((*((u8 *) (((s8 *) voiceFields) + 0x1F))) != 0)
            {
              if ((*((u8 *) (((s8 *) voiceFields) + 0x19))) != 0)
              {
                __MusIntProcessEnvelope(voice);
              }
              if (((*((u8 *) (((s8 *) voiceFields) + 0x2A))) != 0) && (((*((s32 *) (((s8 *) voiceFields) + inline_fn(0x16)))) - (*((s32 *) (((s8 *) voiceFields) + (-0x9E))))) < 0))
              {
                func_80067060(voice);
              }
              gain = *((f32 *) (((s8 *) voiceFields) + inline_fn(0x7A)));
              if ((*((u8 *) (((s8 *) voiceFields) + 0x2B))) != 0)
              {
                gain += func_80067170(voice);
              }
              if ((*((u8 *) (((s8 *) voiceFields) + 0x24))) != 0)
              {
                gain += func_80067118(voice);
              }
              if ((*((s32 *) (((s8 *) voiceFields) + inline_fn(0xA2)))) == 0)
              {
                func_80066CCC(voice, voiceIndex, gain);
                func_80066B68(voice, voiceIndex);
              }
            }

          }
          *((s16 *) (((s8 *) voiceFields) + 0)) = (s16) (((u32) ((*((s32 *) (((s8 *) voiceFields) + (-0x9E)))) - (*((s32 *) (((s8 *) voiceFields) + (-0x6A)))))) >> 8);
        }
      }
      synVoiceOffset += 0x1C;
      voiceIndex += 1;
      voiceFields += 0x13C;
      voice += 79;
    }

    if (voiceIndex < (D_800BB264 - 4))
    {
      goto loop_1;
    }
  }
  return D_800BB278;
}
