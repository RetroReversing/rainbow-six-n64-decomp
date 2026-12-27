#include "common_local_source_940597838271.h"

typedef struct Node {
    s32 a;
    s32 b;
    struct Node *next;
} Node;
typedef struct { u8 pad0[0x351C8]; s32 m; } B1;
typedef struct { u8 pad0[0x7D28]; Node *head; } B2;
extern Node *D_8007E460;
extern B1 gRenderState;
extern B2 D_800E2FB0;
Node *func_8001DCD8(s32);
void func_8001E030(void *);
void func_8001BFD0(s32 arg0) {
    s32 i;
    if (D_8007E460 != NULL) {
        func_8001E030(D_8007E460);
    }
    if (arg0 != 0) {
        D_8007E460 = func_8001DCD8(arg0 * sizeof(Node));
    } else {
        D_8007E460 = NULL;
    }
    for (i = 0; i < arg0; i++) {
        D_8007E460[i].next = &D_8007E460[i + 1];
    }
    gRenderState.m = 0;
    D_8007E460[arg0 - 1].next = NULL;
    D_800E2FB0.head = D_8007E460;
}
