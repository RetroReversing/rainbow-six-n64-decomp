#include "common_local_source_940597838923.h"

typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_80041214(void);
void func_800425E8(void *, s16);
s16 *func_800459C4(s32, void *);
extern void func_8004232C(void);
extern void func_80043958(void);
extern void func_800439EC(void);

s32 func_80043890(s16 *arg0) {
    s16 *temp_v0;
    s16 *temp_v0_2;

    temp_v0 = func_800459C4(0x40, func_8004232C);
    M2C_FIELD(temp_v0, void **, 0) = func_80043958;
    M2C_FIELD(temp_v0, void **, 4) = func_800439EC;
    M2C_FIELD(temp_v0, s32 *, 0xC) = func_80041214();
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x18) = 0;
    func_800425E8(temp_v0, 0);
    if (arg0 != NULL) {
        M2C_FIELD(temp_v0, s16 **, 8) = arg0;
    } else {
        temp_v0_2 = func_800459C4(4, NULL);
        M2C_FIELD(temp_v0, s16 **, 8) = temp_v0_2;
        *temp_v0_2 = 0;
        M2C_FIELD(M2C_FIELD(temp_v0, s16 **, 8), s16 *, 2) = 0;
    }
    M2C_FIELD(temp_v0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_v0, s8 *, 0x2C) = 0;
    M2C_FIELD(temp_v0, s8 *, 0x2D) = 0;
    M2C_FIELD(temp_v0, s8 *, 0x2E) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x30) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x34) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x38) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x3C) = 0;
    return (s32) temp_v0;
}
