#include "common_local_source_940597839144.h"

typedef struct {
    u8 pad0[0x24];
    void *f24;
    u8 pad28[4];
    void *f2C;
} Obj;

void func_80043A30(void *, void *);
void func_800441F8(void *, void *);
void *func_800443A4(Obj *, s32);
void *func_8004803C(char *, s32);
void func_8004E96C(void);
s32 func_80060CA8(s32);

extern char D_8008DCB8[];
extern char D_8008DCC4[];
extern char D_8008DCD0[];
extern char D_8008DCE0[];
extern char D_8008DCF0[];
extern char D_8008DD00[];
extern char D_8008DD10[];
extern char D_8008DD1C[];
extern char D_8008DD28[];
extern char D_8008DD38[];
extern char D_8008DD48[];
extern char D_8008DD58[];
extern char D_8008DD68[];
extern char D_8008DD7C[];

void func_8004EAB4(Obj *arg0) {
    s32 val;
    Obj *s2;
    Obj *s3;
    void *a0;
    void *a1;
    void *b0;
    void *b1;

    val = func_80060CA8(-1);
    if (val == 0) {
        func_8004E96C();
        return;
    }
    s2 = func_8004803C(D_8008DCB8, 0xC);
    s3 = func_8004803C(D_8008DCC4, 0xC);
    a0 = func_8004803C(D_8008DCD0, 0xC);
    a1 = func_8004803C(D_8008DCE0, 0xF);
    if (val != 8) {
        func_80043A30(a1, a0);
    }
    arg0->f2C = func_800443A4(arg0, 1);
    if (val == 5) {
        s2->f24 = func_8004803C(D_8008DCF0, 6);
        s3->f24 = func_8004803C(D_8008DD00, 6);
    } else {
        b0 = func_8004803C(D_8008DD10, 0x10);
        b1 = func_8004803C(D_8008DD1C, 0xF);
        func_800441F8(b0, b1);
        switch (val) {
        case 2:
            s2->f24 = func_8004803C(D_8008DD28, 6);
            s3->f24 = func_8004803C(D_8008DD38, 6);
            break;
        case 4:
            s2->f24 = func_8004803C(D_8008DD48, 6);
            s3->f24 = func_8004803C(D_8008DD58, 6);
            break;
        case 8:
            s2->f24 = func_8004803C(D_8008DD68, 6);
            s3->f24 = func_8004803C(D_8008DD7C, 6);
            break;
        }
    }
}
