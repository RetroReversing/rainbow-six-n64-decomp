#include "common_local_source_940597839277.h"

typedef struct Info {
    u8 pad0[8];
    s32 kind;
} Info;
typedef struct Node {
    u8 pad0[0x20];
    struct Node *next;
    struct Node *prev;
    Info *info;
} Node;
typedef struct List {
    u8 pad0[0x48];
    Node *head;
    u8 pad4C[8];
    Node *tail;
} List;

f32 angleFromToXY(s32, Node *);

/* Walks from node along the list (forward, or backward from the tail) to the next node whose info kind is 2, and returns the angle from fromId to it; backward results are flipped by 180 degrees. Returns 0 when there is no marker. */ f32 angleToNextMarker(List *list, Node *node, s32 fromId) {
    f32 ret = 0.0f;
    Info *info;
    if (node != list->tail) {
        node = node->next;
        info = node->info;
        while (info->kind != 2 && node != list->tail) {
            node = node->next;
            info = node->info;
        }
        if (info->kind == 2) {
            return angleFromToXY(fromId, node);
        }
    } else if (node != list->head) {
        node = node->prev;
        info = node->info;
        while (info->kind != 2 && node != list->head) {
            node = node->prev;
            info = node->info;
        }
        if (info->kind == 2) {
            ret = angleFromToXY(fromId, node) + 180.0f;
        }
    }
    return ret;
}
