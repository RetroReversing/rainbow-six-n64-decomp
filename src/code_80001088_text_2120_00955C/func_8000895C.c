#include "common_local_source_940597837870.h"

typedef struct {
    u8 pad0[0x14];
    volatile f32 f14;
    f32 f18;
    f32 f1C;
    u8 pad20[8];
    f32 f28;
} Obj;
typedef struct { u8 pad0[0x3248]; f32 dt; } B1;
typedef struct { u8 pad0[0x30114]; f32 grav; } B2;
extern B1 D_800E2FB0;
extern B2 gRenderState;
void updateGlassShard(Obj *arg0) {
    f32 t = arg0->f14 * D_800E2FB0.dt;
    arg0->f14 -= gRenderState.grav;
    arg0->f18 += arg0->f1C;
    arg0->f28 += t;
}
