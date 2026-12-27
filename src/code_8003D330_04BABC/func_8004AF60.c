#include "common_local_source_940597839084.h"

extern void func_8005459C(s32, s32, s32, s32, s32, s32, s32, s32);

void func_8004AF60(s32 x, s32 y, s32 w, s32 h, s32 r, s32 g, s32 b, s32 a) {
    s32 cy = y + h / 2;
    s32 cx = x + w / 2;
    s32 x2;
    s32 y2;

    func_8005459C(0, cy, x + 6, 2, r, g, b, a);
    x2 = x + w;
    y2 = y + h;
    func_8005459C(x2 - 6, cy, w / 4 + 6, 2, r, g, b, a);
    func_8005459C(cx, y - 0xB, 5, 0xB, r, g, b, a);
    func_8005459C(cx, y2, 5, 0xB, r, g, b, a);
    func_8005459C(x, y, w, 2, r, g, b, a);
    func_8005459C(x, y2, w, -2, r, g, b, a);
    func_8005459C(x, y + 2, 5, h - 4, r, g, b, a);
    func_8005459C(x2, y + 2, -5, h - 4, r, g, b, a);
    x -= 10;
    y -= 5;
    w += 20;
    h += 10;
    func_8005459C(x, y, w, 2, r, g, b, a);
    func_8005459C(x, y + h, w, -2, r, g, b, a);
    func_8005459C(x, y + 2, 5, h - 4, r, g, b, a);
    func_8005459C(x + w, y + 2, -5, h - 4, r, g, b, a);
}
