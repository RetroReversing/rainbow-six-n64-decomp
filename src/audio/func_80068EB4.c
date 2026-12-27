#include "common.h"

typedef struct ALLowPass_s {
    s16 fc;
    s16 fgain;
    union { s16 fccoef[16]; long long force_align; } fcvec;
    s32 *fstate;
} ALLowPass;
typedef struct {
    u8 pad[0x14];
    s32 *state;
    s32 pad18[2];
    f32 delta;
    s32 first;
} ALResampler;
typedef struct {
    u32 input;
    u32 output;
    s16 ffcoef;
    s16 fbcoef;
    s16 gain;
    f32 rsinc;
    f32 rsval;
    s32 rsdelta;
    f32 rsgain;
    ALLowPass *lp;
    ALResampler *rs;
} ALDelay;
typedef struct {
    u8 filter[0x14];
    s16 *base;
    s16 *input;
    u32 length;
    ALDelay *delay;
    u8 section_count;
    u8 pad[3];
} ALFx;
typedef struct {
    u8 pad[0x20];
    ALFx fx[1];
} ALAuxBus;
typedef struct {
    u8 pad[0x34];
    ALAuxBus *auxBus;
    u8 pad2[0x44 - 0x38];
    s32 outputRate;
} ALSynth;
extern ALSynth *gAlSynth;
typedef struct { ALDelay *delay; s16 *base; ALResampler *rs; s32 *rsState; ALLowPass *lp; s32 *lpState; } FxBuffers;
extern FxBuffers gFxBuffers;
void lowPassCalcCoefs(void *);
/* Loads a synth effect's parameters: section count and buffer length, then for each delay section its gains, optional resampler and optional low-pass filter, using the shared FX buffers. */
void loadSynFxParams(s32 *params) {
    u16 i, paramIdx;
    ALFx *fx;
    ALDelay *delay;

    fx = &gAlSynth->auxBus->fx[0];
    paramIdx = 0;
    fx->section_count = params[paramIdx++];
    fx->length = params[paramIdx++];
    fx->delay = gFxBuffers.delay;
    fx->base = gFxBuffers.base;
    fx->input = fx->base;

    for (i = 0; i < fx->length; i++)
        fx->base[i] = 0;

    for (i = 0; i < fx->section_count; i++) {
        delay = &fx->delay[i];
        delay->input = params[paramIdx++];
        delay->output = params[paramIdx++];
        delay->fbcoef = params[paramIdx++];
        delay->ffcoef = params[paramIdx++];
        delay->gain = params[paramIdx++];

        if (params[paramIdx]) {
            delay->rsinc = ((((f32)params[paramIdx++]) / 1000) * 2.0) / gAlSynth->outputRate;
            delay->rsgain = (((f32)params[paramIdx++]) / 173123.404906676) * (delay->output - delay->input);
            delay->rsval = 1.0;
            delay->rsdelta = 0.0;
            delay->rs = gFxBuffers.rs;
            delay->rs->state = gFxBuffers.rsState;
            delay->rs->delta = 0.0;
            delay->rs->first = 1;
        } else {
            delay->rs = 0;
            paramIdx += 2;
        }

        if (params[paramIdx]) {
            delay->lp = gFxBuffers.lp;
            delay->lp->fstate = gFxBuffers.lpState;
            delay->lp->fc = params[paramIdx++];
            lowPassCalcCoefs(delay->lp);
        } else {
            delay->lp = 0;
            paramIdx++;
        }
    }
}
