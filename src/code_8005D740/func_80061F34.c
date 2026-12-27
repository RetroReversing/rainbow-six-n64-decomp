#include "common_local_source_940597839361.h"

typedef struct {
    s16 active;
    u8 pad2[0x66];
} Team;

typedef struct {
    s16 m0;
    s16 m2;
    s16 count;
    s16 slots[4];
} Cfg;

s16 func_8001983C(s32);
s32 func_80061C88(void);

extern s32 D_800E9910;
extern s32 D_80085A74;
extern Team D_800C1D70[4];
extern Cfg D_800C1F10;
extern s16 D_800C46D0;
extern s16 D_800C46E2;

void func_80061F34(void) {
    s32 i;
    s32 j;

    if (D_800E9910 == 4) {
        D_800C1F10.m0 = func_8001983C(0xB);
        while (D_800C1F10.m0 == D_80085A74 || D_800C1F10.m0 == 9) {
            D_800C1F10.m0 = func_8001983C(0xB);
        }
        D_800C1F10.m2 = 1;
        D_800C1F10.count = 2;
        D_80085A74 = D_800C1F10.m0;
        D_800C46E2 = func_8001983C(1);
        D_800C46D0 = 0;
    }
    func_80061C88();
    if (D_800C1F10.count == 0) {
        D_800C1F10.count = 1;
    }
    for (i = 0, j = 0; i < 4 && j < D_800C1F10.count; i++) {
        if (D_800C1D70[i].active > 0) {
            D_800C1F10.slots[j++] = i;
        }
    }
}
