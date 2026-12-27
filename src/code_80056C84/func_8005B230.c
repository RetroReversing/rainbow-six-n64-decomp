#include "common_local_source_940597839310.h"

typedef struct {
    u8 pad0[0x10];
    s16 *id;
} Obj;

void func_8001C1CC(s32);
void func_8001C334(void);
void func_8001C6C8(f32, f32);
void func_8001C7BC(u8);
void func_8001C7D4(u8, u8, u8);
void func_8001C884(char *);
s32 sprintf(char *, const char *, ...);

extern s32 D_80084C20;
extern u8 D_80085064;
extern u8 D_80085065;
extern u8 D_80085066;
extern char D_8008EBE0[];

void func_8005B230(Obj *arg0, f32 arg1, f32 arg2, u8 arg3, f32 arg4) {
    char sp10[0x20];

    sprintf(sp10, D_8008EBE0, *arg0->id + 1);
    func_8001C1CC(D_80084C20);
    func_8001C7D4(D_80085064, D_80085065, D_80085066);
    if (arg3) {
        func_8001C7BC((u8)(arg4 * 255.0f));
    } else {
        func_8001C7BC((u8)(arg4 * 128.0f));
    }
    func_8001C334();
    func_8001C6C8(arg1, arg2);
    func_8001C884(sp10);
}
