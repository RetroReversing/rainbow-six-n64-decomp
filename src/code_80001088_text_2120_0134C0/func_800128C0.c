#include "common.h"

extern void func_8001C6C8(f32, f32);
extern void func_8001C7D4(u8, u8, u8);
extern s32 func_8001C1CC(s32);
extern s32 func_8001C334(void);
extern s32 func_8001C884(char *);
extern s32 func_80053EE8(s32, s32 *, s32 *, s32 *, s32 *, s32 *);
extern s32 sprintf(char *, char *, ...);
extern s32 D_8007E5B4;
extern char D_800878DC[];
extern char D_800878EC[];
extern char D_800878FC[];
extern char D_80087910[];
extern char D_80087928[];
extern char D_80087938[];
extern u8 gRenderState[];

void func_800128C0(void) {
    char sp18[0x100];
    s32 sp118;
    s32 sp11C;
    s32 sp120;
    s32 sp124;
    s32 sp128;
    s32 var_s0;
    u8 var_a1;
    u8 var_a2;
    void *temp_v0;

    func_80053EE8(0, &sp118, &sp11C, &sp120, &sp124, &sp128);
    temp_v0 = *(void **)(*(u8 **)(*(u8 **)((u8 *)&gRenderState + 0x32A80) + 0x1A4) + 0x114);
    var_s0 = 0;
    if (temp_v0 != NULL) {
        var_s0 = *(s16 *)((u8 *)temp_v0 + 0xA);
    }
    func_8001C1CC(D_8007E5B4);
    if (var_s0 == 0) {
        func_8001C7D4(0xFF, 0, 0);
    } else {
        func_8001C7D4(0xFF, (u8) 0xFF, (u8) 0xFF);
    }
    func_8001C334();
    sprintf(sp18, D_800878DC, var_s0);
    func_8001C6C8(64.0f, 32.0f);
    func_8001C884(sp18);
    func_8001C7D4(0xFF, 0xFF, 0xFF);
    func_8001C334();
    sprintf(sp18, D_800878EC, sp118);
    func_8001C884(sp18);
    sprintf(sp18, D_800878FC, sp120);
    func_8001C6C8(64.0f, 52.0f);
    func_8001C884(sp18);
    sprintf(sp18, D_80087910, sp11C);
    func_8001C6C8(64.0f, 72.0f);
    func_8001C884(sp18);
    sprintf(sp18, D_80087928, sp124);
    func_8001C6C8(64.0f, 92.0f);
    func_8001C884(sp18);
    sprintf(sp18, D_80087938, sp128);
    if (sp128 >= 0x401) {
        func_8001C7D4(0xFF, 0, 0);
    }
    func_8001C6C8(64.0f, 112.0f);
    func_8001C884(sp18);
    func_8001C7D4(0xFF, 0xFF, 0xFF);
    func_8001C334();
}
