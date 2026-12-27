#include "common_local_source_940597839308.h"

typedef struct {
    s16 x;
    s16 y;
    s32 *ptr;
    u8 pad8[8];
    s16 *val;
} Obj;

void func_8001C1CC(s32);
void func_8001C334(void);
void func_8001C6C8(f32, f32);
void func_8001C7BC(u8);
void func_8001C7D4(u8, u8, u8);
void func_8001C884(char *);
void func_8005459C(s32, s32, s32, s32, s32, s32, s32, s32);
char *func_80062590(s32);

extern s32 D_80084C20;
extern u8 D_80085064;
extern u8 D_80085065;
extern u8 D_80085066;
extern s32 D_8008A18C;
extern s32 D_8008A188;
extern s32 D_8008A184;

void func_8005AA3C(Obj *arg0, f32 arg1, f32 arg2, u8 arg3, f32 arg4) {
    Obj *obj = arg0;
    func_8005459C((s32)arg1, (s32)arg2, obj->x, obj->y, 5, 8, 0x1F, (s32)(arg4 * 192.0f));
    arg1 += 15.0f;
    func_8001C1CC(D_80084C20);
    func_8001C7D4(D_80085064, D_80085065, D_80085066);
    if (arg3) {
        func_8001C7BC((u8)(arg4 * 255.0f));
    } else {
        func_8001C7BC((u8)(arg4 * 128.0f));
    }
    func_8001C334();
    func_8001C6C8(arg1, (arg2 + obj->y) - 4.0f);
    func_8001C884(func_80062590(*obj->ptr));
    func_8001C6C8(arg1 + 140.0f, (arg2 + obj->y) - 4.0f);
    switch (*obj->val) {
    case 0:
        func_8001C884(func_80062590(D_8008A18C));
        break;
    case 1:
        func_8001C884(func_80062590(D_8008A188));
        break;
    case 2:
        func_8001C884(func_80062590(D_8008A184));
        break;
    }
}
