#include "common_local_source_940597839312.h"

typedef struct {
    u8 pad0[2];
    s16 yOff;
    s32 **label;
    u8 pad8[8];
    s16 *count;
} MenuItem;

void func_80005448(void);
void func_80014F64(char *, s32);
void func_8001C1CC(s32);
void func_8001C334(void);
void func_8001C6C8(f32, f32);
void func_8001C7BC(u8);
void func_8001C7D4(s32, s32, s32);
void func_8001C884(s32);
void func_8005557C(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80062590(s32);

extern s32 D_80084C20;
extern char D_80085018[];
extern u8 D_80085047;
extern s32 D_80089968;
extern s32 D_8008996C;
extern s32 D_80089970;
extern s32 D_80089974;
extern s32 D_8008A1E8;
extern s32 D_8008A280;

void func_8005B718(MenuItem *arg0, f32 arg1, f32 arg2, u8 arg3, f32 arg4) {
    MenuItem *obj = arg0;
    arg1 += 10.0f;
    func_8001C1CC(D_80084C20);
    func_8001C7D4(0xFF, 0xFF, 0xFF);
    if (arg3) {
        func_8001C7BC((u8)(arg4 * 255.0f));
    } else {
        func_8001C7BC((u8)(arg4 * 128.0f));
    }
    func_8001C334();
    func_8001C6C8(arg1, (arg2 + (f32)obj->yOff) - 4.0f);
    func_8001C884(func_80062590(*obj->label));
    func_8001C6C8(arg1 + 160.0f, (arg2 + (f32)obj->yOff) - 4.0f);
    func_8001C884(func_80062590((*obj->count > 0) ? D_8008A1E8 : D_8008A280));
    func_80005448();
    D_80085047 = (u8)(arg4 * 255.0f);
    func_80014F64(D_80085018, 1);
    func_8005557C(D_80089970, 0, (s32)(arg1 + 125.0f), (s32)(arg2 - 4.0f), 0xF, 6, 0xFF, 0xFF, 0xFF, (s32)(arg4 * 255.0f));
    func_8005557C(D_80089974, 0, (s32)(arg1 + 125.0f), (s32)(arg2 + 3.0f), 0xF, 6, 0xFF, 0xFF, 0xFF, (s32)(arg4 * 255.0f));
    func_8005557C(D_80089968, 0, (s32)(arg1 + 300.0f), (s32)(arg2 - 3.0f), 0xA, 0xA, 0xFF, 0xFF, 0xFF, (s32)(arg4 * 255.0f));
    func_8005557C(D_8008996C, 0, (s32)(arg1 + 316.0f), (s32)(arg2 - 3.0f), 0xA, 0xA, 0xFF, 0xFF, 0xFF, (s32)(arg4 * 255.0f));
}
