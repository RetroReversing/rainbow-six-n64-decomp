#include "common.h"

extern char rosterSkillLevels[];
extern char D_8008ED18[];
extern char D_8008ED40[];
extern char D_8008ED68[];
extern char D_8008ED90[];
extern char D_8008EDB8[];
extern char D_8008EDE0[];
extern char D_8008EE08[];
extern char D_8008EE30[];
extern char D_8008EE58[];
extern char gRenderState[];

void func_8002CE4C(void *arg0, s32 arg1) {
    u8 frame[72];
    s32 idx;
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 temp_a1;

    idx = *(s32 *)((u8 *)arg0 + 0x760);
    temp_a1 = arg1 * 2;
    v0 = *(s16 *)(rosterSkillLevels + temp_a1);
    v1 = *(s16 *)(D_8008ED18 + temp_a1);
    v2 = *(s16 *)(D_8008ED40 + temp_a1);
    v3 = *(s16 *)(D_8008ED68 + temp_a1);
    v4 = *(s16 *)(D_8008ED90 + temp_a1);
    v5 = *(s16 *)(D_8008EDB8 + temp_a1);
    v6 = *(s16 *)(D_8008EDE0 + temp_a1);
    v7 = *(s16 *)(D_8008EE08 + temp_a1);
    v8 = *(s16 *)(D_8008EE30 + temp_a1);
    v9 = *(s16 *)(D_8008EE58 + temp_a1);
    *(s16 *)(gRenderState + 0x3262A + (idx * 14)) = 0;
    *(s32 *)((u8 *)arg0 + 0x77C) = 0x64;
    *(s32 *)((u8 *)arg0 + 0x780) = 0;
    *(s32 *)((u8 *)arg0 + 0x788) = 0x64;
    *(s32 *)((u8 *)arg0 + 0x784) = v0;
    *(s32 *)((u8 *)arg0 + 0x78C) = v1;
    *(s32 *)((u8 *)arg0 + 0x790) = v2;
    *(s32 *)((u8 *)arg0 + 0x794) = v3;
    *(s32 *)((u8 *)arg0 + 0x798) = v4;
    *(s32 *)((u8 *)arg0 + 0x79C) = v5;
    *(s32 *)((u8 *)arg0 + 0x7A0) = v6;
    *(s32 *)((u8 *)arg0 + 0x7A4) = v7;
    *(s32 *)((u8 *)arg0 + 0x7A8) = v8;
    *(s32 *)((u8 *)arg0 + 0x7AC) = v9;
}
