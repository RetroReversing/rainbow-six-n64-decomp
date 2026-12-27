#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
extern M2C_UNK gRenderState;

M2C_UNK unpackFlagBitfields(M2C_UNK *, void *);
M2C_UNK decodePasswordChars(M2C_UNK *, s32);
s32 isValidPassword(M2C_UNK *);

s32 func_80060C5C(s32 arg0) {
    M2C_UNK sp10;

    decodePasswordChars(&sp10, arg0);
    if (isValidPassword(&sp10) & 0xFF) {
        unpackFlagBitfields(&sp10, (char *)&gRenderState + 0x32628);
        return 1;
    }
    return 0;
}
