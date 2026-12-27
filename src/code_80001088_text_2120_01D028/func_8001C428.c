#include "common_local_source_940597838279.h"

typedef struct {
    u8 pad0[2];
    u8 f2;
    u8 f3;
    u16 f4;
} Tex;

typedef struct {
    s32 id;
    Tex *tex;
    s32 f8;
    s32 fC;
    s32 f10;
    f32 x;
    f32 y;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    f32 sx;
    f32 sy;
    u8 r, g, b, a;
    u8 r2, g2, b2, a2;
    u16 f3C;
    u8 f3E;
    u8 f3F;
    u8 f40;
    u8 pad41[3];
    s32 f44;
} Sprite;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Screen;

Tex *func_80021EF4(s32);
extern Sprite *D_8007E470;
extern Sprite D_800C4170[16];
extern Screen D_800CCE58;

Sprite *func_8001C428(s32 arg0) {
    s32 i;
    Tex *tex;

    for (i = 0; i < 16; i++) {
        if (D_800C4170[i].id == 0) {
            D_800C4170[i].id = arg0;
            tex = func_80021EF4(arg0);
            D_800C4170[i].tex = tex;
            if (tex != NULL) {
                D_800C4170[i].f44 = 0;
                D_800C4170[i].f8 = 0;
                D_800C4170[i].fC = 0;
                D_800C4170[i].x = D_800CCE58.x;
                D_800C4170[i].y = D_800CCE58.z;
                D_800C4170[i].f20 = 0;
                D_800C4170[i].f24 = 0;
                D_800C4170[i].f3C = tex->f4;
                D_800C4170[i].f3E = tex->f3;
                D_800C4170[i].f3F = tex->f3;
                D_800C4170[i].f40 = tex->f2;
                D_800C4170[i].r = 0xFF;
                D_800C4170[i].g = 0xFF;
                D_800C4170[i].b = 0xFF;
                D_800C4170[i].a = 0xFF;
                D_800C4170[i].r2 = 0;
                D_800C4170[i].g2 = 0;
                D_800C4170[i].b2 = 0;
                D_800C4170[i].a2 = 0xFF;
                D_800C4170[i].sx = 1.0f;
                D_800C4170[i].sy = 1.0f;
                D_8007E470 = &D_800C4170[i];
                return &D_800C4170[i];
            }
        }
    }
    return NULL;
}
