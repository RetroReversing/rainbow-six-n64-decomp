#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 hudPanelEmitSegment();

/* Moves the panel's trail cursor up to the track's current node, then restarts the trail at pos and emits the next segment. */ void hudPanelResetPath(u8 *panel, f32 *pos, s32 floorId) {
    u8 *track;
    u8 *node;

    track = *(u8 **)(panel + 4);
    while (*(u8 **)(panel + 0x28) != *(u8 **)(track + 0x4C)) {
        node = *(u8 **)(*(u8 **)(panel + 0x28) + 0x20);
        *(u8 **)(panel + 0x28) = node;
        if (*(s32 *)(*(u8 **)(node + 0x28) + 8) != 0) {
            *(s32 *)(panel + 0x24) += 4;
        }
    }
    *(f32 *)(panel + 0x2C) = pos[0];
    *(f32 *)(panel + 0x30) = pos[1];
    *(s32 *)(panel + 0x34) = 0;
    *(s32 *)(panel + 0x3C) = floorId;
    hudPanelEmitSegment(panel, pos, floorId, track);
}

