#include "common_local_source_940597839127.h"

typedef struct {
    u8 pad0[0x28];
    s32 m28;
} Sub;

s32 func_8000CC60(s32);
s32 func_8001F100(u16, s32, s32, s32 *);
s32 func_8001FAAC(s32);
s32 func_8001FAFC(s32 *, s32);
s32 func_80040B8C(void *, s32);
Sub *func_80043FE8(void);
s32 func_8004DF10(s32);
void func_8004DF9C(void);
s32 func_80060CA8(s32);

extern s32 D_8007E5C0;
extern u16 D_80087D90;
extern s32 D_80087D94;
extern s32 D_80089614;
extern s32 D_8008962C;
extern s32 D_800B4A00;

void func_8004E004(void) {
    s32 sp10;
    s32 sp14;
    s32 v;

    if (D_800B4A00 != 0) {
        func_8004DF9C();
        func_80040B8C(&D_8008962C, 0);
        return;
    }
    switch (func_80043FE8()->m28) {
    case 0:
        func_80040B8C(&D_80089614, 0);
        break;
    case 1:
        func_80040B8C(&D_8008962C, 0);
        break;
    case 2:
        func_8001F100(D_80087D90, D_80087D94, D_8007E5C0, &sp10);
        v = func_8001FAFC(&sp14, 1);
        if (v == 0 && sp14 != -1) {
            func_8001FAAC(sp14);
        }
        v = func_80060CA8(0);
        func_8004DF10((v != 5) & (v != 2));
        func_8000CC60(0x80);
        break;
    }
}
