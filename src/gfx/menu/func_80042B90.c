#include "common_local_source_940597838908.h"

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

s32 acquireTexture(s32);                             /* extern */
M2C_UNK releaseTexture(s32);                         /* extern */
M2C_UNK skipKitSlotEntries(void *, M2C_UNK);             /* extern */

/* Swaps the slot's texture to texId when it changed (releasing the old one), then copies srcTex into the slot or, if it is NULL, copies the slot's loadout halfwords. */ void updateKitSlot(void *slot, void *srcTex, s32 texId) {
    s32 newTexHandle;

    if (texId != M2C_FIELD(slot, s32 *, 0x24)) {
        newTexHandle = acquireTexture(texId);
        releaseTexture(M2C_FIELD(slot, s32 *, 0x24));
        M2C_FIELD(slot, s32 *, 0x24) = texId;
        M2C_FIELD(slot, s32 *, 0x28) = newTexHandle;
    }
    skipKitSlotEntries(slot, 0);
    if (srcTex != NULL) {
        M2C_FIELD(slot, M2C_UNK **, 8) = srcTex;
        return;
    }
    M2C_FIELD(M2C_FIELD(slot, M2C_UNK **, 8), u16 *, 0) = (u16) M2C_FIELD(M2C_FIELD(slot, M2C_UNK **, 0x2C), u16 *, 2);
    M2C_FIELD(M2C_FIELD(slot, M2C_UNK **, 8), u16 *, 2) = (u16) M2C_FIELD(M2C_FIELD(slot, M2C_UNK **, 0x2C), u16 *, 4);
}
