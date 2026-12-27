#include "common_local_source_940597838399.h"

typedef struct OctNode {
    s32 hasChildren;
    u8 pad04[0x20];
    struct OctNode *children[8];
} OctNode;

extern s32 gCurLevel;

/* Rebases the child pointers of an octree node by the current level's base address, then does the same for each child that has children. */ void relocOctNode(OctNode *node) {
    s32 i;

    if (node->hasChildren != 0) {
        for (i = 0; i < 8; i++) {
            node->children[i] = (OctNode *)((u8 *)node->children[i] + gCurLevel);
            relocOctNode(node->children[i]);
        }
    }
}
