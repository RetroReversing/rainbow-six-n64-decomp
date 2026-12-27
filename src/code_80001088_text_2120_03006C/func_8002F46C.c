#include "common_local_source_940597838575.h"

void func_80017088(void *, f32, f32, s32);
void func_80017098(void *, f32, f32, f32);
void *func_80004ED8(void *, s32);
s32 func_80008E14(f32 *);
extern s32 D_80083F2C;
extern s32 gRenderState;

void func_8002F46C(void) {
    f32 sp10[3];
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;

    temp_s1 = *(void **)((s8 *)&gRenderState + 0x350CC);
    temp_v0 = func_80004ED8(temp_s1, 4);
    sp10[0] = *(f32 *)((s8 *)temp_v0 + 0);
    sp10[1] = *(f32 *)((s8 *)temp_v0 + 4);
    sp10[2] = *(f32 *)((s8 *)temp_s1 + 8);
    if (D_80083F2C != 0) {
        func_80008E14(sp10);
    }
    temp_s0 = (s8 *)temp_s1 + 0xB4;
    *(s32 *)((s8 *)temp_s1 + 0x758) = *(s32 *)((s8 *)temp_s1 + 0x758) | 4;
    func_80017088(temp_s0, -182.88f, -182.88f, 0);
    func_80017098(temp_s0, 182.88f, 182.88f, 121.92f);
}
