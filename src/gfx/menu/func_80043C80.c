#include "common_local_source_940597838932.h"

typedef struct Node {
    u8 pad0[0x2C];
    u8 active;
    u8 pad2D[0xB];
    struct Node *prev;
} Node;
typedef struct {
    u8 pad0[0x24];
    Node *m24;
    u8 pad28[0x4];
    Node *cur;
    u8 pad30;
    u8 flag;
} Obj;

/* Steps the cursor back to the previous inactive child, wrapping around the list; returns 0 for the first child when not in flag mode, otherwise whether the cursor moved. */ s32 stepObjChildBack(Obj *obj) {
    Node *startNode = obj->cur;
    if (!obj->flag && obj->m24 == startNode) {
        return 0;
    }
    obj->cur = obj->cur->prev;
    while (obj->cur->active) {
        obj->cur = obj->cur->prev;
        if (obj->cur == startNode) {
            break;
        }
    }
    return obj->cur != startNode;
}
