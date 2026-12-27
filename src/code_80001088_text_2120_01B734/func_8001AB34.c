#include "common_local_source_940597838242.h"

void func_8000F1CC(void *, void *);
void func_80018650(void *, void *);
void func_8001A8FC(void *, s32);
s32 func_8001A90C(void *, s32);
extern f64 D_80087D20;

void func_8001AB34(void *arg0, f32 arg1) {
    f32 temp_fv0;
    s32 temp_v1;

    temp_v1 = *(u16 *)arg0 & 0x7F;
    temp_fv0 = (f32) (D_80087D20 / (f64) arg1);
    *(f32 *)((char *)arg0 + 0x30) = temp_fv0;
    *(f32 *)((char *)arg0 + 0x2C) = temp_fv0;
    switch (temp_v1) {
    case 1:
        func_80018650((char *)arg0 + 0x1C, *(void **)((char *)arg0 + 0x34));
        break;
    case 0:
    case 2:
    case 3:
        func_8000F1CC((char *)arg0 + 0x1C, *(void **)((char *)arg0 + 0x34));
        break;
    }
    func_8001A8FC(arg0, 2);
    func_8001A90C(arg0, 4);
}
