#include "common.h"

s32 pointInBox(s32, s32, s32, s32);
extern char *gCurLevel;

/* Returns the first zone of the current level whose box contains point, or 0 if none does. */ s32 findZoneContainingPoint(s32 *point) {
    s32 *pos;
    s32 zoneIdx;
    s32 zoneOff;
    s32 zone;
    char *level;

    pos = point;
    level = gCurLevel;
    zoneIdx = 0;
    if (zoneIdx < *(s32 *) (level + 0x18)) {
        zoneOff = 0;
        do {
            zone = *(s32 *) (level + 0x1C) + zoneOff;
            if (pointInBox(zone + 0x1C, pos[0], pos[1], pos[2]) != 0) {
                return zone;
            }
            zoneIdx++;
            zoneOff += 0x60;
            level = gCurLevel;
        } while (zoneIdx < *(s32 *) (level + 0x18));
    }
    return 0;
}
