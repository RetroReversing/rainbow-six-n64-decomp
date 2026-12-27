#include "common_local_source_940597839347.h"

typedef s32 M2C_UNK;
extern M2C_UNK gRenderState;

M2C_UNK func_8006319C(M2C_UNK *, void *);
M2C_UNK decodePasswordChars(M2C_UNK *, s32);
s32 func_80063630(M2C_UNK *);

s32 func_80060C5C(s32 arg0) {
    M2C_UNK sp10;

    decodePasswordChars(&sp10, arg0);
    if (func_80063630(&sp10) & 0xFF) {
        func_8006319C(&sp10, (char *)&gRenderState + 0x32628);
        return 1;
    }
    return 0;
}
