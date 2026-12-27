#include "common_local_source_940597839178.h"

typedef struct {
    u8 pad0[0x28];
    s32 m28;
} Sub;
typedef struct {
    s16 idx;
    u8 pad2[0xC];
} Entry;
Sub *func_80043FE8(void *);
void func_8004429C(void *, void *);
void *func_800443A4(void *, s32);
extern Entry D_800C1C58[];
extern void *D_800B4AA4[];

void func_80051390(void *arg0) {
    s32 a1 = func_80043FE8(arg0)->m28;
    s16 idx = D_800C1C58[a1].idx;
    if (idx != -1) {
        void **p = &D_800B4AA4[idx];
        func_8004429C(*p, func_800443A4(*p, a1));
    }
}
