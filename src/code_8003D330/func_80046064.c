#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    char delim[0x40];
    char quote0;
    char quote1;
    u8 pad[2];
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
} Parser;

s32 acquireTexture(s32);

void func_80046064(Parser *arg0, s32 arg1) {
    s32 temp_v0;

    arg0->f48 = arg1;
    temp_v0 = acquireTexture(arg1);
    arg0->f4C = temp_v0;
    arg0->f50 = temp_v0;
    arg0->f54 = 1;
    strcpy(arg0->delim, " \t\n\r");
    arg0->quote0 = '"';
    arg0->quote1 = '\'';
    arg0->f44 = 0x100;
}

