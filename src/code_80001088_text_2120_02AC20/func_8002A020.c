#include "common_local_source_940597838485.h"

typedef struct { f32 x, y, z; } Vec3f;

extern void *D_800EACB8;
void *func_8001DCD8(s32);
void func_8001FCF0(void *, s32, s32);
void func_800233A8(void *, s32);
void func_80009A10(Vec3f *);

void func_8002A020(void) {
    s32 i;
    Vec3f v1;
    Vec3f v2;
    Vec3f v3;

    D_800EACB8 = func_8001DCD8(0x88);
    func_8001FCF0(D_800EACB8, 0, 0x88);
    func_800233A8(D_800EACB8, 0);

    for (i = 0; i < 4; i++) {
        v1.x = 3718.56f;
        v1.y = 1033.272f;
        v1.z = 124.968f;
        func_80009A10(&v1);
    }
    for (i = 0; i < 4; i++) {
        v2.x = 5684.52f;
        v2.y = 487.68f;
        v2.z = -216.408f;
        func_80009A10(&v2);
    }
    for (i = 0; i < 4; i++) {
        v3.x = 3718.56f;
        v3.y = 908.304f;
        v3.z = 566.928f;
        func_80009A10(&v3);
    }
}
