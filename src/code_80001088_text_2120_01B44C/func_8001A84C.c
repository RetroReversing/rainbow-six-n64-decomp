#include "common_local_source_940597838234.h"

typedef struct {
    s16 type;
} Obj;

s32 animAdvance(Obj *, f32);
void func_8001AEA0(Obj *);
void func_8001B000(Obj *);
extern f32 D_8007E440;
extern f32 gFrameTime;

void func_8001A84C(Obj *arg0, f32 arg1) {
    f32 dt;

    switch (arg0->type) {
        case 1:
            func_8001B000(arg0);
            break;
        case 0:
        case 2:
        case 3:
            func_8001AEA0(arg0);
            break;
    }
    dt = arg1 * D_8007E440;
    dt *= gFrameTime;
    animAdvance(arg0, dt);
}
