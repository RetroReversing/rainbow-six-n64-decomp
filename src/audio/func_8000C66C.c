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

void *func_8000E598(void *);
s32 osSendMesg(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);

extern u8 gRspBootCode[];
extern u8 gRspBootCodeEnd[];
extern OSScTask D_800C1BF8;
extern u8 D_800CCEF0[];
extern u8 D_800BF040[];

/* Fills the global RSP task from the caller's data and ucode pointers, sends it to the scheduler, then waits for it to finish. */ void runRspUcodeTask(TaskArg *args) {
    D_800C1BF8.next = NULL;
    D_800C1BF8.msgQ = D_800CCEF0;
    D_800C1BF8.msg = NULL;
    D_800C1BF8.t.data_ptr = args->f0;
    D_800C1BF8.t.data_size = args->f4;
    D_800C1BF8.t.type = 2;
    D_800C1BF8.t.ucode_boot = gRspBootCode;
    D_800C1BF8.t.ucode_boot_size = gRspBootCodeEnd - gRspBootCode;
    D_800C1BF8.t.flags = 0;
    D_800C1BF8.t.ucode = args->f8;
    D_800C1BF8.t.ucode_data = args->fC;
    D_800C1BF8.t.ucode_size = 0x1000;
    D_800C1BF8.t.ucode_data_size = 0x800;
    D_800C1BF8.t.dram_stack = 0;
    D_800C1BF8.t.dram_stack_size = 0;
    D_800C1BF8.t.output_buff = 0;
    D_800C1BF8.t.output_buff_size = 0;
    D_800C1BF8.t.yield_data_ptr = 0;
    D_800C1BF8.t.yield_data_size = 0;

    osSendMesg(func_8000E598(D_800BF040), &D_800C1BF8, 1);
    osRecvMesg(D_800CCEF0, NULL, 1);
}
