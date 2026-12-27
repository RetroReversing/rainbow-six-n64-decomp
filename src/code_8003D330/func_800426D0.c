#include "common_local_source_940597838902.h"

extern void *func_800459C4(s32, void *);
extern void func_8006BB00(void *, void *, s32);
extern s32 func_80041214(void);
extern void func_800425E8(void *, s16);
extern s32 D_8008C524;
extern s32 D_8008C528;
extern s32 func_8004232C;
extern s32 func_80042778;
extern s32 func_80042780;

void *func_800426D0(s32 arg0) {
    s32 *obj;

    obj = func_800459C4(0x28, &func_8004232C);
    ((s32 *)obj)[0] = (s32)&func_80042778;
    ((s32 *)obj)[1] = (s32)&func_80042780;
    ((s32 *)obj)[3] = func_80041214();
    ((s32 *)obj)[4] = 0;
    ((s32 *)obj)[5] = 0;
    *(s16 *)((u8 *)obj + 0x18) = 0;
    func_800425E8(obj, 0);
    if (arg0 == 0) {
        func_8006BB00(&D_8008C524, &D_8008C528, 0x13);
    }
    ((s32 *)obj)[2] = arg0;
    *(s16 *)((u8 *)obj + 0x24) = 0;
    *(s16 *)((u8 *)obj + 0x26) = 0;
    return obj;
}
