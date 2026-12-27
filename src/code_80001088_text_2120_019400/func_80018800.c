#include "common_local_source_940597838151.h"

void func_80018650(f32 *, void *);
void func_800186FC(f32 *, void *, f32 *);

void func_80018800(f32 *arg0, void *arg1, void *arg2) {
    f32 sp10[4];
    f32 sp20[4];
    f32 sp30[4];

    func_80018650(sp10, arg2);
    sp10[0] = -sp10[0];
    sp10[1] = -sp10[1];
    sp10[2] = -sp10[2];
    func_800186FC(sp20, arg1, sp10);
    func_800186FC(sp30, sp10, sp10);
    arg0[0] = sp20[0] / sp30[3];
    arg0[1] = sp20[1] / sp30[3];
    arg0[2] = sp20[2] / sp30[3];
    arg0[3] = sp20[3] / sp30[3];
}
