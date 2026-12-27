#include "common.h"

/* Returns 1 if any of the team's four 0xC-byte member records has state byte 5 at +0x8EC, else 0. */ s32 memberHasState5Slot(void *team) {
    s32 index;
    u8 *member;

    member = (u8 *)team;
    index = 0;
    do {
        if (*(u8 *)(member + 0x8EC) != 5) {
            index++;
            member += 0xC;
        } else {
            return 1;
        }
    } while (index < 4);
    return 0;
}
