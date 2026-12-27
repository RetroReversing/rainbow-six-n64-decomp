#include "common.h"

extern s32 func_8002DA9C(void *);
extern s32 func_8002DAD0(void *);
extern void func_8002DD18(void *, s32, s32);
extern void func_8002DE9C(void *, s32, s32);
extern void func_80030F14(void *, f32 *);
extern u32 func_80031CE8(void *);
extern void func_80031E9C(void *);
extern s32 D_80083EF8;
extern f64 D_8008AF68;

void func_80037388(void *arg0, void *arg1) {
    f32 sp10[4];
    u32 v1;
    s32 a1;

    func_80031E9C(arg0);
    func_80031E9C(arg1);
    if (D_80083EF8 != 0) {
        return;
    }
    if (arg1 == NULL) {
        return;
    }
    if (*(s32 *)((u8 *)arg0 + 0x768) != 0) {
        if (*(s32 *)((u8 *)arg0 + 0x76C) != 0) {
            return;
        }
    }
    if (func_8002DAD0(arg0) != 0) {
        if (func_8002DAD0(arg1) != 0) {
            return;
        }
    }
    if (func_8002DA9C(arg0) != 0) {
        return;
    }
    v1 = func_80031CE8(arg0);
    if (v1 == 4) {
        goto block_448;
    }
    if (v1 < 4) {
        goto block_458;
    }
    if (v1 >= 0xE) {
        goto block_458;
    }
    if (v1 < 0xA) {
        goto block_458;
    }
    func_8002DE9C(arg0, 4, 0);
block_448:
    func_8002DD18(arg0, 0x2D, 0);
block_458:
    *(s32 *)((u8 *)arg0 + 0x6F0) = 0;
    *(f32 *)((u8 *)arg0 + 0x6E4) = *(f32 *)((u8 *)arg0 + 0);
    *(f32 *)((u8 *)arg0 + 0x6E8) = *(f32 *)((u8 *)arg0 + 4);
    *(f32 *)((u8 *)arg0 + 0x6EC) = *(f32 *)((u8 *)arg0 + 8);
    if (func_8002DAD0(arg0) != 0) {
        a1 = 0xE;
    
    func_8002DD18(arg0, a1, 0);} else {
        a1 = 0x24;
    
    func_8002DD18(arg0, a1, 0);}
    *(void **)((u8 *)arg0 + 0x7BC) = arg1;
    *(s32 *)((u8 *)arg0 + 0x768) = 1;
    sp10[0] = (f32)((f64)*(f32 *)((u8 *)arg1 + 0) + ((f64)*(f32 *)((u8 *)arg1 + 0x708) * D_8008AF68));
    sp10[1] = (f32)((f64)*(f32 *)((u8 *)arg1 + 4) + ((f64)*(f32 *)((u8 *)arg1 + 0x70C) * D_8008AF68));
    sp10[2] = (f32)((f64)*(f32 *)((u8 *)arg1 + 8) + ((f64)*(f32 *)((u8 *)arg1 + 0x710) * D_8008AF68));
    ((s32 *)sp10)[3] = 0;
    func_80030F14(arg0, sp10);
}
