#include "common.h"

/* identical to osInitialize in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u32 __osGetSR(void);
extern void __osSetSR(s32);
extern u32 __osSetFpcCsr(u32);
extern s32 func_80070A70(s32,s32*);
extern s32 siWriteWordChecked(s32,s32);
extern void osWritebackDCache(s32,s32);
extern void osInvalICache(s32,s32);
extern void osMapTLBRdb(void);
extern void osPiRawReadIo(s32,u32*);
extern u64 func_8007B110(u64,u64);
extern void bzero(void*,s32);
typedef struct {u32 a,b,c,d;} VectorCode;
extern VectorCode func_800754E0;
extern VectorCode D_80000000;
extern s32 D_80000300,D_8000030C,D_8000031C;
extern u64 D_80085DB0;
extern s32 D_80085DB8;
extern u8 D_800E08F6[];

/* Boot-time setup: flags the boot as done, sets the FPU control register,
 * clears the PIF/status word, installs the common exception vector at the
 * four exception entry points, writes that code back to memory and
 * invalidates the instruction cache. Then sets the RAM-size-derived value
 * D_80085DB0 and picks the region constant D_80085DB8 from D_80000300. */
/* Boot-time setup: marks boot done, sets the FPU control register, clears the PIF status word, installs the common exception vector at the four exception entry points, writes that code back and invalidates the instruction cache. Then it sets D_80085DB0 from the RAM size and picks D_80085DB8 from D_80000300. */ void osInitialize(void) {
 s32 pifStatus; u32 ramSize=0;
 *(s32*)(D_800E08F6+0x7cda)=1; __osSetSR(__osGetSR()|0x20000000);
 __osSetFpcCsr(0x1000800);
 do {} while(func_80070A70(0x1fc007fc,&pifStatus));
 do {} while(siWriteWordChecked(0x1fc007fc,pifStatus|8));
 *(VectorCode*)0x80000000=func_800754E0;
 *(VectorCode*)0x80000080=func_800754E0;
 *(VectorCode*)0x80000100=func_800754E0;
 *(VectorCode*)0x80000180=func_800754E0;
 osWritebackDCache(0x80000000,0x190); osInvalICache(0x80000000,0x190);
 osMapTLBRdb(); osPiRawReadIo(4,&ramSize);
 ramSize &= 0xfffffff0; if(ramSize) D_80085DB0=ramSize; D_80085DB0=func_8007B110(D_80085DB0*3,4); if(!D_8000030C) bzero(&D_8000031C,0x40);
 if(!D_80000300) D_80085DB8=0x2f5b2d2;
 else if(D_80000300==2) D_80085DB8=0x2e6025c;
 else D_80085DB8=0x2e6d354;
}
