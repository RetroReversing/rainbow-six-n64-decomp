#include "common_local_source_940597838844.h"

extern void func_8001E5F0(void);
extern s32 func_80039210(void);
extern void func_80040B8C(const char *, s32);
extern void func_80040B9C(const char *, s32);
extern void func_800609E8(void);
extern void func_80060BC0(void);
extern void func_8006203C(void);
extern s32 D_8007E500;
extern const char D_8008960C[];
extern const char D_80089614[];
extern const char D_80089618[];
extern const char D_80089624[];
extern const char D_8008962C[];
extern const char D_80089638[];
extern const char D_80089640[];
extern const char D_80089654[];
extern const char D_80089660[];
extern u8 gRenderState[];
extern u8 D_800E2FB0[];

void func_800403BC(s32 arg0) {
    switch ((*(s32 *)(D_800E2FB0 + 0x6960))) {
    case 0:
        func_8001E5F0();
        if (D_8007E500 == 0) {
            func_80040B8C(D_8008960C, 0);
        } else if (*(*(u16 **)(D_800E2FB0 + 0x3100)) & 0x1000) {
            func_80040B8C(D_8008962C, 0);
        } else {
            func_80040B8C(D_80089614, 0);
        }
        break;
    case 1:
        if (func_80039210() & 0x01000000) {
            func_80060BC0();
            func_8006203C();
            func_80040B8C(D_80089660, 0);
        } else {
            func_80040B8C(D_80089624, 0);
        }
        break;
    case 2:
    case 3:
        if (arg0 <= 0) {
            if (func_80039210() & 0x10000) {
                func_80040B8C(D_80089624, 0);
            } else if (func_80039210() & 0x01000000) {
                func_80060BC0();
                func_8006203C();
                func_80040B8C(D_80089660, 0);
            } else {
                func_80060BC0();
                func_8006203C();
                func_80040B8C(D_80089654, 0);
            }
        } else {
            (*(s16 *)(gRenderState + 0x328E0))++;
            if ((*(s16 *)(gRenderState + 0x328E0)) != 12) {
                func_800609E8();
                func_8006203C();
                func_80040B9C(D_80089640, 0);
                func_80040B8C(D_80089638, 0);
            } else {
                func_80040B8C(D_80089618, 0);
            }
        }
        break;
    case 4:
        func_80040B8C(D_80089618, 0);
        break;
    }
}
