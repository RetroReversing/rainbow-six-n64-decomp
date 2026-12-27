#include "common_local_source_940597839173.h"

typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    s16 m6;
    s16 m8;
    s16 mA;
    s16 mC;
} OpEntry;

void func_80044054(void *);
void func_800440C8(void *);
void func_80050574(void);

extern s32 D_800B4A98;
extern s32 D_800B4A9C;
extern OpEntry D_800C1C5A[];

void func_800508A0(void *arg0, s32 arg1) {
    void *p = arg0;
    s32 dir = arg1;
    switch (D_800B4A9C) {
        case 0:
            if (dir < 0) {
                func_80044054(p);
            } else {
                func_800440C8(p);
            }
            break;
        case 1:
            D_800C1C5A[D_800B4A98].m2 += dir;
            if (D_800C1C5A[D_800B4A98].m2 == 6) {
                D_800C1C5A[D_800B4A98].m2 = 0;
            }
            if (D_800C1C5A[D_800B4A98].m2 < 0) {
                D_800C1C5A[D_800B4A98].m2 = 5;
            }
            func_80050574();
            break;
        case 2:
            D_800C1C5A[D_800B4A98].m4 += dir;
            if (D_800C1C5A[D_800B4A98].m4 == 12) {
                D_800C1C5A[D_800B4A98].m4 = 6;
            }
            if (D_800C1C5A[D_800B4A98].m4 < 6) {
                D_800C1C5A[D_800B4A98].m4 = 11;
            }
            func_80050574();
            break;
        case 3:
            D_800C1C5A[D_800B4A98].m6 += dir;
            if (D_800C1C5A[D_800B4A98].m6 == 9) {
                D_800C1C5A[D_800B4A98].m6 = 0;
            }
            if (D_800C1C5A[D_800B4A98].m6 < 0) {
                D_800C1C5A[D_800B4A98].m6 = 8;
            }
            if (D_800C1C5A[D_800B4A98].m6 == 6) {
                func_800508A0(arg0, arg1);
            } else {
                func_80050574();
            }
            break;
        case 4:
            D_800C1C5A[D_800B4A98].m8 += dir;
            if (D_800C1C5A[D_800B4A98].m8 == 9) {
                D_800C1C5A[D_800B4A98].m8 = 0;
            }
            if (D_800C1C5A[D_800B4A98].m8 < 0) {
                D_800C1C5A[D_800B4A98].m8 = 8;
            }
            if (D_800C1C5A[D_800B4A98].m8 == 6) {
                func_800508A0(arg0, arg1);
            } else {
                func_80050574();
            }
            break;
        case 5:
            D_800C1C5A[D_800B4A98].mA += dir;
            if (D_800C1C5A[D_800B4A98].mA == 22) {
                D_800C1C5A[D_800B4A98].mA = 0;
            }
            if (D_800C1C5A[D_800B4A98].mA < 0) {
                D_800C1C5A[D_800B4A98].mA = 21;
            }
            if (D_800C1C5A[D_800B4A98].mA == 21) {
                func_800508A0(arg0, arg1);
            } else {
                func_80050574();
            }
            break;
    }
}
