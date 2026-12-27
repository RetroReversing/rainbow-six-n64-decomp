#include "common.h"

s32 func_80041214(void);
void func_800425E8(void *, s16);
void func_80043A50(void *, void *);
void *func_80043FE8(s32);
void *func_800459C4(s32, void *);
extern void func_8004232C(void);
extern void func_800437DC(void);
extern void func_800437E4(void);

void *func_80043700(s32 arg0, void *arg1, u8 arg2) {
    void *temp_v0;

    temp_v0 = func_800459C4(0x34, &func_8004232C);
    *(void **)temp_v0 = &func_800437DC;
    *(void **)((u8 *)temp_v0 + 4) = &func_800437E4;
    *(s32 *)((u8 *)temp_v0 + 0xC) = func_80041214();
    *(s32 *)((u8 *)temp_v0 + 0x10) = 0;
    *(s32 *)((u8 *)temp_v0 + 0x14) = 0;
    *(s16 *)((u8 *)temp_v0 + 0x18) = 0;
    func_800425E8(temp_v0, 0);
    *(s32 *)((u8 *)temp_v0 + 8) = 0;
    *(s32 *)((u8 *)temp_v0 + 0x24) = arg0;
    *(void **)((u8 *)temp_v0 + 0x28) = arg1;
    *(void **)((u8 *)temp_v0 + 0x2C) = func_80043FE8(arg0);
    *(u8 *)((u8 *)temp_v0 + 0x30) = arg2;
    if (*(void **)((u8 *)temp_v0 + 0x2C) != NULL) {
        func_80043A50(*(void **)((u8 *)temp_v0 + 0x2C), temp_v0);
        if (*(u8 *)((u8 *)temp_v0 + 0x30) != 0) {
            *(s32 *)((u8 *)*(void **)((u8 *)temp_v0 + 0x28) + 8) = *(s32 *)((u8 *)*(void **)((u8 *)temp_v0 + 0x2C) + 8);
        }
    }
    return temp_v0;
}
