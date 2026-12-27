#include "common_local_source_940597839125.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gRepairDialogNode;
s32 getCurrentSceneObj();
s32 nodeListAppend();
s32 setButtonSuppressed();
s32 findNamedObj();
extern char kRepairSuccessLabel[];
extern char kRepairFailureLabel[];
extern char gRenderState[];

/* Shows the repair dialog for a success (nonzero success) or a failure: looks up its
 * entry, appends it to the scene's list, and turns on its render flags. */
void showRepairDialog(s32 success) {
    s32 *label;

    label = kRepairFailureLabel;
    if (success & 0xFF) {
        label = kRepairSuccessLabel;
    }
    gRepairDialogNode = findNamedObj(label, 0xF);
    nodeListAppend(getCurrentSceneObj(), gRepairDialogNode);
    setButtonSuppressed(6, 1);
    setButtonSuppressed(7, 1);
    setButtonSuppressed(0xA, 1);
    setButtonSuppressed(0xB, 1);
}
