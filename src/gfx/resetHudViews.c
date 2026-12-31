#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct { u8 data[0x94]; } S94;
typedef struct { u8 data[0x44]; } S44;
void releaseTextureSlot(s32 *);
void freeSubBlock(void *);
void freeObjHeapBlock(void *);
void emptyHudViewHook(void);
extern s32 *gHudFont;
extern s32 *gPasswordFont;
extern s32 gViewCount;
extern S94 gHudMapObjs[];
extern S44 hudPanels[];
extern s32 gHudMode;

/* Resets the HUD font and subsystem state, then resets the map object of each view and, in HUD modes 2 and 3, its panel. */ void resetHudViews(void) {
    s32 i;

    releaseTextureSlot(gPasswordFont);
    releaseTextureSlot(gHudFont);
    emptyHudViewHook();
    for (i = 0; i < gViewCount; i++) {
        freeSubBlock(&gHudMapObjs[i]);
        if (gHudMode == 2 || gHudMode == 3) {
            freeObjHeapBlock(&hudPanels[i]);
        }
    }
}

