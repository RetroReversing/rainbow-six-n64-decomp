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

void clearLevelCounters(void); /* matched callee */
M2C_UNK drawRenderSlot(M2C_UNK);                     /* extern */
M2C_UNK clearCachedRenderRefs();                            /* extern */
M2C_UNK drawItemSprites();                            /* extern */
M2C_UNK setDebugCounter(M2C_UNK, M2C_UNK *, s16);     /* extern */
M2C_UNK gfxSetScissor(s32);                         /* extern */
M2C_UNK traverseSectorPortals(s16 *, M2C_UNK, s32);         /* extern */
M2C_UNK drawActorList();                            /* extern */
M2C_UNK updateFocusSound();                            /* extern */
M2C_UNK drawObjGroup(M2C_UNK);                     /* extern */
M2C_UNK drawLensFlare();                            /* extern */
extern void *gCurObj;
extern s32 gCurViewport;
extern s32 *gCurLevel;
extern M2C_UNK D_8008A2E8;

/* Draws one frame of the level when it is not yet active: object groups, item sprites and lens flare, with the focus sound updated first. */ void drawLevelFrame(void) {
    s16 *temp_s0;

    if ((gCurLevel != NULL) && !(*gCurLevel & 1)) {
        clearLevelCounters();
        temp_s0 = M2C_FIELD(gCurObj, s16 **, 0x18);
        if (temp_s0 != NULL) {
            updateFocusSound();
            traverseSectorPortals(temp_s0, 0, gCurViewport + 0x38);
            setDebugCounter(0xA, &D_8008A2E8, *temp_s0);
        }
        drawObjGroup(0);
        gfxSetScissor(gCurViewport);
        drawActorList();
        clearCachedRenderRefs();
        drawRenderSlot(0);
        drawRenderSlot(1);
        drawRenderSlot(2);
        drawObjGroup(1);
        clearCachedRenderRefs();
        gfxSetScissor(gCurViewport);
        drawItemSprites();
        drawRenderSlot(3);
        drawRenderSlot(4);
        drawRenderSlot(5);
        drawRenderSlot(6);
        drawLensFlare();
    }
}
