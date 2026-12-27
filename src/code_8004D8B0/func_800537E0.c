#include "common_local_source_940597839233.h"

typedef struct { u8 data[0x94]; } S94;
typedef struct { u8 data[0x44]; } S44;
void func_8001C628(s32 *);
void func_800559A4(void *);
void func_800583BC(void *);
void func_8005A234(void);
extern s32 *D_80084C20;
extern s32 *D_80084C24;
extern s32 D_800B4CE4;
extern S94 D_800B4CE8[];
extern S44 D_800B4E10[];
extern s32 D_800E9910;

void func_800537E0(void) {
    s32 i;

    func_8001C628(D_80084C24);
    func_8001C628(D_80084C20);
    func_8005A234();
    for (i = 0; i < D_800B4CE4; i++) {
        func_800559A4(&D_800B4CE8[i]);
        if (D_800E9910 == 2 || D_800E9910 == 3) {
            func_800583BC(&D_800B4E10[i]);
        }
    }
}
