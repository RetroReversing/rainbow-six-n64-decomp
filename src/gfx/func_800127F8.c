#include "common.h"

void updateOptionsMenu(void *);
void setCameraClipPlanes(void *, float, f32);
void updateCameraProjection(void *);
extern s32 D_8007C71C;
extern char D_8007C728[];
extern char gRenderState[];

/* Debug menu step: refreshes the options menu, then re-scales and re-projects each of the four camera views that exist. */ void updateDebugCameras(void) {
    s32 i;
    char **viewSlot;
    char *view;

    updateOptionsMenu(D_8007C728);
    i = 0;
    if (D_8007C71C != 0) {
        viewSlot = (char **) (gRenderState + 0x2E4C8);
        do {
            view = *viewSlot;
            if (view != NULL) {
                setCameraClipPlanes(view, 20.0f, (f32) D_8007C71C);
                updateCameraProjection(view);
            }
            i++;
            viewSlot++;
        } while (i < 4);
    }
}
