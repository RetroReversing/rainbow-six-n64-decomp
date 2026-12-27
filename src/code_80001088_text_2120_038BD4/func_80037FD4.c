#include "common_local_source_940597838705.h"

extern void *func_80030FE8(void *);
extern void func_80037378(void *);
extern void func_8002DE9C(void *, s32, s32);
extern s32 func_800305C4(void *, f32, f32);
extern void func_800308D0(void *);
extern void func_800331C8(void *);
extern void func_80033290(void *);
extern void func_800352A0(void *);
extern f32 D_800E61F8;

typedef struct {
    u32 val;
    u32 pad;
} Entry;

typedef struct {
    u8 pad0[0x110];
    s32 flag110;
    u8 pad114[0x18];
    Entry entries[0x32];
    u8 pad2BC[0x4];
    s32 state;
    u8 pad2C4[0x4];
    s32 idx;
    u8 pad2CC[0x42C];
    f32 f6F8;
    f32 f6FC;
    u8 pad700[0x224];
    f32 timer;
} Obj;

void func_80037FD4(Obj *arg0) {
    switch (arg0->state) {
        case 0:
            arg0->timer = 0.0f;
            func_80037378(arg0);
            arg0->state = 1;
        case 1:
            if (func_80030FE8(arg0) != NULL && arg0->flag110 == 0) {
                arg0->f6F8 = 14.0f;
                func_800331C8(arg0);
                func_800308D0(arg0);
            } else {
                func_80033290(arg0);
                if (arg0->flag110 != 0) {
                    arg0->state = 3;
                } else {
                    arg0->state = 2;
                }
            }
            break;
        case 2:
            if (func_800305C4(arg0, arg0->entries[arg0->idx].val, 270.0f) == 0) {
                break;
            }
            arg0->state = 3;
        case 3:
            func_80033290(arg0);
            arg0->timer += D_800E61F8;
            if (arg0->timer < 300.0f) {
                break;
            }
            if (arg0->flag110 != 0) {
                func_800352A0(arg0);
            } else {
                func_8002DE9C(arg0, 0x12, (s32)arg0->f6FC);
            }
            break;
    }
}
