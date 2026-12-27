#include "common.h"

extern f64 D_8008AB50;
extern u16 gRenderState[];

void func_80031010(void);

void func_8002E360(void *arg0) {
    f32 temp_f0;

    if (*(s32 *)((s8 *)arg0 + 0x758) & 4) {
        if (*(s16 *)((s8 *)gRenderState + 0x350A6) == 0 && *(s32 *)((s8 *)arg0 + 0x11C) == 0) {
            *(s32 *)((s8 *)arg0 + 0x11C) = 1;
        }
        if ((*(s32 *)((s8 *)arg0 + 0x758) & 4) && *(s32 *)((s8 *)arg0 + 0x764) == 0) {
            return;
        }
    }
    temp_f0 = (f32)((f64) *(f32 *)((s8 *)arg0 + 0x720) - D_8008AB50);
    *(f32 *)((s8 *)arg0 + 0x720) = temp_f0;
    if ((f64) temp_f0 < 0.0) {
        *(f32 *)((s8 *)arg0 + 0x720) = 0.0f;
    }
    func_80031010();
}
