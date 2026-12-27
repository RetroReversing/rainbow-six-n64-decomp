#include "common_local_source_940597838095.h"

typedef struct {
    s32 w[16];
} Mtx;

typedef struct {
    u8 data[0x58];
} Item;

void osCreateMesgQueue(void *, void *, s32);
void func_8000E698(s32, void *, void *);
void func_80013E74(s8, s8, s8, s8);
void func_80013E9C(s8, s8, s8, s8);
void func_800140BC(s8, s8, s8, s8);
void func_80016300(Item *);

extern Mtx D_8007E1E0;
extern s32 D_8007E2E4;
extern s32 D_8007E2E8;
extern s32 D_8007E2EC;
extern Item D_800B1730[2];
extern Mtx D_800BEFF8;
extern s32 D_800BF6B8;
extern s32 D_800C20AC;
extern u8 D_800CC9F8[];
extern u8 D_800CCE18[];
extern s32 D_800CCE40;
extern s32 D_800CCE50;
extern s32 D_800CCE54;
extern s32 D_800CCE58;
extern s32 D_800CCE5C;
extern s32 D_800CCE60;
extern s32 D_800CCE64;
extern s32 D_800CCE68;
extern s32 D_800CCE6C;
extern u8 D_800E5FB8[];

void func_80013D00(s32 arg0) {
    osCreateMesgQueue(D_800CC9F8, D_800E5FB8, 1);
    func_8000E698(arg0, D_800CCE18, D_800CC9F8);
    func_80016300(&D_800B1730[0]);
    func_80016300(&D_800B1730[1]);
    D_800BF6B8 = 0;
    D_800C20AC = 0;
    func_80013E74(0, 0, 0, 1);
    func_80013E9C(0, 0, 0, 0);
    func_800140BC(0, 0, 0, 0);
    D_8007E2E4 = 1;
    D_8007E2EC = 1;
    D_8007E2E8 = 0;
    D_800BEFF8 = D_8007E1E0;
    D_800CCE40 = 0;
    D_800CCE54 = 0;
    D_800CCE50 = 0;
    D_800CCE68 = 0;
    D_800CCE6C = 0;
    D_800CCE58 = 0;
    D_800CCE5C = 0;
    D_800CCE60 = 0;
    D_800CCE64 = 0;
}
