#include "common_local_source_940597838509.h"

extern s32 D_800E8788;
s32 heapAlloc(s32);
void memSet(s32, s32, s32);
void bindObjEntry(s32, s32);
void func_80009A10(f32 *);

void func_8002AE20(void) {
    f32 sp10[3];
    s32 i;
    s32 temp;

    temp = heapAlloc(0x10C);
    D_800E8788 = temp;
    memSet(temp, 0, 0x10C);
    bindObjEntry(D_800E8788 + 0x84, 0x20);
    for (i = 0; i < 10; i++) {
        sp10[0] = -4724.4f;
        sp10[1] = 1450.848f;
        sp10[2] = 24.384f;
        func_80009A10(sp10);
    }
}
