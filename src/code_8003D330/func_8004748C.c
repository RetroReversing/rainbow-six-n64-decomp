#include "common_local_source_940597839024.h"

typedef struct {
    u8 pad0[0x24];
    s32 m24;
    s32 m28;
} Obj;

s32 func_8007A820(const char *, const char *);
extern const char D_8008C884[];
extern const char D_8008C88C[];
extern const char D_8008C894[];
extern const char D_8008C89C[];
extern const char D_8008C8A4[];
extern const char D_8008C8B0[];
extern const char D_8008C8B8[];
extern const char D_8008C8C0[];
extern const char D_8008C8CC[];
extern const char gRenderState[];

void func_8004748C(Obj *arg0) {
    Obj *s2 = arg0;
    const char *s1 = gRenderState + 0x24B30;

    if (func_8007A820(s1, D_8008C884) == 0) {
        arg0->m24 = 0;
    } else if (func_8007A820(s1, D_8008C88C) == 0) {
        arg0->m24 = 1;
    } else if (func_8007A820(s1, D_8008C894) == 0) {
        arg0->m24 = 2;
    } else if (func_8007A820(s1, D_8008C89C) == 0) {
        arg0->m24 = 3;
    } else if (func_8007A820(s1, D_8008C8A4) == 0) {
        arg0->m24 = 4;
    } else if (func_8007A820(s1, D_8008C8B0) == 0) {
        arg0->m28 |= 1;
    } else if (func_8007A820(s1, D_8008C8B8) == 0) {
        arg0->m28 |= 2;
    } else if (func_8007A820(s1, D_8008C8C0) == 0) {
        arg0->m28 |= 4;
    } else if (func_8007A820(s1, D_8008C8CC) == 0) {
        s2->m28 |= 8;
    }
}
