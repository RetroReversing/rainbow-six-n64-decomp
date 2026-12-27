#include "common.h"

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

extern u16 gViRetraceCountdown; extern u32 gViRetraceTotal,gViLastCount; extern u64 gViCountAccum;
void *getViContextBufferPtr(void); void __osViSwapContext(void); u32 osGetCount(void); void osTimerInterrupt(void); void osRecvMesg(OSMesgQueue *,void*,s32);void osSendMesg(OSMesgQueue *,OSMesg,s32);

/* VI manager thread. Blocks on the event queue; each VI retrace (message 13)
   applies the pending context and counts down the frame countdown gViRetraceCountdown,
   notifying the current context's queue when it reaches zero. Timer messages
   (14) go to the OS timer code. */
void viMgrMain(void *mgrArg){
 OSDevMgr *mgr;
 u16 *msg=NULL; s32 firstFrame=0; u32 count; __OSViContext *ctx; OSDevMgr *q;
 mgr = mgrArg;
 gViRetraceCountdown = ((__OSViContext *)getViContextBufferPtr())->retraceCount; if(!gViRetraceCountdown)gViRetraceCountdown=1;
 firstFrame=0;
 q=mgr;
 for(;;){osRecvMesg(q->evtQueue,&msg,1);switch(*msg){case 13:
  __osViSwapContext(); if(--gViRetraceCountdown==0){ctx=getViContextBufferPtr();if(ctx->msgq)osSendMesg(ctx->msgq,ctx->msg,0);gViRetraceCountdown=ctx->retraceCount;}
  gViRetraceTotal++;if(firstFrame){firstFrame=0;count=osGetCount();gViCountAccum=count;}
  count=gViLastCount;gViLastCount=osGetCount();count=gViLastCount-count;gViCountAccum+=count;break;
 case 14:osTimerInterrupt();break;}}}
