/* context.h for RAINBOW SIX: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* Opcodes for the sound sequence bytecode run by updateSeqChannels (sequence channel script). */
enum SeqOp {
    SEQ_OP_SET_VOICE_PARAMS = 0x00,
    SEQ_OP_SET_VOICE_VALUE_A = 0x01,
    SEQ_OP_SET_VOICE_VALUE_B = 0x02,
    SEQ_OP_SET_VOICE_VALUE_C = 0x03,
    SEQ_OP_WAIT_VOICE_LEVEL = 0x04,
    SEQ_OP_NOP = 0x05,
    SEQ_OP_SET_VOICE_PARAMS_TABLE = 0x06,
    SEQ_OP_YIELD = 0x10,
    SEQ_OP_WAIT_TICKS = 0x11,
    SEQ_OP_INIT_TRACK = 0x12,
    SEQ_OP_JUMP = 0x13,
    SEQ_OP_LOOP = 0x14,
    SEQ_OP_WAIT_RANDOM = 0x15,
    SEQ_OP_SET_MODE = 0x16,
    SEQ_OP_QUEUE_EFFECT = 0x20,
    SEQ_OP_CALL = 0x30,
    SEQ_OP_RETURN = 0x31,
    SEQ_OP_CALL_RANDOM_TABLE = 0x32,
    SEQ_OP_JUMP_TABLE = 0x40,
    SEQ_OP_JUMP_RANDOM_TABLE = 0x41,
    SEQ_OP_JUMP_IF_ZERO = 0x42,
    SEQ_OP_JUMP_IF_NONZERO = 0x43,
    SEQ_OP_JUMP_IF_NONNEG = 0x44,
    SEQ_OP_JUMP_IF_NEG = 0x45,
    SEQ_OP_CALL_FN0 = 0x50,
    SEQ_OP_CALL_FN1 = 0x51,
    SEQ_OP_CALL_FN2 = 0x52,
    SEQ_OP_CALL_FN3 = 0x53,
    SEQ_OP_CALL_FN4 = 0x54,
    SEQ_OP_CALL_FN_IF_KEY = 0x55,
    SEQ_OP_LOAD_RESULT = 0x60,
    SEQ_OP_SET_CALLBACK = 0x70,
    SEQ_OP_CLEAR_CALLBACK = 0x71,
};
