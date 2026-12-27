#include "common_local_source_940597838087.h"

typedef struct {
    u8 pad0[0x20];
    f32 m20;
    f32 m24;
    u8 pad28[0x4];
    f32 m2C;
    f32 m30;
    u8 pad34[0x4];
    f32 m38;
    f32 m3C;
    u8 pad40[0x4];
    f32 m44;
    f32 m48;
    u8 pad4C[0x5C];
    f32 mA8;
    f32 mAC;
    f32 mB0;
    f32 mB4;
} Rect;

extern s32 gViewportWidth;
extern s32 gViewportHeight;

/* Sets a viewport rect to the given bounds and stores its centre and size; each edge is pulled 1 px inward, or 8 px when it lies on the viewport border. */ void setViewportRect(Rect *rect, s32 left, s32 top, s32 right, s32 bottom) {
    rect->m20 = left;
    rect->m2C = right;
    rect->m24 = top;
    rect->m30 = bottom;
    rect->m38 = left;
    rect->m44 = right;
    rect->m3C = top;
    rect->m48 = bottom;
    if (rect->m38 == 0.0f) {
        rect->m38 += 8.0f;
    } else {
        rect->m38 += 1.0;
    }
    if (rect->m44 == (f32)(gViewportWidth - 1)) {
        rect->m44 -= 8.0f;
    } else {
        rect->m44 -= 0.0;
    }
    if (rect->m3C == 0.0f) {
        rect->m3C += 8.0f;
    } else {
        rect->m3C += 1.0;
    }
    if (rect->m48 == (f32)(gViewportHeight - 1)) {
        rect->m48 -= 8.0f;
    } else {
        rect->m48 -= 0.0;
    }
    rect->mB0 = rect->m2C - rect->m20;
    rect->mB4 = rect->m30 - rect->m24;
    rect->mA8 = rect->mB0 / 2.0 + rect->m20;
    rect->mAC = rect->mB4 / 2.0 + rect->m24;
}
