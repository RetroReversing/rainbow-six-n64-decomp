#include "common_local_source_940597838922.h"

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

M2C_UNK updateObjTree(void *);                      /* extern */
M2C_UNK nodeListAppend(void *, void *);              /* extern */
M2C_UNK unlinkSceneNode(void *, void *);              /* extern */
void *getSelectionLink(s32);                           /* extern */

/* Points the widget at the target found through its 0x24 field. If the target changed, it leaves the old target's child list and joins the new one, linking its sibling pointer when flag 0x30 is set; otherwise it updates the current target tree. */ void retargetAttachedWidget(void *widget) {
    void *__repair_hdr_arg0 = widget;
    void *oldTarget;
    void *newTarget;

    newTarget = getSelectionLink(M2C_FIELD(__repair_hdr_arg0, s32 *, 0x24));
    oldTarget = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x2C);
    if (newTarget != oldTarget) {
        if (oldTarget != NULL) {
            unlinkSceneNode(oldTarget, widget);
        }
        M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x2C) = newTarget;
        if (newTarget != NULL) {
            nodeListAppend(newTarget, widget);
            if (M2C_FIELD(__repair_hdr_arg0, u8 *, 0x30) != 0) {
                M2C_FIELD(M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x28), s32 *, 8) = (s32) M2C_FIELD(M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x2C), s32 *, 8);
            }
        }
    } else if (newTarget != NULL) {
        updateObjTree(M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x28));
    }
}
