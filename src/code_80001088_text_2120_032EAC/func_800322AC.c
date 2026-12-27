#include "common.h"

extern char gWorld[];

s32 isInSpawnBox(s32, s32);
s32 getNextGroupActor(s32);

s32 actorListReady(s32 arg0) {
    s32 var_s0;
    s32 var_v0;

    var_s0 = *(s32 *)(gWorld + 0x6440 + (arg0 * 0xD0));
    var_v0 = 1;
    if (var_s0 != 0) {
        do {
            if (isInSpawnBox(var_s0, 0) == 0) {
                return 0;
            }
            var_s0 = getNextGroupActor(var_s0);
        } while (var_s0 != 0);
    }
    return var_v0;
}
