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

s32 func_80043C80(Obj *arg0) {
    Node *orig = arg0->cur;
    if (!arg0->flag && arg0->m24 == orig) {
        return 0;
    }
    arg0->cur = arg0->cur->prev;
    while (arg0->cur->active) {
        arg0->cur = arg0->cur->prev;
        if (arg0->cur == orig) {
            break;
        }
    }
    return arg0->cur != orig;
}
