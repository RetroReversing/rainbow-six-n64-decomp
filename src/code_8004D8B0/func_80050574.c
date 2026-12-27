#include "common.h"

s32 func_80042950(s32, s32);
void func_80042B90(s32, s32, s32);
s32 *func_8004803C(void *, s32);
void sprintf(void *, void *, s16);
extern char D_8008E448[];
extern char D_8008E458[];
extern char D_8008E464[];
extern char D_8008E474[];
extern char D_8008E484[];
extern char D_8008E490[];
extern char gRenderState[];

typedef struct Rec_func_80050574_temp_s1 {
    u8 pad0[0x4];
    s16 m4;
    s16 m6;
    s16 m8;
    s16 mA;
    s16 mC;
} Rec_func_80050574_temp_s1;
void func_80050574(void) {
    char sp10[0x100];
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    Rec_func_80050574_temp_s1 *temp_s1;

    temp_s1 = gRenderState + 0x32628 + *(s32 *)(gRenderState + 0x25468) * 0xE;
    sprintf(sp10, D_8008E448, temp_s1->m4);
    temp_s4 = *func_8004803C(sp10, 1);
    sprintf(sp10, D_8008E448, temp_s1->m6);
    temp_s2 = *func_8004803C(sp10, 1);
    sprintf(sp10, D_8008E458, temp_s1->m8);
    temp_s0 = *func_8004803C(sp10, 1);
    sprintf(sp10, D_8008E458, temp_s1->mA);
    temp_s3 = *func_8004803C(sp10, 1);
    sprintf(sp10, D_8008E464, temp_s1->mC);
    temp_s5 = *func_8004803C(sp10, 1);
    if (*(s32 *)(gRenderState + 0x25440) == 0) {
        *(s32 *)(gRenderState + 0x25440) = func_80042950(0, temp_s4);
        *(s32 *)(gRenderState + 0x25444) = func_80042950(0, temp_s2);
        *(s32 *)(gRenderState + 0x25448) = func_80042950(0, temp_s0);
        *(s32 *)(gRenderState + 0x2544C) = func_80042950(0, temp_s3);
        *(s32 *)(gRenderState + 0x25450) = func_80042950(0, temp_s5);
    } else {
        func_80042B90(*(s32 *)(gRenderState + 0x25440), 0, temp_s4);
        func_80042B90(*(s32 *)(gRenderState + 0x25444), 0, temp_s2);
        func_80042B90(*(s32 *)(gRenderState + 0x25448), 0, temp_s0);
        func_80042B90(*(s32 *)(gRenderState + 0x2544C), 0, temp_s3);
        func_80042B90(*(s32 *)(gRenderState + 0x25450), 0, temp_s5);
    }
    sprintf(sp10, D_8008E474, temp_s1->m4);
    *(s32 *)(gRenderState + 0x25454) = *func_8004803C(sp10, 6);
    sprintf(sp10, D_8008E474, temp_s1->m6);
    *(s32 *)(gRenderState + 0x25458) = *func_8004803C(sp10, 6);
    sprintf(sp10, D_8008E484, temp_s1->m8);
    *(s32 *)(gRenderState + 0x2545C) = *func_8004803C(sp10, 6);
    sprintf(sp10, D_8008E484, temp_s1->mA);
    *(s32 *)(gRenderState + 0x25460) = *func_8004803C(sp10, 6);
    sprintf(sp10, D_8008E490, temp_s1->mC);
    *(s32 *)(gRenderState + 0x25464) = *func_8004803C(sp10, 6);
}
