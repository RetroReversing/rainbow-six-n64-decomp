#include "common.h"

/* identical to func_80099B50 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in runScTaskSync in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u32 type;
    u32 flags;
    u64 *ucode_boot;
    u32 ucode_boot_size;
    u64 *ucode;
    u32 ucode_size;
    u64 *ucode_data;
    u32 ucode_data_size;
    u64 *dram_stack;
    u32 dram_stack_size;
    u64 *output_buff;
    u64 *output_buff_size;
    u64 *data_ptr;
    u32 data_size;
    u64 *yield_data_ptr;
    u32 yield_data_size;
} OSTask_t;
typedef struct ScTask {
    struct ScTask *next;
    u32 state;
    u32 flags;
    void *framebuffer;
    OSTask_t t;
    s32 *msgQ;
    void *msg;
} ScTask;
typedef struct { u64 *data; u32 size; u64 *ucode; u64 *ucode_data; } Arg;
s32 *getSchedCmdQueue(s32);
s32 osRecvMesg(s32 *, void *, s32);
s32 osSendMesg(s32 *, void *, s32);
extern u8 gRspBootCodeEnd[];
extern s32 gAudioSched;
extern u8 *gAudioSchedClient;
extern u8 D_80000444[];

/* Builds an RSP task from the given data and microcode, sends it to the task queue, and waits for the reply. */ /* Builds an RSP task from the given data and microcode, sends it to the task queue, and waits for the reply. */ void submitRspTaskSync(Arg *taskArgs) {
    ScTask rspTask;
    s32 pad[4];
    void *msg[8];

    rspTask.next = 0;
    rspTask.msgQ = (s32 *)(gAudioSchedClient + 0x30);
    rspTask.msg = msg;
    rspTask.flags = 2;
    rspTask.t.data_ptr = taskArgs->data;
    rspTask.t.data_size = taskArgs->size;
    rspTask.t.type = 2;
    rspTask.t.ucode_boot = (u64 *)(D_80000444 + 0xC);
    rspTask.t.ucode_boot_size = (s32)gRspBootCodeEnd - (s32)(D_80000444 + 0xC);
    rspTask.t.flags = 0;
    rspTask.t.ucode = taskArgs->ucode;
    rspTask.t.ucode_data = taskArgs->ucode_data;
    rspTask.t.ucode_size = 0x1000;
    rspTask.t.ucode_data_size = 0x800;
    rspTask.t.dram_stack = 0;
    rspTask.t.dram_stack_size = 0;
    rspTask.t.output_buff = 0;
    rspTask.t.output_buff_size = 0;
    rspTask.t.yield_data_ptr = 0;
    rspTask.t.yield_data_size = 0;
    osSendMesg(getSchedCmdQueue(gAudioSched), &rspTask, 1);
    osRecvMesg((s32 *)(gAudioSchedClient + 0x30), 0, 1);
}
