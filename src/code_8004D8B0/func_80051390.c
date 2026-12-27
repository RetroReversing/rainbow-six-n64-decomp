#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"

typedef struct {
    u8 pad0[0x28];
    s32 m28;
} Sub;
typedef struct {
    s16 idx;
    u8 pad2[0xC];
} Entry;
Sub *getSelectionLink(void *);
void moveWidgetDown(void *, void *);
void *findChildById(void *, s32);
extern Entry gSlotTeams[];
extern void *D_800B4AA4[];

void func_80051390(void *arg0) {
    s32 a1 = getSelectionLink(arg0)->m28;
    s16 idx = gSlotTeams[a1].idx;
    if (idx != -1) {
        void **p = &D_800B4AA4[idx];
        moveWidgetDown(*p, findChildById(*p, a1));
    }
}

