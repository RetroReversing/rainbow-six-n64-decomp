#include "common.h"

typedef struct TimerNode TimerNode;
struct TimerNode {
    s16 timer;
    s16 pad2;
    void (*tick)(TimerNode *);
    void *pad8;
    void (*dtor)(TimerNode *);
    TimerNode *next;
};

extern s8 gRenderState[];
void pushFreeEffectNode(TimerNode *node);

/* Ticks every timer in the seven timer lists in gRenderState. Each timer counts down; on reaching zero its dtor runs and it is unlinked and freed. Otherwise its tick callback runs. */ void updateTimers(void) {
    s32 count;
    s32 off;
    s32 row;
    TimerNode *node;
    TimerNode *cur;
    TimerNode *prev;

    count = 0;
    off = 0;
    do {
        node = *(TimerNode **)(gRenderState + 0x3503C + off);
        if (node != NULL) {
            row = off;
            do {
                if (node->timer > 0) {
                    node->timer = node->timer - 1;
                }
                if (node->timer == 0) {
                    if (node->dtor != NULL) {
                        node->dtor(node);
                    }
                    cur = *(TimerNode **)(gRenderState + 0x3503C + row);
                    prev = NULL;
                    while (cur != node) {
                        prev = cur;
                        cur = cur->next;
                    }
                    if (prev != NULL) {
                        prev->next = node->next;
                    } else {
                        *(TimerNode **)(gRenderState + 0x3503C + row) = node->next;
                    }
                    cur = node->next;
                    pushFreeEffectNode(node);
                    node = cur;
                } else {
                    if (node->tick != NULL) {
                        node->tick(node);
                    }
                    node = node->next;
                }
            } while (node != NULL);
        }
        count++;
        off += 8;
    } while (count < 7);
}
