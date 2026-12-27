#include "common_local_source_940597838476.h"

typedef struct {
    u16 held;
    u8 pad2[6];
    u16 pressed;
} Pad;

typedef struct {
    s16 mask;
    s16 modifierMask;
    s16 modifierMode;
} PadBinding;

extern s16 gPadProfileForPort[];
extern Pad *gPadState[];
extern PadBinding gPadBindingProfiles[][13];

/* Tells whether a bound action is active on a port. A binding with mask -1
 * is always active. Otherwise the mask must be pressed (held == 0) or held
 * (held != 0). An optional modifier button must be held (mode 2) or not held. */
s16 checkPadBinding(s32 port, s32 held, s32 binding) {
    s16 profile = gPadProfileForPort[port];
    s16 mask = gPadBindingProfiles[profile][binding].mask;
    s16 modMask;
    u16 buttons;
    u16 modHeld;

    if (mask == -1) {
ret1:
        return 1;
    }
    if (held == 0) {
        buttons = gPadState[port]->pressed & mask;
    } else {
        buttons = gPadState[port]->held & mask;
    }
    if (buttons != 0) {
        modMask = gPadBindingProfiles[profile][binding].modifierMask;
        if (modMask == 0) {
            goto ret1;
        }
        modHeld = gPadState[port]->held & modMask;
        if (gPadBindingProfiles[profile][binding].modifierMode == 2) {
            return modHeld != 0;
        }
        return modHeld == 0;
    }
    return 0;
}
