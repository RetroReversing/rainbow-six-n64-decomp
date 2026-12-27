#include "common_local_source_940597838300.h"

void func_8001D510(s32);
void func_8001D538(s32);
void func_8001D588(s32);
s32 func_8001DCD8(s32);
void func_8001E030(s32);
void func_80063818(char *, s32, s32, s32);
s32 sprintf(char *, const char *, ...);

extern s32 D_8007E4E0;
extern char D_80087D50[];
extern s32 D_800E8220;
extern s32 D_800EAC34;

void func_8001D628(u16 *src, s32 width, s32 height) {
    char buf[0x40];
    s32 size;
    s32 y;
    s32 x;
    u16 px;
    s32 r, g, b;

    size = (width * height * 3) + 0x36;
    D_800EAC34 = func_8001DCD8(size);
    D_800E8220 = 0;
    func_8001D538(0x4D42);
    func_8001D588(size);
    func_8001D538(0);
    func_8001D538(0);
    func_8001D588(0x36);
    func_8001D588(0x28);
    func_8001D588(width);
    func_8001D588(height);
    func_8001D538(1);
    func_8001D538(0x18);
    func_8001D588(0);
    func_8001D588((width * 3) * height);
    func_8001D588(0);
    func_8001D588(0);
    func_8001D588(0);
    func_8001D588(0);
    for (y = height - 1; y >= 0; y--) {
        for (x = 0; x < width; x++) {
            px = src[y * width + x];
            r = (px >> 11) & 0x1F;
            g = (px >> 6) & 0x1F;
            b = (px >> 1) & 0x1F;
            func_8001D510(b << 3);
            func_8001D510(g << 3);
            func_8001D510(r << 3);
        }
    }
    sprintf(buf, D_80087D50, D_8007E4E0++);
    func_80063818(buf, D_800EAC34, D_800E8220, 1);
    func_8001E030(D_800EAC34);
}
