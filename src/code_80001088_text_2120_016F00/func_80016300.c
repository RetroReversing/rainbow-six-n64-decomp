#include "common.h"

extern char D_80000450[];
extern char D_80000520[];
extern char D_800E9C30[];
extern char D_800EACE0[];
extern char D_800E87A0[];

typedef struct {
    u8 pad0[0x10];
    s32 f10;
    s32 f14;
    void *f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    void *f30;
    s32 f34;
    void *f38;
    void *f3C;
    s32 f40;
    s32 f44;
    void *f48;
    s32 f4C;
} S;

void func_80016300(S *arg0) {
    arg0->f10 = 1;
    arg0->f14 = 4;
    arg0->f18 = D_80000450;
    arg0->f1C = (s32)(D_80000520 - D_80000450);
    arg0->f20 = 0;
    arg0->f24 = 0x1000;
    arg0->f28 = 0;
    arg0->f2C = 0x800;
    arg0->f30 = D_800E9C30;
    arg0->f34 = 0x400;
    arg0->f38 = D_800EACE0;
    arg0->f3C = D_800EACE0 + 0x1000;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = D_800E87A0;
    arg0->f4C = 0xC00;
}
