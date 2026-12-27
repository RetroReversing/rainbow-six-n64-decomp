#include "common.h"

/* identical to allocPVoice in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocPVoice in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020FC8 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A198 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007288 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in allocPVoice in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 alLink();
s32 alUnlink();

/* Picks a voice for a new note from the pool at `pool`. A free voice from the list at +0x14,
 * or else the list at +0x4, is moved onto the active list at +0xC and returned in *voiceOut.
 * If both are empty, scans the active list for an idle voice (+0xD8 == 0) whose wave priority
 * (+0x16 of its wave at +8) is no greater than `prio` and returns the one with the lowest
 * priority. Returns 1 when a voice was picked from the active list, 0 otherwise. */
s32 allocPVoice(u8 *pool, void **voiceOut, s16 prio)
{
    s32 fromActiveList = 0;
    void *node;

    node = *(void **)(pool + 0x14);
    if (node == NULL) {
        node = *(void **)(pool + 0x4);
    }
    if (node != NULL) {
        *voiceOut = node;
        alUnlink(node);
        alLink(node, pool + 0xC);
    } else {
        node = *(void **)(pool + 0xC);
        while (node != NULL) {
            if (prio >= *(s16 *)(*(u8 **)((u8 *)node + 8) + 0x16) && *(s32 *)((u8 *)node + 0xD8) == 0) {
                *voiceOut = node;
                fromActiveList = 1;
                prio = *(u16 *)(*(u8 **)((u8 *)node + 8) + 0x16);
            }
            node = *(void **)node;
        }
    }
    return fromActiveList;
}
