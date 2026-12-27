#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80033414(void *);
M2C_UNK func_80038C20();
M2C_UNK func_800391E4(M2C_UNK);
M2C_UNK updateSquadLeaderScan();

void func_8003DE04(void *arg0) {
    u32 temp_v1;
    s32 var_v0;

    updateSquadLeaderScan();
    temp_v1 = M2C_FIELD(arg0, u32 *, 0x2C0);
    switch (temp_v1) {
    case 1:
    case 2:
    case 5:
        break;
    case 0:
        var_v0 = -1;
        M2C_FIELD(arg0, s32 *, 0x934) = var_v0;
        var_v0 = 1;
        M2C_FIELD(arg0, s32 *, 0x928) = 0;
block_5:
        M2C_FIELD(arg0, s32 *, 0x2C0) = var_v0;
        break;
    case 3:
        func_80033414(arg0);
        M2C_FIELD(arg0, u32 *, 0x2C0) = 4U;
        /* fallthrough */
    case 4:
        func_800391E4(0x80);
        func_80038C20();
        var_v0 = 5;
        M2C_FIELD(arg0, s32 *, 0x2C0) = var_v0;
          break;
    }
}
