#include "common_local_source_940597838405.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_800255D8(void); /* matched callee */
M2C_UNK func_800053DC(M2C_UNK);                     /* extern */
M2C_UNK func_80005448();                            /* extern */
M2C_UNK func_8000779C();                            /* extern */
M2C_UNK func_80011D44(M2C_UNK, M2C_UNK *, s16);     /* extern */
M2C_UNK func_80013C30(s32);                         /* extern */
M2C_UNK func_80023C6C(s16 *, M2C_UNK, s32);         /* extern */
M2C_UNK func_800242B0();                            /* extern */
M2C_UNK func_80024D7C();                            /* extern */
M2C_UNK func_800255FC(M2C_UNK);                     /* extern */
M2C_UNK func_80028B54();                            /* extern */
extern void *D_8007E300;
extern s32 D_8007E304;
extern s32 *D_8007E6A0;
extern M2C_UNK D_8008A2E8;

void func_80024374(void) {
    s16 *temp_s0;

    if ((D_8007E6A0 != NULL) && !(*D_8007E6A0 & 1)) {
        func_800255D8();
        temp_s0 = M2C_FIELD(D_8007E300, s16 **, 0x18);
        if (temp_s0 != NULL) {
            func_80024D7C();
            func_80023C6C(temp_s0, 0, D_8007E304 + 0x38);
            func_80011D44(0xA, &D_8008A2E8, *temp_s0);
        }
        func_800255FC(0);
        func_80013C30(D_8007E304);
        func_800242B0();
        func_80005448();
        func_800053DC(0);
        func_800053DC(1);
        func_800053DC(2);
        func_800255FC(1);
        func_80005448();
        func_80013C30(D_8007E304);
        func_8000779C();
        func_800053DC(3);
        func_800053DC(4);
        func_800053DC(5);
        func_800053DC(6);
        func_80028B54();
    }
}
