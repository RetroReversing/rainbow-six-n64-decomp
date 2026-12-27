#include "common.h"

s32 func_80046468();
s32 func_8007A820();
s32 strlen();
extern s32 *D_80084910;

s32 func_80046524(s32 arg0, s32 arg1) {
    s32 *node;
    s32 *found;

    if (arg1 == 0) {
        return func_80046468(arg0, &arg1);
    }
    strlen(arg0);
    node = D_80084910;
    while (node != NULL) {
        found = (s32 *)node[0];
        if (func_8007A820(found, arg0) != 0) {
            node = (s32 *)node[1];
        } else {
            return found[9];
        }
    }
    node = (&D_80084910)[arg1];
    while (node != NULL) {
        found = (s32 *)node[0];
        if (func_8007A820(found, arg0) != 0) {
            node = (s32 *)node[1];
        } else {
            return found[9];
        }
    }
    return 0;
}
