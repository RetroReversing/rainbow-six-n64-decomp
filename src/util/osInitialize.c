#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern u32 __osGetSR(void);
extern void __osSetSR(s32);
extern u32 __osSetFpcCsr(u32);
extern s32 siReadWordChecked(s32, s32 *);
extern s32 siWriteWordChecked(s32, s32);
extern void osWritebackDCache(s32, s32);
extern void osInvalICache(s32, s32);
extern void osMapTLBRdb(void);
extern void osPiRawReadIo(s32, u32 *);
extern u64 func_8007B110(u64, u64);
extern void bzero(void *, s32);
typedef struct {u32 a, b, c, d;} VectorCode;
extern VectorCode gExceptionVectorCode;
extern VectorCode D_80000000;
extern s32 osTvType, D_8000030C, D_8000031C;
extern u64 D_80085DB0;
extern s32 gTvClockRate;
extern u8 D_800E08F6[];

/* Boot-time setup: marks boot as done, sets the FPU control register, clears the PIF status
   word, installs the common exception vector at the four exception entry points, writes that
   code back and invalidates the instruction cache. Then it sets D_80085DB0 from the RAM size
   and picks gTvClockRate from osTvType. */
void osInitialize(void) {
    s32 pifStatus;
    u32 ramSize = 0;

    *(s32 *)(D_800E08F6 + 0x7CDA) = 1;
    __osSetSR(__osGetSR() | 0x20000000);
    __osSetFpcCsr(0x1000800);
    do {} while (siReadWordChecked(0x1FC007FC, &pifStatus));
    do {} while (siWriteWordChecked(0x1FC007FC, pifStatus | 8));
    *(VectorCode *)0x80000000 = gExceptionVectorCode;
    *(VectorCode *)0x80000080 = gExceptionVectorCode;
    *(VectorCode *)0x80000100 = gExceptionVectorCode;
    *(VectorCode *)0x80000180 = gExceptionVectorCode;
    osWritebackDCache(0x80000000, 0x190);
    osInvalICache(0x80000000, 0x190);
    osMapTLBRdb();
    osPiRawReadIo(4, &ramSize);
    ramSize &= 0xFFFFFFF0;
    if (ramSize) {
        D_80085DB0 = ramSize;
    }
    D_80085DB0 = func_8007B110(D_80085DB0 * 3, 4);
    if (!D_8000030C) {
        bzero(&D_8000031C, 0x40);
    }
    if (!osTvType) {
        gTvClockRate = 0x2F5B2D2;
    } else if (osTvType == 2) {
        gTvClockRate = 0x2E6025C;
    } else {
        gTvClockRate = 0x2E6D354;
    }
}

