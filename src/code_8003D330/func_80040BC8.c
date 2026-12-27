#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct Node {
    s32 val;
    struct Node *next;
} Node;
void nodeListRemove(Node **, s32);
extern s32 gSceneLoadState;
extern Node *D_8008488C;

void func_80040BC8(void) {
    if (D_8008488C != NULL) {
        gSceneLoadState = D_8008488C->val;
        nodeListRemove(&D_8008488C, D_8008488C->val);
    }
}
