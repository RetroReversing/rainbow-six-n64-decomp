#include "common.h"

/* identical to func_8009BC40_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B980 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A4E0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800991A0 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801748E0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800392D0 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089E60 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A94F0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083210 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014240 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in piAccessDevice in V-RALLY-PAL (matched), with its names changed by decompdecomp */
#define PI_STATUS_REG      (*(volatile u32 *)0xA4600010)
#define PI_DOM1_LAT        (*(volatile u32 *)0xA4600014)
#define PI_DOM1_PWD        (*(volatile u32 *)0xA460001C)
#define PI_DOM1_PGS        (*(volatile u32 *)0xA4600020)
#define PI_DOM1_RLS        (*(volatile u32 *)0xA4600018)
#define PI_DOM2_LAT        (*(volatile u32 *)0xA4600024)
#define PI_DOM2_PWD        (*(volatile u32 *)0xA460002C)
#define PI_DOM2_PGS        (*(volatile u32 *)0xA4600030)
#define PI_DOM2_RLS        (*(volatile u32 *)0xA4600028)

typedef struct { u8 pad0[5]; u8 latency,pulse_width,page_size,release,domain; u8 padA[2]; s32 base_addr; } PiDevCfg;
extern PiDevCfg *D_80086E50[4];

/* Starts a PI access on the device dev: waits for the PI to go idle, reprograms the
   timing registers that differ from the device last used on that domain (domain 0 =
   DOM1, otherwise DOM2), records dev as current, then writes value to base|offset in
   uncached space. */
s32 func_800784B0(PiDevCfg *dev, s32 offset, s32 value) {
    s32 domain;
    PiDevCfg *curDev;
    while (PI_STATUS_REG & 3) {}
    domain = dev->domain;
    curDev = D_80086E50[domain];
    if (curDev != dev) {
        if (domain == 0) {
            if (curDev->latency != dev->latency) PI_DOM1_LAT = dev->latency;
            if (curDev->pulse_width != dev->pulse_width) PI_DOM1_PWD = dev->pulse_width;
            if (curDev->page_size != dev->page_size) PI_DOM1_PGS = dev->page_size;
            if (curDev->release != dev->release) PI_DOM1_RLS = dev->release;
        } else {
            if (curDev->latency != dev->latency) PI_DOM2_LAT = dev->latency;
            if (curDev->pulse_width != dev->pulse_width) PI_DOM2_PWD = dev->pulse_width;
            if (curDev->page_size != dev->page_size) PI_DOM2_PGS = dev->page_size;
            if (curDev->release != dev->release) PI_DOM2_RLS = dev->release;
        }
        D_80086E50[domain] = dev;
    }
#ifdef PORT
    *(volatile u32 *)(unsigned long)(u32)((dev->base_addr | offset | 0xA0000000) ) = value;
#else
    *(volatile u32 *)((dev->base_addr | offset | 0xA0000000) ) = value;
#endif
    return 0;
}
