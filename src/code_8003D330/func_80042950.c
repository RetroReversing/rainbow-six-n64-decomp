#include "common_local_source_940597838905.h"

extern s32 func_8004232C;
extern s32 func_80042A2C;
extern s32 func_80042A64;
void *func_80041214(void);
void func_800425E8(void *, s16);
s32 func_80021EF4(s32);
void func_80042C34(void *, s32);
void *func_800459C4(s32, void *);

typedef struct {
    void *f0;
    void *f4;
    u16 *f8;
    void *fC;
    s32 f10;
    s32 f14;
    s16 f18;
    s16 f1A;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    u16 *f2C;
} Obj;

Obj *func_80042950(u16 *arg0, s32 arg1) {
    Obj *obj;
    u16 *p;

    obj = func_800459C4(0x30, &func_8004232C);
    obj->f0 = &func_80042A2C;
    obj->f4 = &func_80042A64;
    obj->fC = func_80041214();
    obj->f10 = 0;
    obj->f14 = 0;
    obj->f18 = 0;
    func_800425E8(obj, 0);
    obj->f24 = arg1;
    obj->f28 = func_80021EF4(arg1);
    func_80042C34(obj, 0);
    if (arg0 != NULL) {
        obj->f8 = arg0;
    } else {
        p = func_800459C4(4, NULL);
        obj->f8 = p;
        p[0] = obj->f2C[1];
        obj->f8[1] = obj->f2C[2];
    }
    return obj;
}
