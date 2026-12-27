#include "common_local_source_940597839176.h"

typedef struct {
    s16 count;
    s16 items[1];
} ShortList;

typedef struct {
    s16 kind;
    u8 pad[0xC];
} Entry;

s32 func_80043BEC(s32, s32);
s32 func_80043FF4(s32, s32);
s32 func_8004413C(s32, s32);
s32 func_800441F8(s32, s32);
s32 func_800443A4(s32, s16);
s32 func_8004803C(char *, s32);

extern char D_8008E688[];
extern char D_8008E698[];
extern char D_8008E6A8[];
extern char D_8008E6B4[];
extern char D_8008E6C0[];
extern char D_8008E6D0[];
extern char D_8008E6E0[];
typedef struct {
    s32 a;
    s32 b[4];
} Pools;
extern Pools D_800B4AA0;
extern Entry D_800C1C58[];
extern ShortList D_800C1F1A;

void func_80051060(void) {
    s32 first;
    s32 a;
    s32 b;
    s32 i;
    s32 node;
    s16 id;
    s16 kind;

    first = 0;
    a = func_8004803C(D_8008E688, 0x10);
    b = func_8004803C(D_8008E698, 0x10);
    for (i = 0; i < D_800C1F1A.count; i++) {
        node = func_800443A4(b, D_800C1F1A.items[i]);
        func_800441F8(b, node);
        func_8004413C(a, node);
        if (first == 0) {
            first = node;
        }
    }
    func_80043FF4(a, first);
    func_80043BEC(first, 1);
    D_800B4AA0.a = func_8004803C(D_8008E6A8, 0x10);
    D_800B4AA0.b[0] = func_8004803C(D_8008E6B4, 0x10);
    D_800B4AA0.b[1] = func_8004803C(D_8008E6C0, 0x10);
    D_800B4AA0.b[2] = func_8004803C(D_8008E6D0, 0x10);
    D_800B4AA0.b[3] = func_8004803C(D_8008E6E0, 0x10);
    for (i = 0; i < D_800C1F1A.count; i++) {
        id = D_800C1F1A.items[i];
        kind = D_800C1C58[id].kind;
        if (kind != -1) {
            node = func_800443A4(D_800B4AA0.a, id);
            func_800441F8(D_800B4AA0.a, node);
            func_8004413C(D_800B4AA0.b[kind], node);
        }
    }
}
