#include "common.h"

/* identical to func_8002FA38 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019FBE8 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D2228 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D858 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B5A8 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081308 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099D68 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in audioThreadLoop in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct { u32 w0, w1; } Acmd;
typedef struct {
    Acmd *list;
    s32 size;
    void *a;
    void *b;
} AudMsg;
typedef struct {
    void (*init)(void);
    void (*wait)(void);
    void (*rdbSend)(AudMsg *);
} AudFuncs;
typedef struct {
    s32 addr;
    s32 len;
} AudBuf;
void func_8006FDB0(s32, s32);
Acmd *alAudioFrame(Acmd *, s32 *, s32, s32);
void func_80069404(void);
s32 func_80069D08(u32);
u32 func_8006FC60(void);
s32 func_8006FC70(void);
s32 osVirtualToPhysical(s32);
extern u8 D_80000520[];
extern u8 D_8007B580[];
extern AudFuncs *D_80085D7C;
extern AudBuf *D_80085D80;
extern AudBuf *D_800BB4C4;
extern Acmd *D_800BB4C8;

/* Audio thread main loop: waits for each retrace, builds one audio frame of ALIST commands into a rotating buffer, DMAs the previous buffer and sends the new command list to the RSP. */
void func_800699C8(void) {
    AudMsg audMsg;
    s32 cmdBytes;
    u32 bufIndex;
    s32 audStatus;
    u32 frameLen;
    AudBuf *frameBuf;
    Acmd *cmdEnd;

    audMsg.list = D_800BB4C8;
    audMsg.a = D_80000520;
    audMsg.b = D_8007B580;
    bufIndex = 0;
    D_80085D7C->init();
    for (;;) {
        do {
            D_80085D7C->wait();
            audStatus = func_8006FC70();
            frameLen = func_8006FC60() >> 2;
        } while (audStatus & 0x80000000);
        func_80069404();
        if (D_80085D80 != NULL && cmdBytes != 0) {
            func_8006FDB0(D_80085D80->addr, D_80085D80->len << 2);
        }
        frameBuf = &D_800BB4C4[bufIndex];
        frameBuf->len = func_80069D08(frameLen);
        cmdEnd = alAudioFrame(D_800BB4C8, &cmdBytes, osVirtualToPhysical(frameBuf->addr), frameBuf->len);
        if (cmdBytes != 0) {
            audMsg.size = (cmdEnd - D_800BB4C8) * sizeof(Acmd);
            D_80085D7C->rdbSend(&audMsg);
            D_80085D80 = frameBuf;
        }
        bufIndex = (bufIndex + 1) % 3;
    }
}
