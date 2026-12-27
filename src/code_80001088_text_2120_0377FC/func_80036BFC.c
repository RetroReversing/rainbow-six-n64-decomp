#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8002DAB8(void *);
M2C_UNK func_8000DCE4();
s32 func_8002DAD0(void *);
M2C_UNK func_8002DD18(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_80031E9C();
M2C_UNK func_80034710(void *);
M2C_UNK func_800359B4(void *);
M2C_UNK func_80036A68(void *);
M2C_UNK func_800391C8(M2C_UNK);
void func_80058E80(s32, f32);
extern M2C_UNK gRenderState;
extern M2C_UNK D_800E2FB0;

void func_80036BFC(void *arg0, void *arg1) {
    s32 temp_v1;
    void *temp_s2;

    func_80031E9C();
    M2C_FIELD(arg0, f32 *, 0x10C) = 1.0f;
    if ((M2C_FIELD(arg0, s32 *, 0x758) & 1) && ((u32) (M2C_FIELD(arg0, s32 *, 0x74C) - 1) >= 2U)) {
        temp_s2 = (M2C_FIELD(arg0, s32 *, 0x748) * 0xD0) + ((char *)&D_800E2FB0 + 0x6440);
        if (M2C_FIELD(arg0, s32 *, 0x778) != 0) {
            func_80058E80(M2C_FIELD(arg0, s32 *, 0x764) - 1, 1.0f);
        }
        if ((arg1 != NULL) && (func_8002DAD0(arg1) != 0) && (func_8002DAB8(arg0) != 0)) {
            temp_v1 = M2C_FIELD(arg1, s32 *, 0x760) * 0xC;
            *((M2C_UNK *)(0x800C4708 + temp_v1)) = *((M2C_UNK *)(0x800C4708 + temp_v1)) + 1;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x7BC) = arg1;
        func_800359B4(arg0);
        func_8002DD18(arg0, 0xF, 0);
        M2C_FIELD(arg0, s32 *, 0x758) = (s32) ((M2C_FIELD(arg0, s32 *, 0x758) & ~1) | 2);
        M2C_FIELD(temp_s2, s32 *, 0xCC) = (s32) (M2C_FIELD(temp_s2, s32 *, 0xCC) - 1);
        if ((func_8002DAB8(arg0) != 0) && (M2C_FIELD(&D_800E2FB0, s32 *, 0x650C) == (M2C_FIELD(&D_800E2FB0, s32 *, 0x6508) - 1))) {
            func_8000DCE4();
        }
        if (M2C_FIELD(arg0, s32 *, 0x748) == 1) {
            func_800391C8(0x40000);
        }
        if (func_8002DAD0(arg0) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x764) == 0) {
                func_80036A68(arg0);
            }
            func_80034710(arg0);
        }
    }
}
