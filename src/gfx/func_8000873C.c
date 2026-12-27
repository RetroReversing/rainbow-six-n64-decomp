#include "common.h"

typedef struct {
    s16 type;                 /* 0x00 */
    u8 pad02[2];
    void (*update)(void);     /* 0x04 */
    void (*draw)(void);       /* 0x08 */
    u8 pad0C[8];
    s32 velY;                 /* 0x14, starts at zero */
    s32 angle;                /* 0x18, starts at zero */
    f32 spin;                 /* 0x1C */
    f32 pos[3];               /* 0x20 */
    s16 vtxOff[9];            /* 0x2C: three triangle vertices relative to pos */
} GlassShard;

extern void *allocEffect(s32);
extern f32 randomCenteredFloat(void);
extern f64 gCentroidDivisor;
extern f64 gShardSpinScale;
extern void updateGlassShard(void);
extern void drawGlassShard(void);

/* Spawns one glass shard from a triangle of pane vertices: its position is the triangle's
   centroid, its vertices are stored relative to that, and it gets a random spin. */
void spawnGlassShard(f32 *a, f32 *b, f32 *c) {
    f32 center[3];
    GlassShard *shard;
    f32 zOff;

    shard = (GlassShard *)allocEffect(4);
    if (shard != NULL) {
        center[0] = (f32)((f64)(a[0] + b[0] + c[0]) / gCentroidDivisor);
        center[1] = (f32)((f64)(a[1] + b[1] + c[1]) / gCentroidDivisor);
        center[2] = (f32)((f64)(a[2] + b[2] + c[2]) / gCentroidDivisor);
        shard->pos[0] = center[0];
        shard->pos[1] = center[1];
        shard->pos[2] = center[2];
        shard->vtxOff[0] = (s16)(s32)(a[0] - center[0]);
        shard->vtxOff[1] = (s16)(s32)(a[1] - center[1]);
        shard->vtxOff[2] = (s16)(s32)(a[2] - center[2]);
        shard->vtxOff[3] = (s16)(s32)(b[0] - center[0]);
        shard->vtxOff[4] = (s16)(s32)(b[1] - center[1]);
        shard->vtxOff[5] = (s16)(s32)(b[2] - center[2]);
        shard->vtxOff[6] = (s16)(s32)(c[0] - center[0]);
        shard->vtxOff[7] = (s16)(s32)(c[1] - center[1]);
        zOff = c[2] - center[2];
        shard->update = updateGlassShard;
        shard->draw = drawGlassShard;
        shard->type = 0x30;
        shard->velY = 0;
        shard->angle = 0;
        shard->vtxOff[8] = (s16)(s32)zOff;
        shard->spin = (f32)((f64)randomCenteredFloat() * gShardSpinScale);
    }
}
