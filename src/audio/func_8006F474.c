#include "common.h"

/* identical to func_800767F4 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024364 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069DA4 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B3B6C in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A574 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CF85C_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in freePVoice in V-RALLY-PAL (matched), with its names changed by decompdecomp */
void alUnlink(void *node);
void alLink(void *node, void **head);

/* Unlinks a voice from its current list and pushes it onto the free list at pool+0x14. */
/* Unlinks a voice from its current list and pushes it onto the synth's free voice list at +0x14. */ void freePVoice(void *synth, void *pvoice) {
    alUnlink(pvoice);
    alLink(pvoice, (void **)((s8 *)synth + 0x14));
}
