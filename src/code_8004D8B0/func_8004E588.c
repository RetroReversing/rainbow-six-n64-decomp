#include "common_local_source_940597839138.h"

typedef struct {
    u8 pad0[0xC];
    void *pC;
    u8 pad10[0x14];
    void *f24;
    u8 pad28[4];
    void *f2C;
} Obj;

void func_80041364(void *, s16, s16);
void func_80043A30(void *, void *);
void func_800441F8(void *, void *);
void *func_800443A4(Obj *, s32);
void *func_8004803C(char *, s32);
Obj *func_80048110(s32, void *);
void func_8004E34C(void);
s32 func_80061090(void);

extern char D_8008DB80[];
extern char D_8008DB8C[];
extern char D_8008DB98[];
extern char D_8008DBA4[];
extern char D_8008DBB4[];
extern char D_8008DBC4[];
extern char D_8008DBD4[];
extern char D_8008DBE0[];
extern char D_8008DBEC[];
extern char D_8008DBF8[];
extern char D_8008DC08[];
extern char D_8008DC18[];
extern char D_8008DC24[];
extern char D_8008DC30[];
extern char D_8008DC40[];
extern Obj *D_800B4A10;

void func_8004E588(Obj *arg0) {
    s32 val;
    Obj *s2;
    Obj *s3;
    void *a0;
    void *a1;
    Obj *keep = arg0;

    val = func_80061090();
    if (val == 0) {
        func_8004E34C();
        return;
    }
    s2 = func_8004803C(D_8008DB8C, 0xC);
    s3 = func_8004803C(D_8008DB98, 0xC);
    if (val == 5) {
        arg0->f2C = func_800443A4(arg0, 1);
        s2->f24 = func_8004803C(D_8008DBA4, 6);
        s3->f24 = func_8004803C(D_8008DBB4, 6);
    } else if (val == 2) {
        s2->f24 = func_8004803C(D_8008DBC4, 6);
        D_800B4A10 = func_80048110(0xC, func_8004803C(D_8008DBD4, 7));
        func_80041364(D_800B4A10->pC, 0x78, 0xC8);
        func_80043A30(func_8004803C(D_8008DBE0, 0xF), D_800B4A10);
    } else {
        a0 = func_8004803C(D_8008DB80, 0x10);
        a1 = func_8004803C(D_8008DBEC, 0xF);
        func_800441F8(a0, a1);
        keep->f2C = func_800443A4(keep, 1);
        switch (val) {
        case 3:
            s2->f24 = func_8004803C(D_8008DBF8, 6);
            s3->f24 = func_8004803C(D_8008DC08, 6);
            break;
        case 7:
            s2->f24 = func_8004803C(D_8008DC18, 6);
            s3->f24 = func_8004803C(D_8008DC24, 6);
            break;
        case 6:
            s2->f24 = func_8004803C(D_8008DC30, 6);
            s3->f24 = func_8004803C(D_8008DC40, 6);
            break;
        }
    }
}
