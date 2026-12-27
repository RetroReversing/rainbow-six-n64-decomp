#include "common_local_source_940597838222.h"

typedef struct SeqChannel {
    u8 pad0[4];
    u8 *pc;
    u8 *scriptBase;
    s32 (*callback)(void);
    u8 *stack[4];
    s32 flags;
    s32 flagsHi;
    s32 mode;
    s16 wait;
    u16 key;
    s16 sp;
    s16 loopCnt;
    s32 ticks;
    s32 initVal;
    u16 *table;
    s32 cachedVal;
    void *voices;
    u8 pad48[4];
    void *voiceCtx;
    u8 pad50[0x18];
    struct SeqChannel *next;
} SeqChannel;

typedef struct {
    u8 pad0[0x78];
    SeqChannel *channels;
} Obj;

extern Obj *gSparkPosPtr;
extern s16 D_800CC978;
extern s32 D_800E0FA8;

s32 queueEffect(Obj *, s16, f32, s32);
s32 advanceRandom(void);
s32 randomRange(s32, s32);
void animSetPlaybackChain(void *, s32, s32, s32);
void setAnimSpeedChain(void *, s32);
void orAnimFlagsChain(void *, s16);
void animPostEventChain(void *, s16);
s32 animGetFlags(void *);
f32 animGetTime(void *);
void attachModelParts(void **, u16 *, void *, s32);
void findClosestAnimFrame(s32 *, u8 *, s32, s32);

/* Runs every sequence channel for one audio tick: each channel executes its bytecode until it yields,
 * waits, or hits a callback, then calls its per-tick callback. */
void updateSeqChannels(Obj *driver) {
    SeqChannel *chan;
    u8 *pc;
    s32 yielded;
    s32 rnd;

    chan = driver->channels;
    gSparkPosPtr = driver;
    rnd = advanceRandom();
    while (chan != NULL) {
        chan->ticks++;
        if (chan->wait > 0) {
            chan->wait--;
        }
        if (chan->wait == 0) {
            pc = chan->pc;
            D_800E0FA8 = chan->initVal;
            yielded = 0;
            chan->wait = 1;
            D_800CC978 = chan->key;
            do {
                switch (*pc) {
                case SEQ_OP_LOOP:
                    if (chan->loopCnt != 0) {
                        s16 c = chan->loopCnt - 1;
                        chan->loopCnt = c;
                        if (c == 0) {
                            pc += 8;
                        } else {
                            pc += *(s32 *)(pc + 4) + 4;
                        }
                    } else {
                        s16 c = *(s16 *)(pc + 2);
                        chan->loopCnt = c;
                        pc += *(s32 *)(pc + 4) + 4;
                        if (c < 0) {
                            chan->loopCnt = randomRange(1, -c);
                        }
                    }
                    break;
                case SEQ_OP_SET_VOICE_PARAMS:
                    if (*(s32 *)(pc + 4) != chan->cachedVal) {
                        chan->cachedVal = *(s32 *)(pc + 4);
                        attachModelParts(&chan->voices, chan->table, chan->voiceCtx, *(s32 *)(pc + 4));
                    }
                    animSetPlaybackChain(chan->voices, *(s32 *)(pc + 8), *(s32 *)(pc + 8), *(s32 *)(pc + 0xC));
                    pc += 0x10;
                    break;
                case SEQ_OP_SET_VOICE_PARAMS_TABLE:
                    {
                        s32 *slot = &chan->cachedVal;
                        if (*(s32 *)(pc + 4) != *slot) {
                            *slot = *(s32 *)(pc + 4);
                            attachModelParts(&chan->voices, chan->table, chan->voiceCtx, *(s32 *)(pc + 4));
                        }
                        findClosestAnimFrame(slot, chan->scriptBase + *(s32 *)(pc + 8), *(s32 *)(pc + 0xC), *(s32 *)(pc + 0x10));
                    }
                    pc += 0x14;
                    break;
                case SEQ_OP_SET_VOICE_VALUE_A:
                    setAnimSpeedChain(chan->voices, *(s32 *)(pc + 4));
                    pc += 8;
                    break;
                case SEQ_OP_SET_VOICE_VALUE_B:
                    orAnimFlagsChain(chan->voices, *(s16 *)(pc + 6));
                    pc += 8;
                    break;
                case SEQ_OP_SET_VOICE_VALUE_C:
                    animPostEventChain(chan->voices, *(s16 *)(pc + 6));
                    pc += 8;
                    break;
                case SEQ_OP_SET_MODE:
                    chan->mode = *(s16 *)(pc + 2);
                    pc += 4;
                    break;
                case SEQ_OP_JUMP_IF_ZERO:
                    if (D_800E0FA8 == 0) goto do_jump;
                    pc += 4;
                    break;
                case SEQ_OP_JUMP_IF_NONZERO:
                    if (D_800E0FA8 != 0) goto do_jump;
                    pc += 4;
                    break;
                case SEQ_OP_JUMP_IF_NONNEG:
                    if (D_800E0FA8 >= 0) goto do_jump;
                    pc += 4;
                    break;
                case SEQ_OP_JUMP_IF_NEG:
                    if (D_800E0FA8 < 0) goto do_jump;
                    pc += 4;
                    break;
                case SEQ_OP_JUMP_RANDOM_TABLE:
                    {
                        s32 index = rnd % *(s16 *)(pc + 2);
                        D_800E0FA8 = index;
                        pc = pc + (index * 4 + 4) + *(s32 *)(pc + (index * 4 + 4));
                    }
                    break;
                case SEQ_OP_JUMP_TABLE:
                    pc = pc + (D_800E0FA8 * 4 + 4) + *(s32 *)(pc + (D_800E0FA8 * 4 + 4));
                    break;
                case SEQ_OP_CALL_RANDOM_TABLE:
                    D_800E0FA8 = randomRange(0, *(s16 *)(pc + 2) - 1);
                    chan->stack[++chan->sp] = pc + (*(s16 *)(pc + 2) * 4 + 4);
                    pc = pc + (D_800E0FA8 * 4 + 4) + *(s32 *)(pc + (D_800E0FA8 * 4 + 4));
                    break;
                case SEQ_OP_CALL:
                    chan->sp++;
                    chan->stack[chan->sp] = pc + 4;
                    /* falls through */
                case SEQ_OP_JUMP:
do_jump:
                    pc += *(s16 *)(pc + 2) + 2;
                    break;
                case SEQ_OP_RETURN:
                    {
                        s32 sp = chan->sp;
                        chan->sp--;
                        pc = chan->stack[sp];
                    }
                    break;
                case SEQ_OP_LOAD_RESULT:
                    D_800E0FA8 = **(s32 **)(pc + 4);
                    pc += 8;
                    break;
                case SEQ_OP_QUEUE_EFFECT:
                    queueEffect(gSparkPosPtr, 0x80, 0.0f, *(s32 *)(pc + 4));
                    pc += 8;
                    break;
                case SEQ_OP_INIT_TRACK:
                    chan->flags = *(s32 *)(pc + 4);
                    chan->ticks = 0;
                    chan->mode = chan->flags & 0xF000;
                    chan->flagsHi = chan->flags & 0xFFFF0000;
                    pc += 8;
                    break;
                case SEQ_OP_WAIT_TICKS:
                    {
                        s16 w = *(s16 *)(pc + 2);
                        chan->wait = w;
                        if (w == 0) {
                            chan->wait = 1;
                        }
                    }
                    pc += 4;
                    yielded = 1;
                    break;
                case SEQ_OP_WAIT_VOICE_LEVEL:
                    if (*(f32 *)(pc + 4) < 0.0) {
                        if (animGetFlags(chan->voices) & 4) {
                            pc += 8;
                        } else {
                            yielded = 1;
                        }
                    } else if (animGetTime(chan->voices) < *(f32 *)(pc + 4)) {
                        yielded = 1;
                    } else {
                        pc += 8;
                    }
                    break;
                case SEQ_OP_WAIT_RANDOM:
                    {
                        s16 w = randomRange(*(s16 *)(pc + 4), *(s16 *)(pc + 6));
                        chan->wait = w;
                        if (w == 0) {
                            chan->wait = 1;
                        }
                    }
                    yielded = 1;
                    pc += 8;
                    break;
                case SEQ_OP_NOP:
                    pc += 8;
                    break;
                case SEQ_OP_YIELD:
                    yielded = 1;
                    pc += 4;
                    break;
                case SEQ_OP_CALL_FN0:
                    {
                        s32 (*fn)(void) = *(s32 (**)(void))(pc + 4);
                        pc += 8;
                        D_800E0FA8 = fn();
                    }
                    break;
                case SEQ_OP_CALL_FN_IF_KEY:
                    if (*(s16 *)(pc + 2) == D_800CC978) {
                        s32 (*fn)(void) = *(s32 (**)(void))(pc + 4);
                        D_800E0FA8 = fn();
                    }
                    pc += 8;
                    break;
                case SEQ_OP_CALL_FN1:
                    {
                        s32 (*fn)(s32) = *(s32 (**)(s32))(pc + 4);
                        do {
                            s32 a0 = *(s32 *)(pc + 8);
                            pc += 0xC;
                            D_800E0FA8 = fn(a0);
                        } while (0);
                    }
                    break;
                case SEQ_OP_CALL_FN2:
                    {
                        s32 (*fn)(s32, s32) = *(s32 (**)(s32, s32))(pc + 4);
                        s32 a0 = *(s32 *)(pc + 8);
                        s32 a1 = *(s32 *)(pc + 0xC);
                        pc += 0x10;
                        D_800E0FA8 = fn(a0, a1);
                    }
                    break;
                case SEQ_OP_CALL_FN3:
                    {
                        s32 (*fn)(s32, s32, s32) = *(s32 (**)(s32, s32, s32))(pc + 4);
                        s32 a0 = *(s32 *)(pc + 8);
                        s32 a1 = *(s32 *)(pc + 0xC);
                        s32 a2 = *(s32 *)(pc + 0x10);
                        pc += 0x14;
                        D_800E0FA8 = fn(a0, a1, a2);
                    }
                    break;
                case SEQ_OP_CALL_FN4:
                    {
                        s32 (*fn)(s32, s32, s32, s32) = *(s32 (**)(s32, s32, s32, s32))(pc + 4);
                        s32 a0 = *(s32 *)(pc + 8);
                        s32 a1 = *(s32 *)(pc + 0xC);
                        s32 a2 = *(s32 *)(pc + 0x10);
                        s32 a3 = *(s32 *)(pc + 0x14);
                        pc += 0x18;
                        D_800E0FA8 = fn(a0, a1, a2, a3);
                    }
                    break;
                case SEQ_OP_SET_CALLBACK:
                    chan->callback = *(s32 (**)(void))(pc + 4);
                    pc += 8;
                    break;
                case SEQ_OP_CLEAR_CALLBACK:
                    chan->callback = NULL;
                    pc += 4;
                    break;
                }
            } while (!yielded);
            chan->pc = pc;
        }
        if (chan->callback != NULL) {
            chan->callback();
        }
        chan = chan->next;
    }
}
