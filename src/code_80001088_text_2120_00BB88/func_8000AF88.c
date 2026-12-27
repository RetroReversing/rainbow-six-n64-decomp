#include "common.h"

extern int D_800C1F7C;
void *func_80005230();
s32 func_8000D4F8();
s32 func_80031EB0();
s32 func_8003DFEC(s32, s32, f32, s32);
extern char gRenderState[];
extern s32 func_8000B060;
extern s32 func_8000B12C;

void func_8000AF88(void *arg0) {
    void *temp_s0;
    void *temp_v0;
    f32 f28;

    temp_s0 = (u8 *)arg0 + 0x20;
    func_8000D4F8(temp_s0, D_800C1F7C, 0, 0x42);
    func_80031EB0(temp_s0);
    func_8003DFEC(0, temp_s0, 100.0f, 4);
    temp_v0 = func_80005230(3);
    if (temp_v0 != NULL) {
        *(f32 *)((u8 *)temp_v0 + 0x20) = *(f32 *)((u8 *)arg0 + 0x20);
        *(f32 *)((u8 *)temp_v0 + 0x24) = *(f32 *)((u8 *)arg0 + 0x24);
        f28 = *(f32 *)((u8 *)arg0 + 0x28);
        *(s32 **)((u8 *)temp_v0 + 4) = &func_8000B060;
        *(s32 **)((u8 *)temp_v0 + 8) = &func_8000B12C;
        *(s16 *)((u8 *)temp_v0 + 0) = 0x1F;
        *(u8 *)((u8 *)temp_v0 + 0x1C) = 0xFF;
        *(u8 *)((u8 *)temp_v0 + 0x1D) = 0xFF;
        *(u8 *)((u8 *)temp_v0 + 0x1E) = 0xFF;
        *(u8 *)((u8 *)temp_v0 + 0x1F) = 0xFF;
        *(f32 *)((u8 *)temp_v0 + 0x18) = 0.15f;
        *(f32 *)((u8 *)temp_v0 + 0x28) = f28;
    }
}
