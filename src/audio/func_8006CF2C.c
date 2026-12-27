#include "common.h"

/* identical to func_80075210 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D420_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800290A0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072340 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018F90 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F1CF0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alSynCommandAppend in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Command handler: when cmd == 2, appends val to the list at synth+0x1C and bumps the count at synth+0x14. */
/* Synth command handler: when command is 2, appends value to the list at synth+0x1C and increments the count at synth+0x14. */ int alSynCommandAppend(char *synth, int command, int value) {
    char *list = *(char **)(synth + 0x1C);
    if (command == 2) {
        int count = *(int *)(synth + 0x14);
        *(int *)(synth + 0x14) = count + 1;
        ((int *)list)[count] = value;
    }
    return 0;
}
