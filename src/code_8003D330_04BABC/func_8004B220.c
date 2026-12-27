#include "common_local_source_940597839085.h"

void func_8005459C(s32, s32, s32, s32, s32, s32, s32, s32);

void func_8004B220(s32 x, s32 y, s32 w, s32 h, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 t) {
    s32 i;
    s32 j;
    s32 cx;
    s32 cy;
    s32 endX;
    s32 width;
    s32 right;
    s32 edge;

    if (t < 0.5) {
        t = t * 2.0;
    } else {
        t = (1.0 - t) * 2.0;
    }
    endX = x + w;
    width = 0x50;
    cx = (s32)((f32)(endX - 0xA0) * t);
    cx += width;
    cy = y;
    for (j = 0; j < 3; j++) {
        cy -= 3;
        cx -= 10;
        func_8005459C(0, cy, cx - width, 3, arg4, arg5, arg6, arg7);
        for (i = -8; i < 8; i++) {
            func_8005459C(cx + i * 10, cy, 10, 3, arg4, arg5, arg6, ((i < 0 ? -i : i) * arg7) / 8);
        }
        right = cx + 80;
        func_8005459C(right, cy, endX - right, 3, arg4, arg5, arg6, arg7);
        for (edge = endX + width / 2, i = -8; i < 0; i++) {
            func_8005459C(edge + i * 5, cy, 5, 3, arg4, arg5, arg6, ((i < 0 ? -i : i) * arg7) / 8);
        }
    }
    cy = y + h;
    for (j = 0; j < 3; j++) {
        func_8005459C(0, cy, cx - width, 3, arg4, arg5, arg6, arg7);
        for (i = -8; i < 8; i++) {
            func_8005459C(cx + i * 10, cy, 10, 3, arg4, arg5, arg6, ((i < 0 ? -i : i) * arg7) / 8);
        }
        right = cx + 80;
        func_8005459C(right, cy, endX - right, 3, arg4, arg5, arg6, arg7);
        for (edge = endX + (width / 2), i = -8; i < 0; i++) {
            func_8005459C(edge + i * 5, cy, 5, 3, arg4, arg5, arg6, ((i < 0 ? -i : i) * arg7) / 8);
        }
        cx += 10;
        cy += 3;
    }
}
