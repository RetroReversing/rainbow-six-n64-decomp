#include "common_local_source_940597839337.h"

typedef struct {
    u8 pad0[0x4];
    s32 group;
    u8 pad1[0x10];
    s16 a;
    s16 b;
    u8 pad2[0x14];
    u8 pos[0x48];
} Item;

typedef struct Node {
    Item *item;
    struct Node *next;
} Node;

typedef struct {
    u8 pad0[0x20];
    s32 count;
    Item *items;
} Table;

extern Table *gCurLevel;
f32 vec3DistanceBetween(void *, void *);

/* Walks a node list and, for each node, swaps its item for a same-group item with matching endpoints that lies closer to both the previous and next positions along the path. */ void refineNodeItems(Node **nodeListPtr, void *startPos, void *endPos) {
    Node *node;
    void *prevPos = startPos;

    for (node = *nodeListPtr; node != NULL; node = node->next) {
        Item *bestItem = node->item;
        void *nextPos = (node->next != NULL) ? node->next->item->pos : endPos;
        f32 bestDist;
        s32 idx;

        vec3DistanceBetween(prevPos, bestItem->pos);
        bestDist = vec3DistanceBetween(nextPos, bestItem->pos);
        for (idx = 0; idx < gCurLevel->count; idx++) {
            Item *candItem = &gCurLevel->items[idx];
            if (candItem != bestItem && candItem->group == bestItem->group &&
                (bestItem->a == candItem->a || bestItem->a == candItem->b) &&
                (bestItem->b == candItem->b || bestItem->b == candItem->a)) {
                f32 candDist;
                vec3DistanceBetween(prevPos, candItem->pos);
                candDist = vec3DistanceBetween(nextPos, candItem->pos);
                if (candDist < bestDist) {
                    bestDist = candDist;
                    bestItem = candItem;
                }
            }
        }
        node->item = bestItem;
        prevPos = bestItem->pos;
    }
}
