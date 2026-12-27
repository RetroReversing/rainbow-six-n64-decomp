#include "common_local_source_940597838277.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct {
    char pad0[0x8];
    f32 x0;
    f32 y0;
    char pad10[0x4];
    f32 x1;
    f32 y1;
    char pad1C[0x18];
    s32 m34;
    s32 m38;
} Rec;

extern Rec *D_8007E470;
extern s32 D_8007E4A0;
extern s32 D_8007E4A4;
extern Gfx *D_800EACAC;
void func_80014F64(s32 *, s32);

void func_8001C334(void) {
    char *dst;
    Rec *rec;
    Gfx *g;
    dst = (char *)&D_8007E4A0;
    *(s32 *)dst = D_8007E470->m34;
    D_8007E4A4 = D_8007E470->m38;
    func_80014F64((s32 *)(dst - 0x2C), 1);
    rec = D_8007E470;
    g = D_800EACAC++;
    g->w0 = 0xED000000 | ((((s32)(rec->x0 * 4.0f)) & 0xFFF) << 12) | (((s32)(rec->y0 * 4.0f)) & 0xFFF);
    g->w1 = ((((s32)(rec->x1 * 4.0f)) & 0xFFF) << 12) | (((s32)(rec->y1 * 4.0f)) & 0xFFF);
}
