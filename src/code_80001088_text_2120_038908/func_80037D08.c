#include "common_local_source_940597838703.h"

typedef struct {
    u8 pad0[4];
    u32 val;
} Entry;

typedef struct {
    u8 pad0[0x128];
    Entry entries[0x33]; /* 0x128..0x2C0 */
    s32 state;           /* 0x2C0 */
    u8 pad2C4[4];
    s32 idx;             /* 0x2C8 */
    u8 pad2CC[0x658];
    f32 f924;            /* 0x924 */
    f32 f928;            /* 0x928 */
} Obj;

typedef struct {
    u8 pad0[0x3248];
    f32 dt;
} GfxCtx;

s32 turnActorToYaw(Obj *, f32, f32);
void func_80033290(Obj *);

extern GfxCtx D_800E2FB0;

s32 func_80037D08(Obj *arg0) {
    switch (arg0->state) {
    case 0:
        func_80033290(arg0);
        arg0->f928 = arg0->entries[arg0->idx].val;
        arg0->f924 = 0.0f;
        arg0->state = 1;
    case 1:
        if (!turnActorToYaw(arg0, arg0->f928, 8.0f)) {
            return 0;
        }
        arg0->state = 2;
    case 2:
        arg0->f924 += D_800E2FB0.dt;
        if (arg0->f924 < 300.0f) {
            return 0;
        }
        return 1;
    }
}
