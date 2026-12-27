#include "common_local_source_940597838430.h"

extern void *D_8007E6A0;

typedef struct Node {
    s32 flag;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    void *p18;
    void *p1C;
    void *p20;
    void *p24;
    void *p28;
    void *p2C;
    void *p30;
    void *p34;
    void *p38;
    void *p3C;
    void *p40;
} Node;

void *func_80025FB8(f32 *arg0, f32 *arg1) {
    Node *var_v1;

    var_v1 = *(Node **)((u8 *)D_8007E6A0 + 0x60);
    while (var_v1->flag != 0) {
        if (arg0[0] < var_v1->fC) {
            if (arg0[1] < var_v1->f10) {
                if (arg0[2] < var_v1->f14) {
                    *arg1 = var_v1->f8;
                    var_v1 = var_v1->p24;
                } else {
                    *arg1 = var_v1->f14;
                    var_v1 = var_v1->p28;
                }
            } else {
                if (arg0[2] < var_v1->f14) {
                    *arg1 = var_v1->f8;
                    var_v1 = var_v1->p2C;
                } else {
                    *arg1 = var_v1->f14;
                    var_v1 = var_v1->p30;
                }
            }
        } else if (arg0[1] < var_v1->f10) {
            if (arg0[2] < var_v1->f14) {
                *arg1 = var_v1->f8;
                var_v1 = var_v1->p34;
            } else {
                *arg1 = var_v1->f14;
                var_v1 = var_v1->p38;
            }
        } else {
            if (arg0[2] < var_v1->f14) {
                *arg1 = var_v1->f8;
                var_v1 = var_v1->p3C;
            } else {
                *arg1 = var_v1->f14;
                var_v1 = var_v1->p40;
            }
        }
    }
    return (u8 *)var_v1 + 4;
}
