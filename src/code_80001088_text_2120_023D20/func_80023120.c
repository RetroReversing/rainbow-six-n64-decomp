#include "common_local_source_940597838394.h"

typedef struct {
    s32 m0;
    void (*m4)(void);
    void *m8;
    s32 mC;
} Rec16;

extern Rec16 *D_800CC9C0;
extern Rec16 D_8007E5D0[13];
extern s32 *D_8007E6A0;
extern s32 D_8007E300;
extern s32 func_800052BC;
extern s32 func_80023788;

void func_8000CAD8(s32);
void func_8000D970(void);
void func_8000D348(void);
void func_80013E74(s8, s8, s8, s8);
s32 func_80019798(void);
void func_800233F0(s32);
void func_80021EF4(s32);
void func_8001C094(void *, s32);
void func_8000D9E8(s32, s32);

void func_80023120(s32 arg0) {
    s32 idx;
    s32 sel;
    Rec16 *p;
    s32 var_s1;

    idx = arg0;
    func_8000CAD8(0);
    func_8000D970();
    func_8000D348();
    func_80013E74(0, 0, 0, 1);
    while (D_8007E5D0[idx].m0 == 0) {
        idx++;
        idx &= -(idx < 0xD);
    }
    p = &D_8007E5D0[idx];
    D_800CC9C0 = p;
    func_800233F0(p->m0);
    func_80021EF4(((s32 *)D_8007E6A0)[2]);
    D_800CC9C0->m4();
    func_8001C094(&func_80023788, 0);
    func_8001C094(&func_800052BC, 0);
    func_8001C094(D_800CC9C0->m8, 0);
    D_8007E300 = 0;
    sel = func_80019798() & 7;
    switch (sel) {
    case 2:
        var_s1 = 0x2047;
        break;
    case 3:
        var_s1 = 0x2024;
        break;
    case 4:
        var_s1 = 0x2032;
        break;
    case 1:
    case 6:
        var_s1 = 0x2037;
        break;
    case 0:
    case 5:
    case 7:
        var_s1 = 0x203B;
        break;
    }
    func_8000D9E8(var_s1, 0x1E);
}
