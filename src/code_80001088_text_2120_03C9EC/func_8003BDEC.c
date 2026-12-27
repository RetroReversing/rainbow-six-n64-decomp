#include "common_local_source_940597838794.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    Vec3f pos;        // 0x000
    u8 padC[0x104];
    void *m110;       // 0x110
    u8 pad114[0x1AC];
    s32 state;        // 0x2C0
    u8 pad2C4[0x444];
    Vec3f dir;        // 0x708
    u8 pad714[0x14];
    Vec3f start;      // 0x728
    s32 m734;         // 0x734
    u8 pad738[0x2C];
    s32 m764;         // 0x764
    u8 pad768[0x10];
    s32 m778;         // 0x778
    u8 pad77C[0x1A8];
    f32 timer;        // 0x924
    f32 angle;        // 0x928
    u8 pad92C[0x14];
    Vec3f step;       // 0x940
} Actor;

void func_80025BB0(void *, Vec3f *);
f32 func_80012BFC(f32, f32);
void func_80019B90(Actor *, s32, s32);
void func_8002E014(Actor *, Vec3f);
void func_8002FD98(Actor *, s32);
s32 func_800305C4(Actor *, f32, f32);
void func_80033290(Actor *);
void func_80058C04(s32, s32);
void func_80058E80(s32, f32);
extern s32 D_8008A154;
extern f64 D_8008B4A8;
extern f32 D_800E61F8;
s32 func_8003BDEC(Actor *arg0) {
    Vec3f v;
    s32 idx = arg0->m764 - 1;

    switch (arg0->state) {
    case 0:
        func_80025BB0(arg0->m110, &v);
        arg0->angle = func_80012BFC(v.y, v.x) - 180.0f;
        arg0->state = 1;
    case 1:
        if (!func_800305C4(arg0, arg0->angle, 180.0f)) {
            return 0;
        }
        arg0->state = 1;
    case 2:
        arg0->m734 = 1;
        arg0->start = arg0->pos;
        v.x = arg0->pos.x + (arg0->dir.x * D_8008B4A8);
        v.y = arg0->pos.y + (arg0->dir.y * D_8008B4A8);
        v.z = arg0->pos.z + D_8008B4A8;
        func_8002E014(arg0, v);
        func_8002FD98(arg0, 1);
        arg0->step.x = (arg0->pos.x - arg0->start.x) / 70.0f;
        arg0->step.y = (arg0->pos.y - arg0->start.y) / 70.0f;
        arg0->step.z = (arg0->pos.z - arg0->start.z) / 70.0f;
        func_80019B90(arg0, 3, 0x12016);
        func_80019B90(arg0, 2, 0x12016);
        if (arg0->m764) {
            func_80058C04(idx, D_8008A154);
            arg0->m778 = 1;
        }
        arg0->state = 3;
    case 3:
        {
            const f32 c70 = 70.0f;
            arg0->start.x += arg0->step.x * D_800E61F8;
            arg0->start.y += arg0->step.y * D_800E61F8;
            arg0->start.z += arg0->step.z * D_800E61F8;
            arg0->timer += D_800E61F8;
            {
                f32 ratio = arg0->timer / c70;
                if (arg0->m764) {
                    func_80058E80(idx, ratio);
                }
            }
            if (arg0->timer < c70) {
                return 0;
            }
        }
        arg0->state = 4;
    case 4:
        if (arg0->m764) {
            func_80058E80(idx, 1.0f);
            arg0->m778 = 0;
        }
        arg0->m734 = 0;
        arg0->m110 = NULL;
        func_80033290(arg0);
        return 1;
    }
    return 0;
}
