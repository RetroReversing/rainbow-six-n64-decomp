#include "common_local_source_940597838381.h"

s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32);
s32 osRecvMesg(void *, void *, s32);
void osInvalDCache(void *, s32);
void osWritebackDCache(void *, s32);
void osWritebackDCacheAll(void);
extern u8 gRenderState[];

/* Copies size bytes from ROM at romAddr to RAM at dramAddr via PI DMA, in chunks of at most 0x2000 bytes, and flushes the cache around the copy. */ void dmaRomToRam(s32 dramAddr, s32 romAddr, s32 size) {
    s32 remaining;
    s32 chunkSize;

    osWritebackDCache((void *)dramAddr, size);
    remaining = size;
    osWritebackDCacheAll();
    osInvalDCache((void *)dramAddr, size);
    if (size != 0) {
        while (remaining != 0) {
            chunkSize = (remaining >= 0x2001) ? 0x2000 : remaining;
            osPiStartDma((char *)gRenderState + 0x325A0, 0, 0, (romAddr + size) - remaining, (dramAddr + size) - remaining, chunkSize, (s32) ((char *)gRenderState + 0x3D8A8));
            osRecvMesg(((char *)gRenderState + 0x3D8A8), NULL, 1);
            remaining -= chunkSize;
        }
    }
    osInvalDCache((void *)dramAddr, size);
}
