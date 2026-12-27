#include "common_local_source_940597839289.h"

extern s32 D_80084C20;
extern u8 D_80084C28;
extern u8 D_80084C29;
extern u8 D_80084C2A;
extern u8 D_80084C2B;
extern u8 D_80084C2C;
extern u8 D_80084C2D;
extern u8 D_80084C2E;
extern u8 D_80084C2F;
extern u8 D_800B4EB0[];
extern u8 D_800BDAF8[];

void func_80058C04(s32 arg0, s32 arg1) {
    u8 *p;
    s32 x0;
    s32 y0;
    s32 w;
    s32 h;
    s32 off;

    p = *(u8 **)(D_800BDAF8 + arg0 * 4);
    x0 = (s32)*(f32 *)(p + 0x38);
    y0 = (s32)*(f32 *)(p + 0x3C);
    w = (s32)(*(f32 *)(p + 0x44) - (f32)x0);
    h = (s32)(*(f32 *)(p + 0x48) - (f32)y0);
    if (arg0 >= 0) {
        off = arg0 * 0x30;
        *(u8 *)(D_800B4EB0 + off) = 1;
        *(s32 *)(D_800B4EB0 + 0x4 + off) = 0;
        *(s32 *)(D_800B4EB0 + 0x8 + off) = (s32)(x0 + w * 0.4);
        *(s32 *)(D_800B4EB0 + 0xC + off) = (s32)(y0 + h * 0.66);
        *(s32 *)(D_800B4EB0 + 0x10 + off) = (s32)(w * 0.2);
        *(s32 *)(D_800B4EB0 + 0x14 + off) = (s32)(h * 0.05);
        *(u8 *)(D_800B4EB0 + 0x18 + off) = D_80084C28;
        *(u8 *)(D_800B4EB0 + 0x19 + off) = D_80084C29;
        *(u8 *)(D_800B4EB0 + 0x1A + off) = D_80084C2A;
        *(u8 *)(D_800B4EB0 + 0x1B + off) = D_80084C2B;
        *(u8 *)(D_800B4EB0 + 0x1C + off) = D_80084C2C;
        *(u8 *)(D_800B4EB0 + 0x1D + off) = D_80084C2D;
        *(u8 *)(D_800B4EB0 + 0x1E + off) = D_80084C2E;
        *(u8 *)(D_800B4EB0 + 0x1F + off) = D_80084C2F;
        *(u8 *)(D_800B4EB0 + 0x20 + off) = 0xFF;
        *(u8 *)(D_800B4EB0 + 0x21 + off) = 0xFF;
        *(u8 *)(D_800B4EB0 + 0x22 + off) = 0xFF;
        *(u8 *)(D_800B4EB0 + 0x23 + off) = 0xC0;
        *(u8 *)(D_800B4EB0 + 0x24 + off) = 0xFF;
        *(u8 *)(D_800B4EB0 + 0x25 + off) = 0xFF;
        *(u8 *)(D_800B4EB0 + 0x26 + off) = 0xFF;
        *(u8 *)(D_800B4EB0 + 0x27 + off) = 0xC0;
        *(s32 *)(D_800B4EB0 + 0x28 + off) = D_80084C20;
        *(s32 *)(D_800B4EB0 + 0x2C + off) = arg1;
    }
}
