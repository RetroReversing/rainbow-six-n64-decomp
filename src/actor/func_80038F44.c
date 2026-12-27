#include "common_local_source_940597838714.h"

s32 getDoneActionHiFlags(void);
s32 isNonPlayerActorIdle(void *);
void setDoneActionFlags(s32);
s32 areTeamSlotsDone(void);
extern void *gCurLevel;
extern s32 sequenceTimer;

/* Fires the level's done-action triggers once the team slots have settled: each trigger that is armed and has the 0x1000 flag is set off when its actor goes idle. */
void processLevelTriggers(void) {
    s32 i;
    if (areTeamSlotsDone() == 0) {
        for (i = 0; i < *(s32 *)((s8 *)gCurLevel + 0x38); i++) {
            void *trigger = (s8 *)(i * 0x2C) + *(s32 *)((s8 *)gCurLevel + 0x3C);
            s32 flags = *(s32 *)trigger;
            if (flags & 1) {
                if (flags & 0x1000) {
                    if (isNonPlayerActorIdle(*(void **)((s8 *)trigger + 8)) != 0) {
                        if (getDoneActionHiFlags() == 0) {
                            sequenceTimer = 0;
                        }
                        setDoneActionFlags(0x400000);
                    }
                }
            }
        }
    }
}
