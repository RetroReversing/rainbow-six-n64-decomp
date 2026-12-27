#include "common_local_source_940597839126.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gRepairDialogNode;
s32 getCurrentSceneObj();
s32 unlinkSceneNode();
s32 setButtonSuppressed();
extern char gRenderState[];

/* Closes the repair dialog: clears the suppression on buttons 6, 7, 10 and 11, unlinks the dialog's scene node and forgets it. */ void closeRepairDialog(void) {
    setButtonSuppressed(6, 0);
    setButtonSuppressed(7, 0);
    setButtonSuppressed(0xA, 0);
    setButtonSuppressed(0xB, 0);
    unlinkSceneNode(getCurrentSceneObj(), gRepairDialogNode);
    gRepairDialogNode = 0;
}
