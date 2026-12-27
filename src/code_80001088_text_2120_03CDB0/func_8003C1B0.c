#include "common.h"

s32 isActorAction(void *, s32);
void *getNextGroupActor();

void func_8003C1B0(void *arg0) {
    void *var_s0;

    var_s0 = getNextGroupActor();
    if (var_s0 != NULL) {
        do {
            if ((var_s0 != arg0) && (isActorAction(var_s0, 0x1B) != 0)) {
                switch (*(u32 *)((u8 *)var_s0 + 0x2C0)) {
                case 0:
                case 1:
                    *(u32 *)((u8 *)var_s0 + 0x2C0) = 0xC;
                    break;
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 8:
                    if (*(s32 *)((u8 *)arg0 + 0x938) == 1) {
                        *(u32 *)((u8 *)var_s0 + 0x2C0) = 0xE;
                    } else {
                        *(u32 *)((u8 *)var_s0 + 0x2C0) = 0xD;
                    }
                    break;
                case 9:
                    *(s32 *)((u8 *)arg0 + 0x938) = 1;
                    *(u32 *)((u8 *)var_s0 + 0x2C0) = 7;
                    break;
                case 7:
                    *(s32 *)((u8 *)arg0 + 0x938) = 0;
                    *(u32 *)((u8 *)var_s0 + 0x2C0) = 9;
                    break;
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                    break;
                }
            }
            var_s0 = getNextGroupActor(var_s0);
        } while (var_s0 != NULL);
    }
}
