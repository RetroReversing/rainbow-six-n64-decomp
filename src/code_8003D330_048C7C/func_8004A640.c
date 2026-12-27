#include "common_local_source_940597839072.h"

extern void *func_80041214(void);
extern void func_800425E8(void *, s16);
extern void *func_800459C4(s32, void *);
extern s32 func_8005829C(s32, s32, s32, s32);
extern s32 func_8004232C;
extern s32 func_8004A73C;
extern s32 func_8004A760;

s32 func_8004A640(s32 arg0, s32 arg1, void *arg2) {
    void *temp_v0;

    temp_v0 = func_800459C4(0x2C, &func_8004232C);
    *(s32 *)((s8 *)temp_v0 + 0) = (s32)&func_8004A73C;
    *(s32 *)((s8 *)temp_v0 + 4) = (s32)&func_8004A760;
    *(void **)((s8 *)temp_v0 + 0xC) = func_80041214();
    *(s32 *)((s8 *)temp_v0 + 0x10) = 0;
    *(s32 *)((s8 *)temp_v0 + 0x14) = 0;
    *(s16 *)((s8 *)temp_v0 + 0x18) = 0;
    func_800425E8(temp_v0, 0);
    *(s32 *)((s8 *)temp_v0 + 8) = arg1;
    *(void **)((s8 *)temp_v0 + 0x28) = arg2;
    *(s32 *)((s8 *)temp_v0 + 0x24) = arg0;
    func_8005829C(arg0, *(s32 *)((s8 *)arg2 + 0x24), 0, 1);
    return (s32)temp_v0;
}
