#include "common_local_source_940597838261.h"

typedef struct Node {
    u16 flags;
    u16 pad2;
    u16 idx;
    u8 pad6[0x2E];
    void *data;
    u8 pad38[0x8];
    struct Node *next;
} Node;

typedef struct {
    u8 pad0[0x1C];
    u8 m1C[0x30];
    u8 m4C[0x10];
} Item;

void vec3fCopy(void *, void *);
void quatToMtx(void *, void *);
/* Walks a list of bone override nodes. Flag 0 copies a position into the bone, flag 1 converts a quaternion to a matrix, flag 2 does nothing. */ void applyBoneOverrides(Node *node, Item *bones) {
    u16 idx;
    while (node != NULL) {
        idx = node->idx;
        switch (node->flags & 0x7F) {
        case 1:
            quatToMtx(&bones[(s16)idx].m1C, node->data);
            break;
        case 0:
            vec3fCopy(&bones[(s16)idx].m4C, node->data);
            break;
        case 2:
            break;
        }
        node = node->next;
    }
}
