#include "common_local_source_940597839071.h"

typedef struct {
    u8 pad0[0x28];
    s32 unk28;
} Sub28;

typedef struct {
    u8 pad0[0x4];
    s32 unk4;
} Sub28B;

typedef struct {
    u8 pad0[0x28];
    Sub28B *unk28;
} Sub54;

typedef struct {
    u8 pad0[0x24];
    s32 unk24;
    Sub28 *unk28;
} Arg0;

typedef struct {
    u8 pad0[0x54];
    Sub54 *unk54;
} Arg1;

typedef struct {
    u8 pad0[0x2];
    s16 unk2;
} Arg2;

typedef struct {
    f32 x, y, z, w;
} Vec4;

void updateObjBoundsFromId(Sub28 *);
void refreshObjBounds(Sub28 *);
void getSegmentEndpoints(void *, void *, void *, f32);
s32 updateMapMarker(Sub28 *, Sub54 *, s32);
s32 getZoneTypeAt(Sub54 *, s16);
void *findNearestElem(Sub54 *);
s32 appendPathStep(s32, void *, s16, s16, s32, s32);

/* Applies the path link at this node for one agent step. Link types 0x10/0x30 and
 * 0x20/0x40 set up the matching side flags; types 0x30 and 0x40 also place a crossing
 * point 152.4 units from the node and record the agent's flag bits on the node. */
void applyAgentPathLink(Arg0 *agent, Arg1 *node, Arg2 *link, s16 *zone) {
    Vec4 posA;
    Vec4 posB;
    s32 linkType;
    void *nodePos;

    linkType = getZoneTypeAt(node->unk54, link->unk2);
    if (linkType != 0) {
        switch (linkType) {
        case 0x10:
        case 0x30:
            updateObjBoundsFromId(agent->unk28);
            break;
        case 0x20:
        case 0x40:
            refreshObjBounds(agent->unk28);
            break;
        }
        if (linkType == 0x30 || linkType == 0x40) {
            nodePos = findNearestElem(node->unk54);
            appendPathStep(agent->unk24, node->unk54, *zone, link->unk2, 0, 0x1B);
            getSegmentEndpoints(nodePos, &posA, &posB, 152.4f);
            if (linkType == 0x30) {
                appendPathStep(agent->unk24, &posA, *zone, link->unk2, 2, 1);
            } else {
                appendPathStep(agent->unk24, &posB, *zone, link->unk2, 2, 1);
            }
            node->unk54->unk28->unk4 = agent->unk28->unk28;
        } else {
            node->unk54->unk28->unk4 |= agent->unk28->unk28;
        }
    }
    updateMapMarker(agent->unk28, node->unk54, 0);
}
