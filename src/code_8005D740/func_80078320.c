#include "common.h"

/* identical to func_8009A4A0_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B7F0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A350 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099010 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80174750 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039140 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089CD0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9350 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083080 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pi_read_word in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BAEE0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077CA0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078320 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad00[5];
    u8 b5;
    u8 b6;
    u8 b7;
    u8 b8;
    u8 slot;
    u8 pad0a[2];
    s32 addr;
} PiDev;

extern PiDev *D_80086E50[];
extern u8 D_8008F430;
extern u8 D_8008F434;
void func_8006BB00(void *, void *, s32);

s32 func_80078320(PiDev *arg0, s32 arg1, s32 *arg2) {
    PiDev *old;
    s32 slot;

    if (arg2 == NULL) {
        func_8006BB00(&D_8008F430, &D_8008F434, 0x2B);
    }
    if (*(volatile u32 *)0xA4600010 & 3) {
        do {
        } while (*(volatile u32 *)0xA4600010 & 3);
    }
    slot = arg0->slot;
    old = D_80086E50[slot];
    if (old != arg0) {
        if (slot == 0) {
            if (old->b5 != arg0->b5) {
                *(volatile u32 *)0xA4600014 = arg0->b5;
            }
            if (old->b6 != arg0->b6) {
                *(volatile u32 *)0xA460001C = arg0->b6;
            }
            if (old->b7 != arg0->b7) {
                *(volatile u32 *)0xA4600020 = arg0->b7;
            }
            if (old->b8 != arg0->b8) {
                *(volatile u32 *)0xA4600018 = arg0->b8;
            }
        } else {
            if (old->b5 != arg0->b5) {
                *(volatile u32 *)0xA4600024 = arg0->b5;
            }
            if (old->b6 != arg0->b6) {
                *(volatile u32 *)0xA460002C = arg0->b6;
            }
            if (old->b7 != arg0->b7) {
                *(volatile u32 *)0xA4600030 = arg0->b7;
            }
            if (old->b8 != arg0->b8) {
                *(volatile u32 *)0xA4600028 = arg0->b8;
            }
        }
        D_80086E50[slot] = arg0;
    }
    *arg2 = *(volatile s32 *)((arg0->addr | arg1) | 0xA0000000);
    return 0;
}
