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
extern u8 gCombinedMtxF[];
extern Gfx *gGfxPtr;

/* Combines the camera and viewport matrices, emits them to the display list as a matrix load, then calls each registered draw hook with its value. */ void emitViewportMatrixAndRunHooks(List *hooks, u8 *viewport, u8 *camera) {
    void *fixedMtx;
    Node *hook;

    mtxMultiplyF(gCombinedMtxF, camera + 0x9C, viewport + 0x54);
    fixedMtx = allocMatrix();
    floatMtxToFixed(gCombinedMtxF, fixedMtx);
    gGfxPtr->w0 = 0xDA380007;
    gGfxPtr->w1 = (u32)fixedMtx - 0x80000000;
    gGfxPtr++;
    hook = hooks->head;
    while (hook != NULL) {
        Node *next = hook->next;
        if (hook->cb != NULL) {
            hook->cb(hook->val);
        }
        hook = next;
    }
}
