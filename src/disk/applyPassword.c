#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
extern M2C_UNK gRenderState;

M2C_UNK unpackFlagBitfields(M2C_UNK *, void *);
M2C_UNK decodePasswordChars(M2C_UNK *, s32);
s32 isValidPassword(M2C_UNK *);

/* Decodes a typed password; if it is valid, unpacks its flags into the render state and returns 1. */ s32 applyPassword(s32 chars) {
    M2C_UNK password;

    decodePasswordChars(&password, chars);
    if (isValidPassword(&password) & 0xFF) {
        unpackFlagBitfields(&password, (char *)&gRenderState + 0x32628);
        return 1;
    }
    return 0;
}
