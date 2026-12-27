#include "common_local_source_940597838399.h"

typedef struct OctNode {
    s32 hasChildren;
    u8 pad04[0x20];
    struct OctNode *children[8];
} OctNode;

extern s32 D_8007E6A0;

void func_800236FC(OctNode *node) {
    s32 i;

    if (node->hasChildren != 0) {
        for (i = 0; i < 8; i++) {
            node->children[i] = (OctNode *)((u8 *)node->children[i] + D_8007E6A0);
            func_800236FC(node->children[i]);
        }
    }
}
