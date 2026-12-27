#include "common_local_source_940597837891.h"

typedef struct {
    s16 s0;
    u8 pad2[2];
    void *update;
    void *draw;
    u8 padC[8];
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 x;
    f32 y;
    f32 z;
    u8 pad2C[0xC];
    u8 col1[4];
    u8 col2[4];
} Obj;

typedef struct {
    f32 x;
    f32 y;
} Pos;

f32 cosDeg(f32);
s32 randomUpTo(s32);
Obj *allocEffect(s32);
extern Pos *gDebugObj;
extern s32 updateDebugParticle;
extern s32 drawColoredTriangle;

/* Spawns a debug spark at the debug object's position, scattered to a random bearing 100 units out, that
   rises and is drawn as a small coloured triangle. */
void spawnDebugParticle(void) {
    Obj *obj = allocEffect(5);

    if (obj != NULL) {
        Pos *pos = gDebugObj;
        obj->draw = &drawColoredTriangle;
        obj->update = &updateDebugParticle;
        obj->s0 = -1;
        obj->x = pos->x + cosDeg(randomUpTo(0x168)) * 30.48 * 100.0;
        obj->y = pos->y + cosDeg(randomUpTo(0x168)) * 30.48 * 100.0;
        obj->z = 3048.0f;
        obj->f1C = -121.92f;
        obj->f14 = 2.54f;
        obj->f18 = 2.54f;
        obj->col1[0] = 0;
        obj->col1[1] = 0xFF;
        obj->col1[2] = 0xFF;
        obj->col1[3] = 0xFF;
        obj->col2[0] = 0;
        obj->col2[1] = 0;
        obj->col2[2] = 0x40;
        obj->col2[3] = 0xFF;
    }
}
