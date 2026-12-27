#include "common_local_source_940597839187.h"

s32 setHudPanelSelection(s32);
extern u8 gRenderState[];

/* Moves the HUD selection to the next panel after the current one (wrapping over 4)
   whose state is positive; does nothing if that panel is already selected. */
void selectNextHudPanel(void) {
    s32 panelIdx;
    s32 keepSearching;

    keepSearching = 0;
    panelIdx = *(s32 *)(gRenderState + 0x25490);
    panelIdx += 1;
loop:
    panelIdx = (panelIdx != 4) ? panelIdx : 0;
    if (*(s16 *)(gRenderState + 0x32740 + panelIdx * 0x68) > 0) {
        goto done;
    }
    if (keepSearching == 0) {
        panelIdx++;
        goto loop;
    }
done:
    if (panelIdx != *(s32 *)(gRenderState + 0x25490)) {
        setHudPanelSelection(panelIdx);
    }
}
