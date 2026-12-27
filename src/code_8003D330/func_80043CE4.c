#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"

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

s32 func_80043CE4(Obj *arg0) {
    Node *orig = arg0->cur;
    if (!arg0->flag && arg0->m24 == orig->next) {
        return 0;
    }
    arg0->cur = arg0->cur->next;
    while (arg0->cur->active) {
        arg0->cur = arg0->cur->next;
        if (arg0->cur == orig) {
            break;
        }
    }
    return arg0->cur != orig;
}

