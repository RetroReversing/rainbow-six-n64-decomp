#include "common_local_source_940597838615.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0x4C]; Vec3f *pos; } Sub;
typedef struct { u8 pad0[0x738]; Sub *sub; u8 pad73C[0x1F8]; s32 count; } Arg0;
typedef struct { s32 objs[0x32]; s32 count; s32 padCC; } Team;
typedef struct { u8 pad0[0x6440]; Team teams[1]; } GfxCtx;

void func_8002DE9C(s32, s32, s32);
void func_8002E014(s32, Vec3f);
s32 func_80031D58(s32, s32);
void func_80039034(void);
extern GfxCtx D_800E2FB0;

s32 func_80032320(Arg0 *arg0, s32 arg1) {
    s32 i;
    s32 ok = 1;

    for (i = 0; i < D_800E2FB0.teams[arg1].count; i++) {
        s32 obj = D_800E2FB0.teams[arg1].objs[i];
        if (func_80031D58(obj, 0x36)) {
            Vec3f pos;
            pos.x = arg0->sub->pos->x;
            pos.y = arg0->sub->pos->y;
            pos.z = arg0->sub->pos->z;
            func_8002DE9C(obj, 0, 0);
            func_8002E014(obj, pos);
            arg0->count++;
        }
        if (func_80031D58(obj, 0x31)) {
            ok = 0;
        }
    }
    if (arg0->count == 0) {
        ok = 0;
    }
    if (ok) {
        func_80039034();
    }
    return ok;
}
