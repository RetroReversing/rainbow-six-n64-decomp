#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* identical to osContGetQuery in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025060 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006AE50 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A9B0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069E70 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetQuery in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetQuery in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021F00 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018EDE0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034600 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osContGetQuery in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 contParseStatus(s32 *, s32);

/* Hands queryBuf to the pad driver's init-data routine, which fills a local scratch word. */
/* Passes queryBuf to the pad driver's init routine, which fills a local scratch word. */ void osContGetQuery(void *queryBuf) {
    s32 scratchStatus;

    contParseStatus(&scratchStatus, (s32)queryBuf);
}

