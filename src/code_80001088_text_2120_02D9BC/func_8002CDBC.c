#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 acquireTexture(s32);
s32 releaseTexture(s32);
s32 findFileTableOffset(void *);
s32 func_8002C664(s32);
s32 sprintf(char *, char *, s32, u8);
extern f32 D_8008AA58;
extern char D_8008AA5C[];

typedef struct { s32 v; } __attribute__((packed)) U32PK;

void func_8002CDBC(s32 arg0, s32 arg1) {
    char sp10[0x20];
    U32PK sp30;
    s32 temp_v0;
    s32 temp_v0_2;

    sp30 = *(U32PK *)&D_8008AA58;
    sprintf(sp10, D_8008AA5C, arg0, ((u8 *)&sp30)[arg1]);
    temp_v0 = findFileTableOffset(sp10);
    temp_v0_2 = acquireTexture(temp_v0);
    if (temp_v0_2 != 0) {
        func_8002C664(temp_v0_2);
        releaseTexture(temp_v0);
    }
}

