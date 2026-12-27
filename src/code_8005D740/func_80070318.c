#include "common.h"

/* adapted from similar verified C in viMgrMain in Starshot (matched), with its names changed by decompdecomp */
/* identical to func_8004E200 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070318 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80130B08_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800865F0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A1F0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070318 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FFA0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046848 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DF50 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020070 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800721F8 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070318 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80070318 in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;

typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    void *modep;
    u32 control;
    OSMesgQueue *msgq;
    OSMesg msg;
} __OSViContext;

typedef struct {
    s32 active;
    void *thread;
    OSMesgQueue *cmdQueue;
    OSMesgQueue *evtQueue;
} OSDevMgr;

extern u16 D_800BB530; extern u32 D_800C1F4C,D_800BDD48; extern u64 D_800C4700;
void *func_80076670(void); void __osViSwapContext(void); u32 osGetCount(void); void func_8006B7F4(void); void osRecvMesg(OSMesgQueue *,void*,s32);void osSendMesg(OSMesgQueue *,OSMesg,s32);

/* VI manager thread. Blocks on the event queue; each VI retrace (message 13)
   applies the pending context and counts down the frame countdown D_800BB530,
   notifying the current context's queue when it reaches zero. Timer messages
   (14) go to the OS timer code. */
void func_80070318(void *mgr_arg){
 OSDevMgr *mgr;
 u16 *msg=NULL; s32 first=0; u32 count; __OSViContext *ctx; OSDevMgr *q;
 mgr = mgr_arg;
 D_800BB530 = ((__OSViContext *)func_80076670())->retraceCount; if(!D_800BB530)D_800BB530=1;
 first=0;
 q=mgr;
 for(;;){osRecvMesg(q->evtQueue,&msg,1);switch(*msg){case 13:
 __osViSwapContext(); if(--D_800BB530==0){ctx=func_80076670();if(ctx->msgq)osSendMesg(ctx->msgq,ctx->msg,0);D_800BB530=ctx->retraceCount;}
 D_800C1F4C++;if(first){first=0;count=osGetCount();D_800C4700=count;}
 count=D_800BDD48;D_800BDD48=osGetCount();count=D_800BDD48-count;D_800C4700+=count;break;
 case 14:func_8006B7F4();break;}}}
