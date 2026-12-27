#include "common_local_source_940597839162.h"

typedef struct {
    s16 count;
    s16 items[1];
} ShortList;

typedef struct {
    s16 kind;
    s16 type;
    u8 pad[0xA];
} Entry;

extern s32 func_80043BEC(s32, s32);
extern s32 func_80043FF4(s32, s32);
extern s32 func_8004413C(s32, s32);
extern s32 func_800441F8(s32, s32);
extern s32 func_800443A4(s32, s32);
extern s32 func_8004803C(char *, s32);

extern char D_8008E208[];
extern char D_8008E21C[];
extern char D_8008E22C[];
extern s32 D_800B4A60;
extern s32 D_800B4A64;
extern Entry D_800C1C58[];
extern ShortList D_800C1F1A;

void func_8004FC90(void) {
    s32 first;
    s32 a;
    s32 i;
    s32 node;

    first = 0;
    a = func_8004803C(D_8008E208, 0x10);
    for (i = 0; i < 0x14; i++) {
        node = func_800443A4(a, i);
        if (D_800C1C58[i].type != 2) {
            if (first == 0) {
                first = node;
            }
        } else {
            func_800441F8(a, node);
        }
    }
    func_80043FF4(a, first);
    func_80043BEC(first, 1);
    D_800B4A60 = func_8004803C(D_8008E21C, 0x10);
    D_800B4A64 = func_8004803C(D_8008E22C, 0x10);
    for (i = 0; i < D_800C1F1A.count; i++) {
        node = func_800443A4(D_800B4A64, D_800C1F1A.items[i]);
        func_800441F8(D_800B4A64, node);
        func_8004413C(D_800B4A60, node);
    }
}
