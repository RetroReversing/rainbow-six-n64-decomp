#include "common_local_source_940597838663.h"

typedef struct {
    u8 pad0[0x748];
    s32 m748;
    u8 pad74C[0xC];
    s32 m758;
    s32 m75C;
} Obj;

void func_8002DE9C(Obj *, s32, s32);
s32 func_80032B10(s32);
Obj *getActorGroupHead(Obj *);

void func_800339A8(Obj *arg0) {
    Obj *s0 = getActorGroupHead(arg0);
    s32 val = func_80032B10(arg0->m748) - 1;
    s32 v1;

    if (!(s0->m758 & 0x1000)) {
        v1 = arg0->m75C;
        if (v1 == val) {
            func_8002DE9C(arg0, 0xD, 0);
            return;
        }
        switch (v1) {
            case 1:
                func_8002DE9C(arg0, 0xB, 0);
                break;
            case 2:
                func_8002DE9C(arg0, 0xC, 0);
                break;
            case 3:
                func_8002DE9C(arg0, 0xD, 0);
                break;
            case 0:
            default:
                break;
        }
    }
}
