#include "common_local_source_940597838062.h"

u64 osGetTime(void);
extern u8 profileActive[];
extern s32 profileTags[];
extern u64 gProfileStartTicks[];

/* Starts timing a profile slot: marks it active, stores its tag and the start time in ticks. */ void profileStart(s32 slot, s32 tag) {
    profileActive[slot] = 1;
    profileTags[slot] = tag;
    gProfileStartTicks[slot] = (osGetTime() * 64) / 3000;
}
