#include "common_local_source_940597838564.h"

void func_8002E360(void *arg0);
void func_8002E410(void *arg0);
void func_8002E44C(void *arg0);
void func_80074710(void *a, void *b, void *c, int d);
extern int D_8008AAE8;
extern int D_8008AB10;
extern int D_8008AB14;

void func_8002E454(void *arg0) {
    s32 temp_v1;

    temp_v1 = *(s32 *)((s8 *)arg0 + 0x74C);
    switch (temp_v1) {
    case 0:
        func_8002E360(arg0);
        break;
    case 1:
        func_8002E410(arg0);
        break;
    case 2:
        break;
    case 3:
        func_8002E44C(arg0);
        break;
    default:
        func_80074710(&D_8008AAE8, &D_8008AB10, &D_8008AB14, 0x2C8);
        for (;;) {}
    }
}
