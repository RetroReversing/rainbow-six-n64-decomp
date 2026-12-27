#include "common_local_source_940597839275.h"

typedef struct {
    u8 pad0[0x54];
    void *m54;
} Sub;
typedef struct {
    u8 pad0[0x20];
    s32 m20;
} Node;
typedef struct {
    u8 pad0[0x4];
    Sub *sub;
    u8 pad8[0x1C];
    s32 m24;
    Node *node;
    u8 m2C[0x10];
    s32 m3C;
} Obj;
void buildLineQuad(Obj *, s32, s32, void *, s32);

/* Emits the line segment for the panel's current path node, unless the path has reached its end node. */
void hudPanelEmitSegment(Obj *panel) {
    if (panel->node != panel->sub->m54) {
        s32 nodeValue = panel->node->m20;
        buildLineQuad(panel, panel->m24, nodeValue, panel->m2C, panel->m3C);
    }
}
