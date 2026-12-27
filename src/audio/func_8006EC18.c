#include "common.h"

extern f64 kModPhaseLimit;
extern f64 kModPhaseWrap;
extern f64 kModPhaseCenter;

typedef struct {
    u8 pad0[0x10];
    f32 rate;
    f32 phase;
    u8 pad18[4];
    f32 depth;
} ModLfo;

/* Triangle-wave LFO: advances lfo->phase by rate * ticks, wrapping it into [-2, 2], and
 * returns depth * (|phase| - 1), a value in [-depth, depth]. */
f32 updateModLfo(ModLfo *lfo, s32 ticks)
{
  f32 phase;
  f64 phaseD;
  f64 limit;
  f32 absPhase;

  phase = lfo->phase + (lfo->rate * ((f32) ticks));
  phaseD = (f64) phase;
  limit = kModPhaseLimit;
  lfo->phase = phase;
  if (limit < phaseD)
  {
    phase = (f32) (phaseD - kModPhaseWrap);
  }
  absPhase = phase;
  lfo->phase = phase;
  if (phase < 0.0f)
  {
    absPhase = -phase;
  }
  phase = ((f64) absPhase) - kModPhaseCenter;
  return lfo->depth * ((f32) phase);
}
