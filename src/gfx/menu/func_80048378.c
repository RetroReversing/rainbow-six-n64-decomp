#include "common_local_source_940597839041.h"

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

s32 playSound();
void *getSelectionLink();
extern char gSelectionEntries[];

/* Advances the selection to the next of 33 entries, wrapping to 0, points the owner at that entry and plays sound 0x81. */ void stepSelectionIndex(void *menu) {
    s32 nextIndex;
    s32 wrappedIndex;
    void *owner;
    void *selection;

    selection = getSelectionLink(M2C_FIELD(menu, s32 *, 0x28));
    nextIndex = M2C_FIELD(selection, s32 *, 0x28) + 1;
    owner = *M2C_FIELD(selection, void ***, 0x24);
    wrappedIndex = nextIndex & -(nextIndex != 0x21);
    M2C_FIELD(owner, s32 **, 0x24) = (void *) ((wrappedIndex * 4) + gSelectionEntries);
    M2C_FIELD(selection, s32 *, 0x28) = wrappedIndex;
    playSound(0x81, gSelectionEntries, wrappedIndex, owner);
}
