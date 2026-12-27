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

f32 func_80010F04(s32, Node *);

f32 func_800581B8(List *arg0, Node *arg1, s32 arg2) {
    f32 ret = 0.0f;
    Info *info;
    if (arg1 != arg0->tail) {
        arg1 = arg1->next;
        info = arg1->info;
        while (info->kind != 2 && arg1 != arg0->tail) {
            arg1 = arg1->next;
            info = arg1->info;
        }
        if (info->kind == 2) {
            return func_80010F04(arg2, arg1);
        }
    } else if (arg1 != arg0->head) {
        arg1 = arg1->prev;
        info = arg1->info;
        while (info->kind != 2 && arg1 != arg0->head) {
            arg1 = arg1->prev;
            info = arg1->info;
        }
        if (info->kind == 2) {
            ret = func_80010F04(arg2, arg1) + 180.0f;
        }
    }
    return ret;
}
