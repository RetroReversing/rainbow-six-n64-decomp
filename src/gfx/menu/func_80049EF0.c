#include "common_local_source_940597839064.h"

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

M2C_UNK updateObjBounds(s32, s32);                    /* extern */
M2C_UNK updateMapMarker(s32, void *, M2C_UNK);        /* extern */

/* Refreshes the map marker for the current entry of the marker array (20-byte entries, current index at +0x30) and updates the object's bounds from that entry. */
void updateCurrentMarker(void *widget) {
    void *entry;

    entry = M2C_FIELD(widget, s32 *, 0x28) + (M2C_FIELD(widget, s32 *, 0x30) * 0x14);
    updateObjBounds(M2C_FIELD(widget, s32 *, 0x24), M2C_FIELD(entry, s32 *, 0x10));
    updateMapMarker(M2C_FIELD(widget, s32 *, 0x24), entry, 1);
}
