#include "common_local_source_940597839299.h"

typedef struct {
    u8 r, g, b, a;
} Color;
extern Color D_80084FF0;
extern Color D_80084FF4[4];
extern Color D_80085004[3];
extern u8 gRenderState[];

void func_80059554(f32);
void func_80059A60(s32, f32);
void func_80059E68(s32, f32);

void func_8005A23C(f32 arg0) {
    s32 i;
    if (arg0 != 0.0f) {
        D_80084FF0.a = (u8)(arg0 * 192.0f);
        for (i = 0; i < 4; i++) {
            D_80084FF4[i].a = (u8)(arg0 * 192.0f);
        }
        for (i = 0; i < 3; i++) {
            D_80085004[i].a = (u8)(arg0 * 192.0f);
        }
        if ((*(s16 *)(gRenderState + 0x328E4)) == 1) {
            func_80059554(arg0);
        }
        for (i = 0; i < (*(s16 *)(gRenderState + 0x328E4)); i++) {
            if ((*(s16 *)(gRenderState + 0x328E4)) == 1) {
                func_80059A60(i, arg0);
            }
            func_80059E68(i, arg0);
        }
    }
}
