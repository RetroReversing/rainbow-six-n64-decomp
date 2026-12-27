#include "common_local_source_940597839078.h"

typedef struct {
    s32 pad0;
    s32 m4;
    s32 m8;
} Node28;

typedef struct {
    s32 x;
    s32 y;
    u8 pad8[0x20];
    Node28 *m28;
} Entry;

typedef struct {
    u8 pad0[0x48];
    Entry *end;
    u8 pad4C[0x8];
    Entry *cur;
} Inner;

typedef struct {
    u8 pad0[0x4];
    Inner *m4;
} Holder;

typedef struct {
    u8 pad0[0x24];
    Holder *m24;
    void *m28;
} Arg0;

void func_8000CC60(s32);
void func_80048840(void *, s32);
s32 func_80048DAC(void *, s32, s32);
void func_80048E3C(void *, void *, s32);
s32 func_8004A124(void *, s32);
void func_80058A4C(void *);

void func_8004AC38(Arg0 *arg0) {
    Inner *s1 = arg0->m24->m4;
    s32 bit;
    Node28 *node;
    Entry *cur;

    if (s1->cur == s1->end) {
        func_8000CC60(0x85);
        return;
    }
    func_80058A4C(arg0->m24);
    node = s1->cur->m28;
    while (node->m8 != 2) {
        func_80058A4C(arg0->m24);
        node = s1->cur->m28;
    }
    bit = func_8004A124(arg0->m28, node->m4);
    if (bit != 0) {
        func_80048840(arg0->m28, bit);
    }
    cur = s1->cur;
    if (!(func_80048DAC(arg0->m28, cur->x, cur->y) & 0xFF)) {
        func_80048E3C(arg0->m28, s1->cur, 1);
    }
    func_8000CC60(0x80);
}
