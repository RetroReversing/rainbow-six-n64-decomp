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
extern B1 gWorld;
extern B2 gRenderState;
/* Advances one glass shard by a frame: the shard's fall speed (+0x14) loses gravity, its height (+0x18) moves by its rate (+0x1C), and its distance (+0x28) grows by the frame step. */ void updateGlassShard(Obj *shard) {
    f32 frameStep = shard->f14 * gWorld.dt;
    shard->f14 -= gRenderState.grav;
    shard->f18 += shard->f1C;
    shard->f28 += frameStep;
}
