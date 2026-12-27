#include "common.h"

s32 isActorAction(void *, s32);
void *getNextGroupMember();

/* Walks the leader's ladder group and sets each member in action 0x1B to the state matching the leader's climb direction (0x938) and state (0x2C0). */ void syncLadderGroupState(void *leader) {
    void *member;

    member = getNextGroupMember();
    if (member != NULL) {
        do {
            if ((member != leader) && (isActorAction(member, 0x1B) != 0)) {
                switch (*(u32 *)((u8 *)member + 0x2C0)) {
                case 0:
                case 1:
                    *(u32 *)((u8 *)member + 0x2C0) = 0xC;
                    break;
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 8:
                    if (*(s32 *)((u8 *)leader + 0x938) == 1) {
                        *(u32 *)((u8 *)member + 0x2C0) = 0xE;
                    } else {
                        *(u32 *)((u8 *)member + 0x2C0) = 0xD;
                    }
                    break;
                case 9:
                    *(s32 *)((u8 *)leader + 0x938) = 1;
                    *(u32 *)((u8 *)member + 0x2C0) = 7;
                    break;
                case 7:
                    *(s32 *)((u8 *)leader + 0x938) = 0;
                    *(u32 *)((u8 *)member + 0x2C0) = 9;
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
            member = getNextGroupMember(member);
        } while (member != NULL);
    }
}
