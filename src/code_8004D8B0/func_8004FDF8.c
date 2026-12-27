#include "common_local_source_940597839163.h"

typedef struct {
    u8 pad0[0xC];
    s32 mC;
} Obj;

extern Obj *D_800B4A40;
extern Obj *D_800B4A44;
extern s32 D_800B4A48;
extern s32 D_800B4A4C;
extern s32 D_800B4A50;
extern s32 D_800B4A54;
extern s32 D_800B4A58;
extern s32 D_800B4A5C;

extern void func_800413C8(s32, s32, s32, s32, s32);
extern Obj *func_80042950(s32, s32);
extern void func_80042B90(Obj *, s32, s32);
extern void *func_8004803C(char *, s32);
extern s32 sprintf(char *, const char *, ...);

extern char D_8008E23C[];
extern char D_8008E248[];
extern char D_8008E254[];
extern char D_8008E264[];
extern char D_8008E270[];
extern char D_8008E280[];
extern char D_8008E290[];
extern char D_8008E2A0[];
extern s16 D_8008ECF0[10][20];

void func_8004FDF8(void) {
    char buf[0x100];
    s32 a;
    s32 b;
    s32 i;
    s16 *bar;

    sprintf(buf, D_8008E23C, D_800B4A5C);
    a = *(s32 *)func_8004803C(buf, 1);
    sprintf(buf, D_8008E248, D_800B4A5C);
    b = *(s32 *)func_8004803C(buf, 1);
    if (D_800B4A40 == NULL) {
        D_800B4A40 = func_80042950(0, a);
        D_800B4A44 = func_80042950(0, b);
        func_800413C8(D_800B4A44->mC, 0x80, 0x80, 0x80, 0x60);
    } else {
        func_80042B90(D_800B4A40, 0, a);
        func_80042B90(D_800B4A44, 0, b);
    }
    sprintf(buf, D_8008E254, D_800B4A5C);
    D_800B4A48 = *(s32 *)func_8004803C(buf, 6);
    sprintf(buf, D_8008E264, D_800B4A5C);
    D_800B4A4C = *(s32 *)func_8004803C(buf, 6);
    sprintf(buf, D_8008E270, D_800B4A5C);
    D_800B4A50 = *(s32 *)func_8004803C(buf, 6);
    sprintf(buf, D_8008E280, D_800B4A5C);
    D_800B4A54 = *(s32 *)func_8004803C(buf, 6);
    sprintf(buf, D_8008E290, D_800B4A5C);
    D_800B4A58 = *(s32 *)func_8004803C(buf, 6);
    for (i = 0; i < 10; i++) {
        sprintf(buf, D_8008E2A0, i);
        bar = func_8004803C(buf, 3);
        bar[0] = (D_8008ECF0[i][D_800B4A5C] / 100.0f) * 40.0f;
        bar[1] = 10;
    }
}
