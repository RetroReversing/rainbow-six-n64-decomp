#include "common_local_source_940597839237.h"

typedef struct CamView {
    u8 pad0[0x38];
    f32 left;
    f32 top;
    u8 pad40[0x4];
    f32 right;
    f32 bottom;
} CamView;

typedef struct HudMapObj {
    u8 pad0[0x94];
} HudMapObj;

void setHudMapObjRect(HudMapObj *obj, s32 x, s32 y, s32 w, s32 h);
void setHudMapObjScale(HudMapObj *obj, f32 scaleX, f32 scaleY);

extern s32 gViewCount;
extern HudMapObj gHudMapObjs[];
extern CamView *gCamViews[];
extern s16 gHudMapLayout;

/* Places each view's map object inside its camera viewport. Layout 1 uses the top half of the
 * view at 0.2 scale; layout 2 fills the whole view at 0.25 scale. */
void hudUpdateBars(void) {
    s32 i;
    s32 x, y, w, h;
    for (i = 0; i < gViewCount; i++) {
        x = (s32)gCamViews[i]->left;
        y = (s32)gCamViews[i]->top;
        w = (s32)(gCamViews[i]->right - x);
        h = (s32)(gCamViews[i]->bottom - y);
        switch (gHudMapLayout) {
        case 1:
            setHudMapObjRect(&gHudMapObjs[i], x, y + h / 2, w / 2, h / 2);
            setHudMapObjScale(&gHudMapObjs[i], 0.2f, 0.2f);
            break;
        case 2:
            setHudMapObjRect(&gHudMapObjs[i], x, y, w, h);
            setHudMapObjScale(&gHudMapObjs[i], 0.25f, 0.25f);
            break;
        }
    }
}
