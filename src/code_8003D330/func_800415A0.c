#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void func_8001BF18(s32 *, void *);
void func_80041070(void);
void func_8006BB00(s32 *, s32 *, s32);
extern s32 D_800848A0;
extern s32 D_800848A4;
extern void *D_800848B8;
extern void *D_800848C0;
extern s32 D_8008C450;
extern s32 D_8008C454;

void func_800415A0(void *arg0) {
    func_8001BF18(&D_800848A4, arg0);
    if (M2C_FIELD(arg0, void **, 0) != NULL) {
        M2C_FIELD(D_800848B8, u16 *, 0) = (u16) (M2C_FIELD(D_800848B8, u16 *, 0) - M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0));
        M2C_FIELD(D_800848B8, u16 *, 2) = (u16) (M2C_FIELD(D_800848B8, u16 *, 2) - M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 2));
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_80041070();
    }
    if (M2C_FIELD(arg0, void **, 8) != NULL) {
        if (((f64) M2C_FIELD(M2C_FIELD(arg0, void **, 8), f32 *, 0) == 0.0) || ((f64) M2C_FIELD(M2C_FIELD(arg0, void **, 8), f32 *, 4) == 0.0)) {
            func_8006BB00(&D_8008C450, &D_8008C454, 0xD6);
        }
        M2C_FIELD(D_800848C0, f32 *, 0) = M2C_FIELD(D_800848C0, f32 *, 0) / M2C_FIELD(M2C_FIELD(arg0, void **, 8), f32 *, 0);
        M2C_FIELD(D_800848C0, f32 *, 4) = M2C_FIELD(D_800848C0, f32 *, 4) / M2C_FIELD(M2C_FIELD(arg0, void **, 8), f32 *, 4);
    }
    D_800848A0 -= 1;
}
