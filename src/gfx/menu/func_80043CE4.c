#include "common.h"

typedef struct Node {
    u8 pad0[0x2C];
    u8 active;
    u8 pad2D[0xF];
    struct Node *next;
} Node;
typedef struct {
    u8 pad0[0x24];
    Node *m24;
    u8 pad28[0x4];
    Node *cur;
    u8 pad30;
    u8 flag;
} Obj;

/* Moves the cursor to the next child, skipping children whose active byte is set. Returns 1 if the cursor moved, 0 at the end of the list when flag is clear. */ s32 advanceChildCursor(Obj *obj) {
    Node *start = obj->cur;
    if (!obj->flag && obj->m24 == start->next) {
        return 0;
    }
    obj->cur = obj->cur->next;
    while (obj->cur->active) {
        obj->cur = obj->cur->next;
        if (obj->cur == start) {
            break;
        }
    }
    return obj->cur != start;
}
