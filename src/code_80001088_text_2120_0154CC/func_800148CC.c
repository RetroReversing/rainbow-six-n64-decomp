#include "common_local_source_940597838114.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct Node {
    s32 pad0;
    s32 val;
    void (*cb)(s32);
    struct Node *next;
} Node;
typedef struct {
    s32 pad0;
    Node *head;
} List;

void mtxMultiplyF(void *, void *, void *);
void *allocMatrix(void);
void floatMtxToFixed(void *, void *);
extern u8 D_800BF6C0[];
extern Gfx *gGfxPtr;

void func_800148CC(List *arg0, u8 *arg1, u8 *arg2) {
    void *mtx;
    Node *n;

    mtxMultiplyF(D_800BF6C0, arg2 + 0x9C, arg1 + 0x54);
    mtx = allocMatrix();
    floatMtxToFixed(D_800BF6C0, mtx);
    gGfxPtr->w0 = 0xDA380007;
    gGfxPtr->w1 = (u32)mtx - 0x80000000;
    gGfxPtr++;
    n = arg0->head;
    while (n != NULL) {
        Node *next = n->next;
        if (n->cb != NULL) {
            n->cb(n->val);
        }
        n = next;
    }
}
