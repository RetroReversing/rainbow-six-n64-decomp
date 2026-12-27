#include "common_local_source_940597838430.h"

extern void *gCurLevel;

typedef struct OctreeNode {
    s32 hasChildren;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    void *p18;
    void *p1C;
    void *p20;
    void *p24;
    void *p28;
    void *p2C;
    void *p30;
    void *p34;
    void *p38;
    void *p3C;
    void *p40;
} OctreeNode;

/* Descends the level's octree from its root (stored at +0x60 of gCurLevel) to the leaf containing
 * point, choosing one of the eight children by comparing each axis with the node's split values.
 * Stores the value that bounds the leaf's cell in outValue and returns the leaf's data (4 bytes in). */
void *findOctreeLeaf(f32 *point, f32 *outValue) {
    OctreeNode *node;

    node = *(OctreeNode **)((u8 *)gCurLevel + 0x60);
    while (node->hasChildren != 0) {
        if (point[0] < node->fC) {
            if (point[1] < node->f10) {
                if (point[2] < node->f14) {
                    *outValue = node->f8;
                    node = node->p24;
                } else {
                    *outValue = node->f14;
                    node = node->p28;
                }
            } else {
                if (point[2] < node->f14) {
                    *outValue = node->f8;
                    node = node->p2C;
                } else {
                    *outValue = node->f14;
                    node = node->p30;
                }
            }
        } else if (point[1] < node->f10) {
            if (point[2] < node->f14) {
                *outValue = node->f8;
                node = node->p34;
            } else {
                *outValue = node->f14;
                node = node->p38;
            }
        } else {
            if (point[2] < node->f14) {
                *outValue = node->f8;
                node = node->p3C;
            } else {
                *outValue = node->f14;
                node = node->p40;
            }
        }
    }
    return (u8 *)node + 4;
}
