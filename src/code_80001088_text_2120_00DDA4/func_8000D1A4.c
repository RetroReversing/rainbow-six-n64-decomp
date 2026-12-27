#include "common_local_source_940597837957.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x9C];
    u8 mtx[0x40];
} Camera;

f32 func_8000EEF0(Vec3f *, Camera *);
void func_8000F464(Vec3f *, Vec3f *, void *);
f32 func_80012BA0(f32);
f32 func_80012BFC(f32, f32);

extern s32 D_8007C648;
extern Camera *D_8007E300;

void func_8000D1A4(Vec3f *pos, s32 vol, s32 *outPan, s32 *outVol) {
    Vec3f rel;
    f32 dist;
    f32 atten;

    if (D_8007E300 == NULL) {
        *outVol = 0;
        return;
    }
    if (vol >= 0x100) {
        vol = 0xFF;
    }
    dist = func_8000EEF0(pos, D_8007E300);
    atten = (2286.0 - dist) * (1.0 / 2286.0);
    if (atten <= 0.0) {
        *outVol = 0;
        return;
    }
    *outVol = (s32)(vol * atten);
    if (dist > 1.0) {
        func_8000F464(&rel, pos, &D_8007E300->mtx);
        *outPan = (s32)(func_80012BA0(func_80012BFC(rel.z, rel.x)) * 127.0 + 128.0);
    } else {
        *outPan = 0x7F;
    }
    if (D_8007C648 == 1) {
        *outPan = 0x7F;
    }
    if (*outPan < 0) {
        *outPan = 0;
    }
    if (*outPan >= 0x100) {
        *outPan = 0xFF;
    }
}
