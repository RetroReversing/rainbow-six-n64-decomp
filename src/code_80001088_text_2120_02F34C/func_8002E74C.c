#include "common_local_source_940597838566.h"

typedef struct {
    u8 pad0[0xA8];
} Elem;

typedef struct {
    u8 pad0[0xA0];
    Elem *unkA0;
    u8 padA4[0x4];
    u8 unkA8[0xC];
    u8 unkB4[0x698];
    s32 unk74C;
    u8 pad750[0x8];
    s32 unk758;
    u8 pad75C[0x208];
} Obj;

typedef struct {
    u8 pad0[0x32560];
    Obj *objs[1];
} Global;

void func_8000F210(void *, f32, f32, f32);
void func_80017088(void *, f32, f32, f32);
void func_80017098(void *, f32, f32, f32);
Obj *func_80019524(s32, void *);
extern Elem D_8007E6B0[];
extern s32 D_80083C34;
extern Global gRenderState;
extern s32 func_8002E988;

Obj *func_8002E74C(s32 arg0) {
    Obj *obj;
    void *sub;

    obj = func_80019524(0x964, &func_8002E988);
    func_8000F210(obj->unkA8, 0.75f, 0.75f, 0.75f);
    sub = obj->unkB4;
    if (arg0 == 0x42) {
        func_80017088(sub, -182.88f, -91.44f, 0.0f);
        func_80017098(sub, 182.88f, 91.44f, 121.92f);
    } else {
        func_80017088(sub, -152.4f, -91.44f, 0.0f);
        func_80017098(sub, 152.4f, 91.44f, 121.92f);
    }
    obj->unk758 |= 0x10;
    obj->unk74C = 1;
    obj->unkA0 = &D_8007E6B0[arg0];
    gRenderState.objs[D_80083C34] = obj;
    D_80083C34++;
    return obj;
}
