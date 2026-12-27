#include "common_local_source_940597839150.h"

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
void func_8004EDD4(void);
s32 func_80060EA0(void);

extern u8 D_800B4A30;
extern char D_8008DDC8[];
extern char D_8008DDD4[];
extern char D_8008DDE0[];
extern char D_8008DDF0[];
extern char D_8008DE00[];
extern char D_8008DE10[];
extern char D_8008DE20[];
extern char D_8008DE2C[];
extern char D_8008DE38[];
extern char D_8008DE44[];
extern char D_8008DE54[];
extern char D_8008DE64[];
extern char D_8008DE74[];
extern char D_8008DE84[];
extern char D_8008DE94[];
extern char D_8008DEA4[];
extern char D_8008DEB0[];

void func_8004EF18(Obj *arg0) {
    s32 val;
    Obj *s2;
    Obj *s3;
    void *a0;
    void *a1;
    void *b0;
    void *b1;

    D_800B4A30 = 0;
    val = func_80060EA0();
    if (val == 0) {
        func_8004EDD4();
        return;
    }
    s2 = func_8004803C(D_8008DDC8, 0xC);
    s3 = func_8004803C(D_8008DDD4, 0xC);
    a0 = func_8004803C(D_8008DDE0, 0xC);
    a1 = func_8004803C(D_8008DDF0, 0xF);
    if (val != 1) {
        func_80043A30(a1, a0);
    }
    arg0->f2C = func_800443A4(arg0, 1);
    if (val == 5) {
        s2->f24 = func_8004803C(D_8008DE00, 6);
        s3->f24 = func_8004803C(D_8008DE10, 6);
    } else {
        b0 = func_8004803C(D_8008DE20, 0x10);
        b1 = func_8004803C(D_8008DE2C, 0xF);
        func_800441F8(b0, b1);
        if (val == 1) {
            b1 = func_8004803C(D_8008DE38, 0xF);
            func_800441F8(b0, b1);
            s2->f24 = func_8004803C(D_8008DE44, 6);
            s3->f24 = func_8004803C(D_8008DE54, 6);
            D_800B4A30 = 1;
        } else {
            switch (val) {
            case 2:
                s2->f24 = func_8004803C(D_8008DE64, 6);
                s3->f24 = func_8004803C(D_8008DE74, 6);
                break;
            case 4:
                s2->f24 = func_8004803C(D_8008DE84, 6);
                s3->f24 = func_8004803C(D_8008DE94, 6);
                break;
            case 7:
                s2->f24 = func_8004803C(D_8008DEA4, 6);
                s3->f24 = func_8004803C(D_8008DEB0, 6);
                break;
            }
        }
    }
}
