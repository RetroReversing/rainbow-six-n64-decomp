#include "common_local_source_940597838234.h"

typedef struct {
    s16 type;
} Obj;

s32 func_8001AC44(Obj *, f32);
void func_8001AEA0(Obj *);
void func_8001B000(Obj *);
extern f32 D_8007E440;
extern f32 D_800E61F8;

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
    dt *= D_800E61F8;
    func_8001AC44(arg0, dt);
}
