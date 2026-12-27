#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct { u8 data[0x94]; } S94;
typedef struct { u8 data[0x44]; } S44;
void releaseTextureSlot(s32 *);
void func_800559A4(void *);
void func_800583BC(void *);
void func_8005A234(void);
extern s32 *gHudFont;
extern s32 *D_80084C24;
extern s32 gViewCount;
extern S94 gHudMapObjs[];
extern S44 hudPanels[];
extern s32 gHudMode;

/* Resets the HUD font and subsystem state, then resets the map object of each view and, in HUD modes 2 and 3, its panel. */ void resetHudViews(void) {
    s32 i;

    releaseTextureSlot(D_80084C24);
    releaseTextureSlot(gHudFont);
    func_8005A234();
    for (i = 0; i < gViewCount; i++) {
        func_800559A4(&gHudMapObjs[i]);
        if (gHudMode == 2 || gHudMode == 3) {
            func_800583BC(&hudPanels[i]);
        }
    }
}

