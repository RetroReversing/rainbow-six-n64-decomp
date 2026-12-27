#include "common_local_source_940597839160.h"

void func_80043BEC(void *, s8);
void func_80043FF4(void *, void *);
void func_800441F8(void *, void *);
void *func_800443A4(void *, s32);
void *func_8004803C(void *, s32);
extern u8 D_8008E058[];
extern u8 D_8008E068[];
extern u8 D_8008E078[];
extern u8 D_8008E088[];
extern u8 D_8008E098[];
extern u8 D_8008E0A8[];
extern u8 D_8008E0B8[];
extern u8 D_8008E0C8[];
extern u8 D_8008E0D8[];
extern u8 D_8008E0E8[];
extern u8 D_8008E0F8[];
extern u8 D_8008E108[];
typedef struct {
    u8 pad[0x24];
    void *m24;
} Obj;

void func_8004F7D0(void) {
    s32 i;
    Obj *p;
    void *c;
    for (i = (s32)func_8004803C(D_8008E058, 0); i < 2; i++) {
        p = func_8004803C(D_8008E068, 0x10);
        func_800441F8(p, func_800443A4(p, i));
        p = func_8004803C(D_8008E078, 0x10);
        func_800441F8(p, func_800443A4(p, i));
        if (i == 1) {
            p = func_8004803C(D_8008E088, 0x10);
            func_800441F8(p, func_800443A4(p, 1));
        }
    }
    p = func_8004803C(D_8008E068, 0x10);
    c = p->m24;
    if (c != NULL) {
        func_80043FF4(p, c);
        func_80043BEC(c, 1);
    }
    for (i = (s32)func_8004803C(D_8008E098, 0); i < 2; i++) {
        p = func_8004803C(D_8008E0A8, 0x10);
        func_800441F8(p, func_800443A4(p, i));
        p = func_8004803C(D_8008E0B8, 0x10);
        func_800441F8(p, func_800443A4(p, i));
        if (i == 1) {
            p = func_8004803C(D_8008E0C8, 0x10);
            func_800441F8(p, func_800443A4(p, 1));
        }
    }
    p = func_8004803C(D_8008E0A8, 0x10);
    c = p->m24;
    if (c != NULL) {
        func_80043FF4(p, c);
        func_80043BEC(c, 1);
    }
    for (i = (s32)func_8004803C(D_8008E0D8, 0); i < 2; i++) {
        p = func_8004803C(D_8008E0E8, 0x10);
        func_800441F8(p, func_800443A4(p, i));
        p = func_8004803C(D_8008E0F8, 0x10);
        func_800441F8(p, func_800443A4(p, i));
        if (i == 1) {
            p = func_8004803C(D_8008E108, 0x10);
            func_800441F8(p, func_800443A4(p, 1));
        }
    }
    p = func_8004803C(D_8008E0E8, 0x10);
    c = p->m24;
    if (c != NULL) {
        func_80043FF4(p, c);
        func_80043BEC(c, 1);
    }
}
