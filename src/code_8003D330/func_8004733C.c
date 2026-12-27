#include "common_local_source_940597839023.h"

typedef struct {
    u8 pad0[0x30];
    s8 f30;
    s8 f31;
    s8 f32;
} Obj;

s32 func_80044014(Obj *, s32);
s32 func_80044034(Obj *, s32);
s32 func_800461FC(void *, void *);
s32 func_8007A58C(void *);
s32 func_8007A820(void *, void *);

extern char D_8008C840[];
extern char D_8008C850[];
extern char D_8008C860[];
extern char D_8008C870[];
extern char D_8008C878[];
extern u8 D_800B4100[];
extern u8 D_800B4160[];

void func_8004733C(Obj *arg0) {
    Obj *p = arg0;
    u8 *s = D_800B4160;
    s8 val = 1;

    if (*s == '!') {
        val = 0;
        s++;
    }
    if (func_8007A820(s, D_8008C840) == 0) {
        arg0->f30 = val;
    } else if (func_8007A820(s, D_8008C850) == 0) {
        arg0->f31 = val;
    } else if (func_8007A820(s, D_8008C860) == 0) {
        arg0->f32 = val;
    } else if (func_8007A820(s, D_8008C870) == 0) {
        func_800461FC(D_800B4100, D_800B4160);
        func_80044014(arg0, func_8007A58C(D_800B4160));
    } else if (func_8007A820(s, D_8008C878) == 0) {
        func_800461FC(D_800B4100, D_800B4160);
        func_80044034(p, func_8007A58C(D_800B4160));
    }
}
