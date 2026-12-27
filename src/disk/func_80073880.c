#include "common.h"

#define PI_DRAM_ADDR (*(volatile u32 *)0xa4600000)
#define PI_CART_ADDR (*(volatile u32 *)0xa4600004)
#define PI_RD_LEN (*(volatile u32 *)0xa4600008)
#define PI_WR_LEN (*(volatile u32 *)0xa460000c)
#define PI_STATUS (*(volatile u32 *)0xa4600010)
#define PI_DOM1_LAT (*(volatile u32 *)0xa4600014)
#define PI_DOM1_PWD (*(volatile u32 *)0xa4600018)
#define PI_DOM1_PGS (*(volatile u32 *)0xa460001c)
#define PI_DOM1_RLS (*(volatile u32 *)0xa4600020)
#define PI_DOM2_LAT (*(volatile u32 *)0xa4600024)
#define PI_DOM2_PWD (*(volatile u32 *)0xa4600028)
#define PI_DOM2_PGS (*(volatile u32 *)0xa460002c)
#define PI_DOM2_RLS (*(volatile u32 *)0xa4600030)

extern u8 *gPiDmaLastRecord[];
extern s32 osVirtualToPhysical(void *);

/* Starts a PI DMA between cart and RAM. dmaRec is the device/domain record: domain at +9,
 * timing bytes at +5..+8, cart address word at +12. gPiDmaLastRecord[domain] caches the last
 * record programmed for that domain, so a timing register is only rewritten when its byte
 * changed. Then writes the RAM address, the cart address (ORed with cartFlags) and the length:
 * PI_WR_LEN for direction 0, PI_RD_LEN for direction 1. size is the byte count.
 * Returns 0, or -1 for a bad direction. */
s32 osEPiRawStartDma(u8 *dmaRec, s32 direction, s32 cartFlags, void *dram, s32 size) {
    u32 domain;
    u8 *old;
    u32 value;
    volatile u32 *reg;

    if (PI_STATUS & 3) {
        do {} while (PI_STATUS & 3);
    }
    domain = dmaRec[9];
    old = gPiDmaLastRecord[domain];
    if (old != dmaRec) {
        if (domain == 0) {
            if (old[5] != dmaRec[5]) PI_DOM1_LAT = dmaRec[5];
            if (old[6] != dmaRec[6]) PI_DOM1_PGS = dmaRec[6];
            if (old[7] != dmaRec[7]) PI_DOM1_RLS = dmaRec[7];
            value = old[8];
            old = (u8 *)(u32)dmaRec[8];
            if (value != (u32)old) {
                reg = &PI_DOM1_PWD;
                goto writeTiming;
            }
        } else {
            if (old[5] != dmaRec[5]) PI_DOM2_LAT = dmaRec[5];
            if (old[6] != dmaRec[6]) PI_DOM2_PGS = dmaRec[6];
            if (old[7] != dmaRec[7]) PI_DOM2_RLS = dmaRec[7];
            value = old[8];
            old = (u8 *)(u32)dmaRec[8];
            if (value != (u32)old) {
                reg = &PI_DOM2_PWD;
                goto writeTiming;
            }
        }
        goto done;
writeTiming:
        *reg = (u32)old;
done:
        gPiDmaLastRecord[domain] = dmaRec;
    }
    PI_DRAM_ADDR = osVirtualToPhysical(dram);
    PI_CART_ADDR = (*(u32 *)(dmaRec + 12) | cartFlags) & 0x1fffffff;
    {
        volatile u32 *tail;

        switch (direction) {
        case 0:
            tail = &PI_WR_LEN;
            break;
        case 1:
            tail = &PI_RD_LEN;
            break;
        default:
            return -1;
        }
        *tail = size - 1;
        return 0;
    }
}
