#include "common_local_source_940597838395.h"

typedef struct {
    u8 b[0xA8];
} Elem;

typedef struct {
    s32 flags;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 count;
    Elem *elems;
} Obj;

typedef struct {
    u8 pad0[8];
    void *f8;
    void (*fC)(void);
} Handler;

void func_80013E74(s8, s8, s8, s8);
void func_8002D398(void);
void func_8000CAD8(s32);
void func_8000D970(void);
void func_8000D348(void);
void func_8001C0D4(void *, s32);
void func_800220E0(s32);
void func_800236C4(void);
void func_80025160(void *);
extern s32 D_8007E2EC;
extern Obj *D_8007E6A0;
extern Handler *D_800CC9C0;
extern void func_800052BC(void);
extern void func_80023788(void);

void func_80023288(void) {
    s32 i;

    if (D_8007E6A0 != NULL) {
        D_8007E6A0->flags |= 1;
        func_8002D398();
        func_8000CAD8(0);
        func_8000D970();
        func_8000D348();
        D_800CC9C0->fC();
        func_8001C0D4(&func_80023788, 0);
        func_8001C0D4(&func_800052BC, 0);
        func_8001C0D4(D_800CC9C0->f8, 0);
        for (i = 0; i < D_8007E6A0->count; i++) {
            func_80025160(&D_8007E6A0->elems[i]);
        }
        func_800220E0(D_8007E6A0->f8);
        func_800236C4();
        D_8007E2EC = 1;
        func_80013E74(0, 0, 0, 1);
    }
}
