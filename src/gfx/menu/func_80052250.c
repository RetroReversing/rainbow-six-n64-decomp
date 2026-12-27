#include "common_local_source_940597839201.h"

extern char gRenderState[];
void refreshObjChildAlt(s32);
void advanceSelectionIndex(void *);
void updateLandmarkSelection(void);
void syncSelectedPanelFields(void);
void playSound(s32);
s32 getSelectedHudTarget(void);

/* Handles queued HUD selection requests. A set flag at +0x25495 refreshes the
 * selected child and plays the click; a set flag at +0x25496 advances the
 * selection index and updates the landmark selection. */
void updateHudSelectionRequests(void) {
    if (*(u8 *)(gRenderState + 0x25495) != 0) {
        refreshObjChildAlt(getSelectedHudTarget());
        syncSelectedPanelFields();
        playSound(0x81);
        return;
    }
    if (*(u8 *)(gRenderState + 0x25496) != 0) {
        advanceSelectionIndex(*(s32 *)(gRenderState + 0x25644));
        updateLandmarkSelection();
    }
}
