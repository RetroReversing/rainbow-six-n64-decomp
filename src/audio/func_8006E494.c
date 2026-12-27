#include "common.h"

/* Per-voice effect parameter slot. Written by setFxParam; field meanings are partly open. */
typedef struct AlFxParam {
    s32 start;      /* 0x00: masked address, low 3 bits cleared */
    s32 end;        /* 0x04: masked address, low 3 bits cleared */
    s16 v8, vA, vC, vE;
    f32 rate;       /* 0x10 */
    s32 p14, p18;
    f32 decay;      /* 0x1C: per-sample decay step */
    void *buf;      /* 0x20: s16 buffer, filled by lowPassCalcCoefs */
    s32 p24;
} AlFxParam;

/* Effect bank: parameter table lives at +0x20. */
typedef struct AlFxBank {
    u8 pad00[0x20];
    AlFxParam *params;
} AlFxBank;

extern u8 *gAudioOpen;
extern f64 D_8008F280;
extern f64 D_8008F288;

void lowPassCalcCoefs(void *);

/* Sets one field of an effect parameter slot. The parameter id selects the slot (8 fields per slot, starting at id 2) and the field, and the field decides how the value is stored: masked addresses, scaled rates, decay steps, or the low-pass filter coefficients. */
s32 setFxParam(AlFxBank *bank, s32 paramId, s32 *src) {
    s32 n = paramId - 2;
    s32 field = n % 8;
    s32 val;

    paramId = n / 8;
    val = *src;
    switch (field) {
    case 0:
        bank->params[paramId].start = val & ~7;
        break;
    case 1:
        bank->params[paramId].end = val & ~7;
        break;
    case 3:
        bank->params[paramId].v8 = val;
        break;
    case 2:
        bank->params[paramId].vA = val;
        break;
    case 4:
        bank->params[paramId].vC = val;
        break;
    case 5:
        bank->params[paramId].rate = (f32)((f64)((f32)val / 1000.0f) * 2.0 / (f64)*(s32 *)(gAudioOpen + 0x44));
        break;
    case 6: {
        f64 t = (f64)(f32)val / D_8008F280;
        s32 diff = bank->params[paramId].end - bank->params[paramId].start;
        f64 d = (f64)diff;
        if (diff < 0) {
            d += D_8008F288;
        }
        bank->params[paramId].decay = (f32)(t * d);
        break;
    }
    case 7:
        if (bank->params[paramId].buf != NULL) {
            *(s16 *)bank->params[paramId].buf = val;
            lowPassCalcCoefs(bank->params[paramId].buf);
        }
        break;
    }
    return 0;
}
