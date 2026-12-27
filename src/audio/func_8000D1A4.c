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

f32 vec3DistanceBetween(Vec3f *, Camera *);
void vec3fTransformPoint(Vec3f *, Vec3f *, void *);
f32 cosDeg(f32);
f32 atan2Deg(f32, f32);

extern s32 gSfxMono;
extern Camera *gCurObj;

/* Computes the volume and stereo pan (0 = left, 0x7F = centre, 0xFF = right) of a sound at srcPos, heard from the listener gCurObj. Volume falls off linearly to silence at 2286 units. */
void sfxCalcVolPan(Vec3f *srcPos, s32 vol, s32 *outPan, s32 *outVol) {
    Vec3f rel;
    f32 dist;
    f32 atten;

    if (gCurObj == NULL) {
        *outVol = 0;
        return;
    }
    if (vol >= 0x100) {
        vol = 0xFF;
    }
    dist = vec3DistanceBetween(srcPos, gCurObj);
    atten = (2286.0 - dist) * (1.0 / 2286.0);
    if (atten <= 0.0) {
        *outVol = 0;
        return;
    }
    *outVol = (s32)(vol * atten);
    if (dist > 1.0) {
        vec3fTransformPoint(&rel, srcPos, &gCurObj->mtx);
        *outPan = (s32)(cosDeg(atan2Deg(rel.z, rel.x)) * 127.0 + 128.0);
    } else {
        *outPan = 0x7F;
    }
    if (gSfxMono == 1) {
        *outPan = 0x7F;
    }
    if (*outPan < 0) {
        *outPan = 0;
    }
    if (*outPan >= 0x100) {
        *outPan = 0xFF;
    }
}
