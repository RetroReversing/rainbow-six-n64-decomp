#include "common_local_source_940597839370.h"

typedef struct { u8 b[0x2CC]; } Blk2CC;

typedef struct Node {
    u8 pad0[8];
    f32 val;
    u8 padC[0x14];
    struct Node *next;
    u8 pad24[4];
    s32 m28;
} Node;

typedef struct {
    u8 pad0[0x54];
    Node *tail;
    u8 pad58[8];
} Sub;

typedef struct {
    u8 pad0[0x30];
    s32 m30;
    u8 pad34[0x1C];
    Node *head;
    u8 pad54[0x14];
} Entry;

typedef struct {
    u8 pad0[0x30];
    s32 m30;
    u8 pad34[0x1C];
    Node *head;
    u8 pad54[8];
    Node *tail;
    u8 pad60[8];
} EntryFull;

typedef struct {
    s32 a;
    s32 b;
} Hash;

typedef struct {
    u32 a;
    u32 b;
} Pair;

u32 func_80062E30(void *, void *, u32, u32);
void func_80063750(Hash *);
void func_800625D0(Pair *, Node *, s32);
void func_8006375C(Hash *, void *, u32);

void func_80062850(u8 *arg0, u8 *arg1, u32 arg2, u32 arg3) {
    Hash hash;
    Hash *tail;
    u32 size;
    s32 i;
    Sub *sub;
    Node *node;
    Pair *out;
    s32 n;

    size = func_80062E30(arg0, arg1, arg2, arg3);
    tail = (Hash *)(arg0 + size - 8);
    for (i = 0; i < 4; i++) {
        EntryFull *e = (EntryFull *)(arg1 + 0x118 + i * 0x68);
        node = e->head;
        if (node != NULL) {
            e->m30 = (s32)node->val;
        }
    }
    *(Blk2CC *)arg0 = *(Blk2CC *)arg1;
    out = (Pair *)(arg0 + 0x2CC);
    for (i = 0; i < 4; i++) {
        EntryFull *e = (EntryFull *)(arg1 + 0x118 + i * 0x68);
        sub = (Sub *)(arg1 + 0x118 + i * 0x68 + 8);
        node = e->head;
        for (n = 0; n < 0x80; n++) {
            if (node == NULL) {
                break;
            }
            func_800625D0(out, node, node->m28);
            out++;
            if (node == sub->tail) {
                break;
            }
            node = node->next;
        }
        if (n < 0x7F) {
            out->b &= 0x0FFFFFFF;
            out++;
        }
    }
    func_80063750(&hash);
    func_8006375C(&hash, arg0, size - 8);
    *tail = hash;
}
