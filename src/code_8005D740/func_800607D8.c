#include "common.h"

s32 func_8001BF18(s32 **, s32);
s32 func_8001BF94(s32 **, s32);
s32 func_8001FCF0(s32 **, s32, s32);
s32 func_8005FCB0(s32, s32, s32, s32 *, s32, s32, s32, s32);
s32 func_8005FFF8(s32, s32, s32);
extern void *D_8007E6A0;

s32 func_800607D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 *sp20;
    s32 temp_s0;
    char buf[((s32 *) D_8007E6A0)[6]];

    sp20 = NULL;
    func_8001FCF0(buf, 0, ((s32 *) D_8007E6A0)[6]);
    func_8001BF94(&sp20, arg3);
    temp_s0 = func_8005FCB0(arg6, arg0, arg1, buf, arg2, 0, sp20, 0);
    func_8005FFF8(arg0, arg5, arg4);
    if (sp20 != NULL) {
        do {
            func_8001BF18(&sp20, *sp20);
        } while (sp20 != NULL);
    }
    return temp_s0;
}
