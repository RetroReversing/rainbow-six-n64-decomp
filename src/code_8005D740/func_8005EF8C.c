#include "common_local_source_940597839325.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct Obj { u8 pad0[0x20]; void (*fn)(struct Obj *, f32); } Obj;
extern Obj *D_80085010;
extern s32 D_80084C20;
extern f32 D_800CC9D8[5];
extern Gfx *D_800EACAC;
void func_8001C1CC(s32);
void func_8001C74C(s32, s32, s32, s32);

void func_8005EF8C(f32 arg0) {
    Gfx *pkt;
    if (D_80085010 != NULL) {
        pkt = D_800EACAC++;
        pkt->w0 = 0xED000000 | (((s32)(D_800CC9D8[0] * 4.0f) & 0xFFF) << 12) | ((s32)(D_800CC9D8[1] * 4.0f) & 0xFFF);
        pkt->w1 = (((s32)(D_800CC9D8[3] * 4.0f) & 0xFFF) << 12) | ((s32)(D_800CC9D8[4] * 4.0f) & 0xFFF);
        func_8001C1CC(D_80084C20);
        func_8001C74C((s32)D_800CC9D8[0], (s32)D_800CC9D8[1], (s32)D_800CC9D8[3], (s32)D_800CC9D8[4]);
        D_80085010->fn(D_80085010, arg0);
    }
}
