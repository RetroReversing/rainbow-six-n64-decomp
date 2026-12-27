#include "common_local_source_940597839230.h"

#define ABS(x) ((x) < 0.0f ? -(x) : (x))

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct Node {
    Vec3f pos;
    u8 padC[0x14];
    struct Node *next;
} Node;

typedef struct {
    u8 pad0[0x4C];
    Node *cur;
    u8 pad50[4];
    Node *end;
} Obj;

typedef struct {
    u8 pad0[4];
    Obj *obj;
    u8 pad8[0x3C];
} Panel;

typedef struct {
    u8 pad0[0x58];
    s32 f58;
    s32 f5C;
    u8 pad60[8];
} Map;

f32 func_8000EEF0(Vec3f *, Node *);
f32 func_80010F04(Vec3f *, void *);
s32 func_80056D8C(void *);
void func_80058300(Panel *, Map *, s32, s32);
void func_80058398(Panel *, void *);
void func_80058B60(Panel *, Vec3f *, s32);

extern s16 D_800C1F16[];
extern Panel D_800B4E10[];
extern Map D_800C1D78[];
extern Vec3f *D_800C20B0[];
extern u8 D_800B4CE8[];
extern void *D_80084C30[];

void func_80053108(s32 arg0) {
    Vec3f pos;
    s32 idx;
    Node *next;
    Node *next2;
    f32 a1;
    f32 a2;
    f32 unused[2];

    idx = D_800C1F16[arg0];
    func_80058300(&D_800B4E10[arg0], &D_800C1D78[idx], D_800C1D78[idx].f58, D_800C1D78[idx].f5C);
    func_80058398(&D_800B4E10[arg0], &D_80084C30[idx]);
    pos.x = D_800C20B0[arg0]->x;
    pos.y = D_800C20B0[arg0]->y;
    pos.z = 0.0f;
    while (D_800B4E10[arg0].obj->cur != D_800B4E10[arg0].obj->end) {
        next = D_800B4E10[arg0].obj->cur->next;
        if (func_8000EEF0(&pos, next) > 152.4) {
            if (next == D_800B4E10[arg0].obj->end) {
                break;
            }
            next2 = next->next;
            a1 = func_80010F04(&pos, next);
            a2 = func_80010F04(&pos, next2);
            if (ABS(ABS(a1 - a2) - 180.0f) > 25.0f) {
                break;
            }
        }
        D_800B4E10[arg0].obj->cur = next;
    }
    func_80058B60(&D_800B4E10[arg0], &pos, func_80056D8C(D_800B4CE8 + arg0 * 0x94));
}
