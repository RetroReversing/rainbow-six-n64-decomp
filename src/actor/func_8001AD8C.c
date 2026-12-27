#include "common_local_source_940597838246.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[2];
    u16 flags;
    u8 pad4[2];
    s16 idx;
    f32 t;
    u8 padC[8];
    f32 *times;
    Vec3f *vecs;
    u8 pad1C[0x18];
    Vec3f *out;
} Obj;

void vec3fCopy(Vec3f *, Vec3f *);
void func_8000F288(Vec3f *, Vec3f *, Vec3f *, f32);
void vec3SineLerp(Vec3f *, Vec3f *, Vec3f *, f32);
f32 func_8001A958(Obj *, f32, s32);

/* Writes the position at the track's current time into out, interpolating between the two surrounding keyframes; clamps at the ends. */ void animSampleTrack(Obj *track) {
    s32 i = track->idx;
    f32 t = track->t;
    Vec3f *out = track->out;

    if (t > track->times[i + 1]) {
        vec3fCopy(out, &track->vecs[i + 1]);
    } else if (t <= track->times[i]) {
        vec3fCopy(out, &track->vecs[i]);
    } else {
        f32 blend = func_8001A958(track, t, i);
        Vec3f *keyA = &track->vecs[i];
        Vec3f *keyB = &track->vecs[i + 1];
        if (track->flags & 8) {
            vec3SineLerp(out, keyA, keyB, blend);
        } else {
            func_8000F288(out, keyA, keyB, blend);
        }
    }
}
