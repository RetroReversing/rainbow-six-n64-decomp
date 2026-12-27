#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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

M2C_UNK nodeListRemove(void ***, void *);            /* extern */
M2C_UNK pushWaypoint(s32, f32 *);                  /* extern */

/* Empties a list of path nodes one at a time, pushing each node's x and y into the path as a waypoint. */ void func_8002F908(s32 pathId, void ***listHead) {
    f32 point[4];
    void *node;

    point[3] = 0;
    if (*listHead != NULL) {
        do {
            node = **listHead;
            nodeListRemove(listHead, node);
            point[0] = M2C_FIELD(node, f32 *, 0);
            {
              __typeof__((M2C_FIELD(node, f32 *, 4)) + 0) callArg = M2C_FIELD(node, f32 *, 4);
              point[2] = 0;
              point[1] = callArg;
            }
            pushWaypoint(pathId, point);
        } while (*listHead != NULL);
    }
}

