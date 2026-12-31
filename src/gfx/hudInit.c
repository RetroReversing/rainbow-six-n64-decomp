#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x38];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
} Obj;

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x24];
} Sub2C;

typedef struct {
    u8 pad0[0x38];
    s32 unk38;
    Sub2C *unk3C;
} Level;

typedef struct {
    u8 pad0[0x94];
} Entry94;

typedef struct {
    u8 pad0[0x44];
} Entry44;

void rectCopy(void *, void *);
void boundsAddPoint(void *, s32, s32, s32);
s32 spriteCreate(s32);
void setTextScale(f32, f32);
void setRenderMode(s32);
void hudUpdateBars(void);
void hudBarInit(Entry94 *);
void buildFloorMapGeometry(Entry94 *, s32);
s32 hudGetIndicatorValue(void);
void clearHudStateWords(void);
void clearHudRenderFlags(void);
void setHudObjField48(Entry94 *, f32);
void setHudObjPos(Entry94 *, f32, f32);
void setHudObjField54(Entry94 *, f32);
void setHudObjColors(Entry94 *, s32, s32, s32, s32, s32, s32, s32, s32);
void setHudElementStyle(Entry94 *, s32, s32, s32, s32, s32, s32, s32, s32);
void setHudObjAltColors(Entry94 *, s32, s32, s32, s32, s32, s32, s32, s32);
void setHudObjFlags(Entry94 *, s32, s32);
void initSlotBuffer(Entry44 *, Entry94 *, s32, s32);

extern Level *gCurLevel;
extern s32 gHudFont;
extern s32 gPasswordFont;
extern s32 D_800899B0;
extern s32 D_800899B8;
extern s32 gHudMode;
extern Obj *gCamViews[];
extern u8 gMenuRect[];
extern s32 gCamViewCount;
extern s16 gSlotPool;
extern s16 gHudMapLayout;
extern s32 gViewCount;
extern Entry94 gHudMapObjs[];
extern Entry44 hudPanels[];

/* Sets up the HUD: builds the bounds of the bar rects, creates the font and bar sprites,
 * resets the render mode and initialises up to the bar count's worth of bar entries. */
void hudInit(void) {
    s32 i;
    Sub2C *barSource;

    rectCopy(gMenuRect, &gCamViews[0]->unk38);
    for (i = 1; i < gCamViewCount; i++) {
        Obj *barRect = gCamViews[i];
        boundsAddPoint(gMenuRect, barRect->unk38, barRect->unk3C, barRect->unk40);
        boundsAddPoint(gMenuRect, barRect->unk44, barRect->unk48, barRect->unk4C);
    }
    gPasswordFont = spriteCreate(D_800899B0);
    setTextScale(1.0f, 1.0f);
    gHudFont = spriteCreate(D_800899B8);
    setTextScale(1.0f, 1.0f);
    clearHudStateWords();
    clearHudRenderFlags();
    {
        s16 barCount = gSlotPool;
        if (barCount == 1) {
            gHudMapLayout = (gHudMode == 2 || gHudMode == 3);
            setRenderMode(4);
            gViewCount = barCount;
        } else {
            gHudMapLayout = (gHudMode == 2 || gHudMode == 3);
            setRenderMode(4);
            gViewCount = 2;
        }
    }
    barSource = NULL;
    if (gViewCount > 0) {
        for (i = 0; i < gCurLevel->unk38; i++) {
            if (gCurLevel->unk3C[i].unk0 & 0x100) {
                barSource = &gCurLevel->unk3C[i];
                break;
            }
        }
        for (i = 0; i < gViewCount; i++) {
            Entry94 *bar = &gHudMapObjs[i];
            hudBarInit(bar);
            setHudObjField48(bar, 20.0f);
            setHudObjPos(bar, 5.0f, 10.0f);
            setHudObjField54(bar, 6.0f);
            setHudObjColors(bar, 0, 0, 0xFF, 0x30, 0xFF, 0, 0, 0x30);
            setHudElementStyle(bar, 0xFF, 0xFF, 0xFF, 0x28, 0xFF, 0xFF, 0xFF, 0x28);
            setHudObjAltColors(bar, 0, 0xFF, 0, 0x80, 0xFF, 0, 0, 0x80);
            setHudObjFlags(bar, 1, hudGetIndicatorValue() & 0xFF);
            buildFloorMapGeometry(bar, barSource->unk4);
            if ((gHudMode == 2 || gHudMode == 3)) {
                initSlotBuffer(&hudPanels[i], bar, 0, 0);
            }
        }
        hudUpdateBars();
    }
}

