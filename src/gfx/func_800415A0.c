#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void nodeListRemove(s32 *, void *);
void averageColorSamples(void);
void osAssertFail(s32 *, s32 *, s32);
extern s32 gColorSampleCount;
extern s32 gColorSampleList;
extern void *gColorSizeTotal;
extern void *gColorScaleTotal;
extern s32 D_8008C450;
extern s32 D_8008C454;

/* Removes a sample from gColorSampleList and takes its size, average and scale back out of the running totals. */ void colorSamplePop(void *sample) {
    nodeListRemove(&gColorSampleList, sample);
    if (M2C_FIELD(sample, void **, 0) != NULL) {
        M2C_FIELD(gColorSizeTotal, u16 *, 0) = (u16) (M2C_FIELD(gColorSizeTotal, u16 *, 0) - M2C_FIELD(M2C_FIELD(sample, void **, 0), u16 *, 0));
        M2C_FIELD(gColorSizeTotal, u16 *, 2) = (u16) (M2C_FIELD(gColorSizeTotal, u16 *, 2) - M2C_FIELD(M2C_FIELD(sample, void **, 0), u16 *, 2));
    }
    if (M2C_FIELD(sample, s32 *, 4) != 0) {
        averageColorSamples();
    }
    if (M2C_FIELD(sample, void **, 8) != NULL) {
        if (((f64) M2C_FIELD(M2C_FIELD(sample, void **, 8), f32 *, 0) == 0.0) || ((f64) M2C_FIELD(M2C_FIELD(sample, void **, 8), f32 *, 4) == 0.0)) {
            osAssertFail(&D_8008C450, &D_8008C454, 0xD6);
        }
        M2C_FIELD(gColorScaleTotal, f32 *, 0) = M2C_FIELD(gColorScaleTotal, f32 *, 0) / M2C_FIELD(M2C_FIELD(sample, void **, 8), f32 *, 0);
        M2C_FIELD(gColorScaleTotal, f32 *, 4) = M2C_FIELD(gColorScaleTotal, f32 *, 4) / M2C_FIELD(M2C_FIELD(sample, void **, 8), f32 *, 4);
    }
    gColorSampleCount -= 1;
}
