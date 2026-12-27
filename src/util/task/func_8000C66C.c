#include "common_local_source_940597837939.h"

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fC;
} TaskArg;

typedef struct {
    s32 type;
    s32 flags;
    void *ucode_boot;
    s32 ucode_boot_size;
    u32 ucode;
    s32 ucode_size;
    u32 ucode_data;
    s32 ucode_data_size;
    s32 dram_stack;
    s32 dram_stack_size;
    s32 output_buff;
    s32 output_buff_size;
    u32 data_ptr;
    u32 data_size;
    s32 yield_data_ptr;
    s32 yield_data_size;
} OSTask_t;

typedef struct {
    void *next;
    s32 state;
    s32 flags;
    void *framebuffer;
    OSTask_t t;
    void *msgQ;
    void *msg;
} OSScTask;

void *getRspSchedulerQueue(void *);
s32 osSendMesg(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);

extern u8 gRspBootCode[];
extern u8 gRspBootCodeEnd[];
extern OSScTask gRspTask;
extern u8 rspDoneQueue[];
extern u8 D_800BF040[];

/* Fills the global RSP task from the caller's data and ucode pointers, sends it to the scheduler, then waits for it to finish. */ /* Fills the global RSP task from the caller's data and ucode pointers, sends it to the scheduler, then waits for it to finish. */ void runRspUcodeTask(TaskArg *taskArgs) {
    gRspTask.next = NULL;
    gRspTask.msgQ = rspDoneQueue;
    gRspTask.msg = NULL;
    gRspTask.t.data_ptr = taskArgs->f0;
    gRspTask.t.data_size = taskArgs->f4;
    gRspTask.t.type = 2;
    gRspTask.t.ucode_boot = gRspBootCode;
    gRspTask.t.ucode_boot_size = gRspBootCodeEnd - gRspBootCode;
    gRspTask.t.flags = 0;
    gRspTask.t.ucode = taskArgs->f8;
    gRspTask.t.ucode_data = taskArgs->fC;
    gRspTask.t.ucode_size = 0x1000;
    gRspTask.t.ucode_data_size = 0x800;
    gRspTask.t.dram_stack = 0;
    gRspTask.t.dram_stack_size = 0;
    gRspTask.t.output_buff = 0;
    gRspTask.t.output_buff_size = 0;
    gRspTask.t.yield_data_ptr = 0;
    gRspTask.t.yield_data_size = 0;

    osSendMesg(getRspSchedulerQueue(D_800BF040), &gRspTask, 1);
    osRecvMesg(rspDoneQueue, NULL, 1);
}
