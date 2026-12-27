#include "common_local_source_940597838788.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3f pos;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    u8 kind;
    u8 active;
    u8 pad1A[2];
} Entry;

typedef struct {
    u8 pad0[0x2E748];
    Entry *arr[10];
} Global;

void *func_8001DCD8(s32);
s32 func_8001FCF0(void *, s8, s32);
extern Global gRenderState;

void func_8003BAD0(Vec3f *arg0, f32 arg1, s32 arg2) {
    s32 i = 0;

    if (gRenderState.arr[9] == NULL) {
        while (gRenderState.arr[i] != NULL) {
            i++;
        }
        gRenderState.arr[i] = func_8001DCD8(sizeof(Entry));
        func_8001FCF0(gRenderState.arr[i], 0, sizeof(Entry));
        gRenderState.arr[i]->pos.x = arg0->x;
        gRenderState.arr[i]->pos.y = arg0->y;
        gRenderState.arr[i]->pos.z = arg0->z;
        gRenderState.arr[i]->unkC = arg1;
        gRenderState.arr[i]->kind = arg2;
        gRenderState.arr[i]->active = 1;
        switch (gRenderState.arr[i]->kind) {
            case 1:
                gRenderState.arr[i]->unk10 = 180.0f;
                gRenderState.arr[i]->unk14 = 900.0f;
                break;
            case 2:
                gRenderState.arr[i]->unk10 = 180.0f;
                break;
            case 4:
                gRenderState.arr[i]->unk10 = 180.0f;
                break;
            default:
                break;
        }
    }
}
