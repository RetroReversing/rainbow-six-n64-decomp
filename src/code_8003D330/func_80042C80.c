#include "common.h"

extern s32 func_8004232C;
extern s32 func_80042D40;
extern s32 drawRotatingPreview;
s32 func_80041214(void);
void func_800425E8(void *, s16);
s16 *slabAlloc(s32, s32 *);

s16 *func_80042C80(s16 *arg0, s32 arg1) {
    s16 *temp_v0;
    s16 *temp_v0_2;

    temp_v0 = slabAlloc(0x34, &func_8004232C);
    ((s32 *)temp_v0)[0] = (s32)&func_80042D40;
    ((s32 *)temp_v0)[1] = (s32)&drawRotatingPreview;
    ((s32 *)temp_v0)[3] = func_80041214();
    ((s32 *)temp_v0)[4] = 0;
    ((s32 *)temp_v0)[5] = 0;
    ((s16 *)temp_v0)[12] = 0;
    func_800425E8(temp_v0, 0);
    if (arg0 != NULL) {
        ((s16 **)temp_v0)[2] = arg0;
    } else {
        temp_v0_2 = slabAlloc(4, NULL);
        ((s16 **)temp_v0)[2] = temp_v0_2;
        *temp_v0_2 = 0;
        ((s16 *)((s16 **)temp_v0)[2])[1] = 0;
    }
    ((s32 *)temp_v0)[9] = arg1;
    ((s32 *)temp_v0)[10] = 0;
    ((s32 *)temp_v0)[11] = 0;
    ((s32 *)temp_v0)[12] = 0;
    return temp_v0;
}
