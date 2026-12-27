#include "common_local_source_940597838690.h"

s32 func_8002DAB8(void *);
void func_80004E3C(void *, s32);
void func_8000DE50(void *);
f32 func_80012BFC(f32, f32);
s32 func_80019DC0(void *, s16);
void func_8002DD18(void *, s32, s32);
void func_8002DDBC(void *);
s32 func_80031D58(void *, s32);
void func_800359B4(void *);
void func_80037388(void *, void *);
s32 func_80039BF4(void *);

void func_800361CC(void *arg0, void *arg1, void *arg2, u32 arg3) {
    s32 side;
    f32 a0;
    f32 ang;
    s32 anim;

    side = 0;
    a0 = func_80012BFC(*(f32 *)((u8 *)arg0 + 0x70C), *(f32 *)((u8 *)arg0 + 0x708));
    *(f32 *)((u8 *)arg0 + 0x6FC) = a0;
    if (arg2 != NULL) {
        ang = (f32)((f64)(func_80012BFC(*(f32 *)((u8 *)arg2 + 4), *(f32 *)arg2) - a0) + 90.0);
        if ((f64)ang < 0.0) {
            ang = (f32)((f64)ang + 360.0);
        }
        if ((f64)ang > 360.0) {
            ang = (f32)((f64)ang - 360.0);
        }
        side = (s32)((f64)ang / 180.0);
    }
    anim = 0;
    if (side != 0) {
        if (side == 1) {
            switch (arg3) {
            case 2: case 3: case 4: case 5: case 6: case 7: case 8:
                anim = 0x4E010;
                break;
            case 9: case 10: case 11: case 12:
                anim = 0x4E012;
                break;
            case 0: case 1: case 13: case 14: case 15: case 19:
                anim = 0x4E014;
                break;
            case 16: case 17: case 18:
                anim = 0x4E015;
                break;
            }
        }
    } else {
        switch (arg3) {
        case 2: case 3: case 4: case 5: case 6: case 7: case 8:
            anim = 0x4E011;
            break;
        case 0: case 1: case 13: case 14: case 15: case 19:
            anim = 0x4E014;
            break;
        case 9: case 10: case 11: case 12:
            anim = 0x4E013;
            break;
        case 16: case 17: case 18:
            anim = 0x4E015;
            break;
        }
    }
    func_8000DE50(arg0);
    func_800359B4(arg0);
    if ((*(s32 *)((u8 *)arg0 + 0x764) == 0 || (*(s32 *)((u8 *)arg0 + 0x2C4) != 1 && *(s32 *)((u8 *)arg0 + 0x2C4) != 2 && *(s32 *)((u8 *)arg0 + 0x2C4) != 0xD)) &&
        !func_80031D58(arg0, 0x1B) && !func_80031D58(arg0, 0x29) && !func_80031D58(arg0, 0x2B)) {
        if (func_8002DAB8(arg0) && !func_8002DAB8(arg1)) {
            func_8002DDBC(arg0);
            if (func_80039BF4(arg0)) {
                func_80037388(arg0, arg1);
            } else {
                if (*(s32 *)((u8 *)arg0 + 0x740) != 0) {
                    func_8002DD18(arg0, 0x28, 0);
                } else {
                    func_8002DD18(arg0, 0x17, 0);
                }
            }
        }
        if (!func_80031D58(arg0, 0x22)) {
            func_8002DD18(arg0, 0x22, 0);
        }
        if (anim != 0) {
            if (func_80019DC0(arg0, 3) == 0x20000) {
                func_80004E3C(arg0, 0x4E016);
            } else {
                func_80004E3C(arg0, anim);
            }
        }
    }
}
