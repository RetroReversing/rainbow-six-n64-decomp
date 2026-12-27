#include "common_local_source_940597839158.h"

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

M2C_UNK objRemoveChild(s32, s32);                    /* extern */
s32 findChildById(s32, s32);                        /* extern */
s32 findNamedObj(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK sBriefersName;
extern M2C_UNK sBrieferListName;
extern M2C_UNK sBrieferDataListName;

/* Removes briefer slots 0 to 4 from the briefer list and the briefer data list. */ void clearBrieferSlots(void) {
    s32 listObj;
    s32 dataObj;
    s32 slot;

    slot = findNamedObj(&sBriefersName, 0);
    if (slot < 5) {
        do {
            listObj = findNamedObj(&sBrieferListName, 0x10);
            objRemoveChild(listObj, findChildById(listObj, slot));
            dataObj = findNamedObj(&sBrieferDataListName, 0x10);
            objRemoveChild(dataObj, findChildById(dataObj, slot));
            slot += 1;
        } while (slot < 5);
    }
}
