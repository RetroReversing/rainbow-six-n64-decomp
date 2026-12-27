#include "common.h"

typedef struct {
    char pad0[0xC];
    unsigned int frame;
    char pad1[0x30];
    unsigned int start_frame;
    char pad2[0x10];
    unsigned int stop_frame;
    f32 attack;
    f32 decay;
    f32 release;
    s32 speed_calc;
    char pad3[0x57];
    u8 env_speed;
    u8 env_init_vol;
    u8 env_max_vol;
    u8 env_sustain_vol;
    u8 env_phase;
    u8 env_current;
    u8 env_count;
    u8 env_attack_speed;
    u8 env_decay_speed;
    u8 env_release_speed;
    char pad4[4];
    u8 env_trigger_off_vol;
} EnvChannel;

/* Advances a voice's ADSR envelope by one tick. Phases: 1 attack, 2 decay, 3 sustain hold, 4 release. Release starts once the stop frame has passed. */
void updateVoiceEnvelope(EnvChannel *voice)
{
  u8 phase;
  int steps;

  if ((((int) (voice->stop_frame - voice->frame)) < 0) && (voice->env_phase < 4))
  {
    voice->env_phase = 4;
    voice->env_count = 1;
    voice->env_trigger_off_vol = voice->env_current;
  }

  voice->env_count--;
  if (voice->env_count == 0)
  {
    phase = voice->env_phase;
    voice->env_count = voice->env_speed;
    switch (phase)
    {
      case 1:
        steps = (((voice->frame - voice->start_frame) >> 8) * voice->speed_calc) >> 10;
        if (steps < voice->env_attack_speed)
        {
          voice->env_current = voice->env_init_vol + ((int) (voice->attack * steps));
        }
        else
        {
          voice->env_phase = phase + 1;
          voice->env_current = voice->env_max_vol;
        }
        break;

      case 2:
        steps = (((((voice->frame - voice->start_frame) >> 8) - voice->env_attack_speed) * voice->speed_calc) >> 10);
        if (steps < voice->env_decay_speed)
        {
          voice->env_current = voice->env_max_vol + ((int) (voice->decay * steps));
        }
        else
        {
          voice->env_phase = phase + 1;
          voice->env_current = voice->env_sustain_vol;
        }
        break;

      case 3:
        break;

      case 4:
        steps = (((voice->frame - voice->stop_frame) >> 8) * voice->speed_calc) >> 10;
        if (steps < voice->env_release_speed)
        {
          voice->env_current = voice->env_trigger_off_vol - ((int) ((voice->release * steps) * voice->env_trigger_off_vol));
        }
        else
        {
          voice->env_phase = phase + 1;
          voice->env_current = 0;
        }
        break;
    }
  }
}
