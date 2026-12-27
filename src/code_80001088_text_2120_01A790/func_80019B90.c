#include "common_local_source_940597838211.h"

void *func_80019980(void *arg0, s16 arg1);

typedef struct {
    char pad0[0x4];
    void *m4;
    void *m8;
    s32 mC;
    char pad10[0x10];
    s32 m20;
    s32 m24;
    s32 m28;
    s16 m2C;
    char pad2E[0x2];
    s16 m30;
    s16 m32;
    s32 m34;
} Rec;

typedef struct {
    s32 m0;
    s32 m4;
} Ent;
s32 func_80019B90(void *arg0, s16 arg1, s32 arg2) {
    Rec *rec;
    Ent *e;
    s32 masked;
    if (arg0 != NULL) {
        rec = func_80019980(arg0, arg1);
        if (rec != NULL) {
            masked = arg2 & 0xF000;
            if (rec->m20 != arg2) {
                if (rec->m28 == 0 || rec->m28 < masked) {
                    e = rec->m8;
                    if (e->m0 != 0) {
                        do {
                            if (e->m0 == arg2) {
                                void *base = rec->m8;
                                s32 off = e->m4;
                                rec->m2C = 1;
                                rec->m30 = 0;
                                rec->m32 = 0;
                                rec->m34 = 0;
                                rec->mC = 0;
                                rec->m20 = arg2;
                                rec->m28 = masked;
                                rec->m24 = arg2 & 0xFFFF0000;
                                rec->m4 = (void *)((s8 *)base + off);
                                return 1;
                            }
                            e++;
                        } while (e->m0 != 0);
                    }
                }
            }
        }
    }
    return 0;
}
