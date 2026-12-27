#include "common_local_source_940597837876.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 timer;
    u8 pad2[0x2];
    void (*update)(void *);
    void (*draw)(void *);
    u8 padC[0xC];
    f32 f18;
    u8 pad1C[0x4];
    Vec3f pos;
} Obj;

Obj *allocEffect(s32);
void growSparkSize(void *);
void drawSparkSprite(void *);
extern s32 gSparksEnabled;

/* Spawns a spark just above a surface point when sparks are enabled. The spark is lifted 2.54
 * units above pos, starts at size 0 and grows, and is drawn by drawSparkSprite. */
void spawnSparkAt(Vec3f *pos) {
    Obj *spark;

    if (gSparksEnabled != 0) {
        spark = allocEffect(1);
        if (spark != NULL) {
            spark->pos.x = pos->x;
            spark->pos.y = pos->y;
            spark->pos.z = pos->z + 2.54;
            spark->update = growSparkSize;
            spark->draw = drawSparkSprite;
            spark->timer = 0x3E80;
            spark->f18 = 0.0f;
        }
    }
}
