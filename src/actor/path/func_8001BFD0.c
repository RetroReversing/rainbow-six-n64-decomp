#include "common_local_source_940597838271.h"

typedef struct Node {
    s32 a;
    s32 b;
    struct Node *next;
} Node;
typedef struct { u8 pad0[0x351C8]; s32 m; } B1;
typedef struct { u8 pad0[0x7D28]; Node *head; } B2;
extern Node *gNodeList;
extern B1 gRenderState;
extern B2 gWorld;
Node *heapAlloc(s32);
void heapFree(void *);
/* Frees the current node list and rebuilds it as a linked list of count nodes, then publishes its head to gWorld. */ void resetNodePool(s32 count) {
    s32 i;
    if (gNodeList != NULL) {
        heapFree(gNodeList);
    }
    if (count != 0) {
        gNodeList = heapAlloc(count * sizeof(Node));
    } else {
        gNodeList = NULL;
    }
    for (i = 0; i < count; i++) {
        gNodeList[i].next = &gNodeList[i + 1];
    }
    gRenderState.m = 0;
    gNodeList[count - 1].next = NULL;
    gWorld.head = gNodeList;
}
