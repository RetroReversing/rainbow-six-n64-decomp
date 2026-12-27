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

void func_8000F1CC(void *, void *);
void func_800180B0(void *, void *);
void func_8001BA90(Node *arg0, Item *arg1) {
    u16 idx;
    while (arg0 != NULL) {
        idx = arg0->idx;
        switch (arg0->flags & 0x7F) {
        case 1:
            func_800180B0(&arg1[(s16)idx].m1C, arg0->data);
            break;
        case 0:
            func_8000F1CC(&arg1[(s16)idx].m4C, arg0->data);
            break;
        case 2:
            break;
        }
        arg0 = arg0->next;
    }
}
