#include "common_local_source_940597838856.h"

typedef struct Node {
    s32 val;
    struct Node *next;
} Node;
void func_8001BF18(Node **, s32);
extern s32 D_80084888;
extern Node *D_8008488C;

void func_80040BC8(void) {
    if (D_8008488C != NULL) {
        D_80084888 = D_8008488C->val;
        func_8001BF18(&D_8008488C, D_8008488C->val);
    }
}
