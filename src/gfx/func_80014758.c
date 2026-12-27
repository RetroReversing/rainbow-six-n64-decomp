#include "common.h"

/* Finds the active node matching tag and callback, moves it from the active list to the free list. */ void removeCallbackNode(s32 *list, s32 callback, s32 tag) {
    s32 *prevNode;
    s32 *node;

    prevNode = NULL;
    node = (s32 *) list[1];
    while (node != NULL) {
        if (node[1] == tag) {
            if (node[2] == callback) {
                if (prevNode != NULL) {
                    prevNode[3] = node[3];
                } else {
                    list[1] = node[3];
                }
                node[3] = list[0];
                list[0] = (s32) node;
                return;
            }
        }
        prevNode = node;
        node = (s32 *) node[3];
    }
}
