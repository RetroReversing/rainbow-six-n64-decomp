#include "common_local_source_940597838797.h"

s32 isActorAction(void *, s32);
void func_8002DDBC(void *);
void *getNextGroupActor(void *);

void func_8003C2BC(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = getNextGroupActor(arg0);
    while (temp_v0 != NULL) {
        if (temp_v0 != arg0) {
            if (isActorAction(temp_v0, 0x1B) != 0 && *(s32 *)((char *)temp_v0 + 0x938) != arg1) {
                func_8002DDBC(temp_v0);
            }
        }
        temp_v0 = getNextGroupActor(temp_v0);
    }
}
