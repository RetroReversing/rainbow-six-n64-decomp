#include "common_local_source_940597838455.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    s32 active;
    f32 x;
    f32 y;
    f32 z;
    Vec2f screen[4];
    s32 timer[4];
} Flare;

typedef struct {
    u8 pad0[0x8];
    s32 idx;
    u8 padC[0x9C];
    f32 cx;
    f32 cy;
} Cam;

extern Flare D_800C4618;
extern Cam *D_8007E304;
extern char D_800816C0[];
extern f32 D_80081700[];
extern f32 D_80081714[];
extern const s32 D_800894D4;

extern void func_8001638C(f32 x, f32 y, f32 z, f32 *ox, f32 *oy);
extern void func_80014F64(void *mat, s32 arg1);
extern void func_80005964(s32 id, f32 x, f32 y, f32 w, f32 h);

void func_80028B54(void) {
    s32 idx;
    f32 size;
    s32 i;
    f32 fx;
    f32 fy;
    f32 sz;

    if (D_800C4618.active && D_8007E304 != NULL) {
        idx = D_8007E304->idx;
        func_8001638C(D_800C4618.x, D_800C4618.y, D_800C4618.z, &D_800C4618.screen[idx].x, &D_800C4618.screen[idx].y);
        if (D_800C4618.timer[idx] != 36.0) {
            size = (1.0 - D_800C4618.timer[idx] / 36.0) * 2.0;
            if (size > 0.0) {
                func_80014F64(D_800816C0, 0);
                func_80005964(D_800894D4, D_800C4618.screen[idx].x, D_800C4618.screen[idx].y, size, size);
                for (i = 0; i < 5; i++) {
                    fx = D_8007E304->cx + (D_800C4618.screen[idx].x - D_8007E304->cx) * D_80081700[i];
                    fy = D_8007E304->cy + (D_800C4618.screen[idx].y - D_8007E304->cy) * D_80081700[i];
                    sz = size * D_80081714[i];
                    func_80005964(D_800894D4 + 1 + (i & 1), fx, fy, sz, sz);
                }
            }
        }
    }
}
