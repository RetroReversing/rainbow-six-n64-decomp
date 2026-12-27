#include "common.h"

/* identical to func_8007E4A0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800719D0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A700 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020C20 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073410 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FD80 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069820 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038E20 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E5C0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069FD0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800274D0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80196CF0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088620 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ADB90 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076190 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViInit in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80109380 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80062290 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B9D90 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800743F0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028890 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C880 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D620 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045390 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011520 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074910 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047E30 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSetBreak in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BC40 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B560 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to initViManagerContexts in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F210 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 unk0; s32 unk4; } R8;
typedef struct { s16 unk0; s16 pad2; s32 pad4; R8 *unk8; s32 unkC; } V;
extern s32 D_80000300;
extern u8 D_80086EA0[];
extern s16 D_80086EA2;
extern s32 D_80086EA4;
extern s16 D_80086ED2;
extern s32 D_80086ED4;
extern V *D_80086ED8;
extern u8 *D_80086F00;
extern V *D_80086F04;
extern u8 D_80086F70[];
extern u8 D_80086FC0[];
extern u8 D_80086F20[];
extern s32 __osViSwapContext(void);
extern void bzero(void *, s32);

/* Zeroes the VI context buffer, picks the per-TV-type context table, and resets the VI controller. */ void __osViInit(void) {
    bzero(D_80086EA0, 0x60);
    D_80086F00 = D_80086EA0;
    D_80086F04 = (V *)(D_80086EA0 + 0x30);
    D_80086ED2 = 1;
    D_80086EA2 = 1;
    D_80086ED4 = 0x80000000;
    D_80086EA4 = 0x80000000;
    if (D_80000300 == 0) {
        D_80086ED8 = (V *)D_80086F70;
    } else if (D_80000300 == 2) {
        D_80086ED8 = (V *)D_80086FC0;
    } else {
        D_80086ED8 = (V *)D_80086F20;
    }
    D_80086F04->unk0 = 0x20;
    D_80086F04->unkC = D_80086F04->unk8->unk4;
    while (*(volatile u32 *)0xA4400010 >= 0xB) {}
    *(volatile u32 *)0xA4400000 = 0;
    __osViSwapContext();
}
