#include "common_local_source_940597837891.h"

typedef struct {
    s16 s0;
    u8 pad2[2];
    void *fn4;
    void *fn8;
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

f32 func_80012BA0(f32);
s32 func_8001983C(s32);
Obj *func_80005230(s32);
extern Pos *D_800C20B0;
extern s32 func_80009738;
extern s32 func_80009818;

void func_800095D0(void) {
    Obj *obj = func_80005230(5);

    if (obj != NULL) {
        Pos *pos = D_800C20B0;
        obj->fn8 = &func_80009818;
        obj->fn4 = &func_80009738;
        obj->s0 = -1;
        obj->x = pos->x + func_80012BA0(func_8001983C(0x168)) * 30.48 * 100.0;
        obj->y = pos->y + func_80012BA0(func_8001983C(0x168)) * 30.48 * 100.0;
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
