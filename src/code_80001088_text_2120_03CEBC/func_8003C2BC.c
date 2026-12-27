#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
s32 isActorAction(void *, s32);
void popActorActionEntry(void *);
void *getNextGroupActor(void *);

void func_8003C2BC(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = getNextGroupActor(arg0);
    while (temp_v0 != NULL) {
        if (temp_v0 != arg0) {
            if (isActorAction(temp_v0, 0x1B) != 0 && *(s32 *)((char *)temp_v0 + 0x938) != arg1) {
                popActorActionEntry(temp_v0);
            }
        }
        temp_v0 = getNextGroupActor(temp_v0);
    }
}

