#include "common.h"

extern PiHandle *gPiDmaLastRecord[];
extern u8 D_8008F430;
extern u8 D_8008F434;
void osAssertFail(void *, void *, s32);

/* Reads one word from the cartridge at devAddr | offset (uncached), first switching the PI
 * timing registers if this device's settings differ from the last device used on its domain. */
s32 osEpiRawReadWord(PiHandle *handle, s32 offset, s32 *out) {
    PiHandle *last;
    s32 domain;

    if (out == NULL) {
        osAssertFail(&D_8008F430, &D_8008F434, 0x2B);
    }
    if (*(volatile u32 *)PI_STATUS_REG & 3) {
        do {
        } while (*(volatile u32 *)PI_STATUS_REG & 3);
    }
    domain = handle->domain;
    last = gPiDmaLastRecord[domain];
    if (last != handle) {
        if (domain == 0) {
            if (last->latency != handle->latency) {
                *(volatile u32 *)0xA4600014 = handle->latency;
            }
            if (last->pageSize != handle->pageSize) {
                *(volatile u32 *)0xA460001C = handle->pageSize;
            }
            if (last->relDuration != handle->relDuration) {
                *(volatile u32 *)0xA4600020 = handle->relDuration;
            }
            if (last->pulseWidth != handle->pulseWidth) {
                *(volatile u32 *)0xA4600018 = handle->pulseWidth;
            }
        } else {
            if (last->latency != handle->latency) {
                *(volatile u32 *)0xA4600024 = handle->latency;
            }
            if (last->pageSize != handle->pageSize) {
                *(volatile u32 *)0xA460002C = handle->pageSize;
            }
            if (last->relDuration != handle->relDuration) {
                *(volatile u32 *)0xA4600030 = handle->relDuration;
            }
            if (last->pulseWidth != handle->pulseWidth) {
                *(volatile u32 *)0xA4600028 = handle->pulseWidth;
            }
        }
        gPiDmaLastRecord[domain] = handle;
    }
    *out = *(volatile s32 *)((handle->devAddr | offset) | 0xA0000000);
    return 0;
}
