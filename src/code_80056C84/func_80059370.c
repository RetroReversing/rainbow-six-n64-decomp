#include "common_local_source_940597839293.h"

void func_8001C6C8(f32, f32);
void func_8001C7BC();
void func_8001C7D4();
s32 func_80005448();
s32 func_80005D44(s32, f32, f32, f32, f32, void *);
s32 func_80014F64();
s32 func_8001C1CC();
s32 func_8001C334();
s32 func_8001C884();
s32 func_800545F0();
extern s32 D_80084C20;
extern char D_80084FB0[];
extern char D_80084FF0[];
extern s32 D_8008993C;

void func_80059370(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5, s32 arg6, f32 arg7) {
    func_800545F0(arg0 + 0xA, arg1 + 4, arg2 - 0x10, arg3 - 4, arg5[0], arg5[1], arg5[2], arg5[3], arg5[0], arg5[1], arg5[2], (u8)arg5[3] >> 4);
    func_80005448();
    func_80014F64(D_80084FB0, 1);
    func_80005D44(D_8008993C, (f32) arg0, (f32) arg1, 1.0f, 1.0f, D_80084FF0);
    if (arg4 != 0) {
        func_8001C1CC(D_80084C20);
        func_8001C7D4(0xFF, 0xFF, 0xFF);
        func_8001C7BC((u8)(arg7 * 192.0f));
        func_8001C334();
        func_8001C6C8((f32) (arg0 + 0xD), (f32) ((arg1 + arg3) - 4));
        func_8001C884(arg4);
    }
}
