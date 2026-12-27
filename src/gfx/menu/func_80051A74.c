#include "common_local_source_940597839185.h"

extern char gRenderState[];
void *getSelectionLink(s32);

/* Returns the HUD target matching the selected link's kind: the first or second cached target, or uninitialised if the kind is unknown. */ s32 getSelectedHudTarget(void) {
    s32 kind;
    s32 target;

    kind = *(s32 *)((char *)getSelectionLink(*(s32 *)(gRenderState + 0x25678)) + 0x28);
    switch (kind) {
        case 0:
            target = *(s32 *)(gRenderState + 0x25670);
            break;
        case 1:
            target = *(s32 *)(gRenderState + 0x25674);
            break;
    }
    return target;
}
