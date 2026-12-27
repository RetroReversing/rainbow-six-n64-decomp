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

/* Per-entry loadout record: 14 bytes at gRenderState + 0x32628, indexed by the current entry. */
typedef struct KitLoadout {
    u8 pad0[0x4];
    s16 weaponA;
    s16 weaponB;
    s16 itemA;
    s16 itemB;
    s16 uniform;
} KitLoadout;

/* Kit slot object, 0x30 bytes, built by createKitSlot. */
typedef struct KitSlot {
    void *f0;
    void *f4;
    u16 *buf;
    void *fC;
    s32 value;
    s32 f14;
    s16 f18;
    s16 f1A;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    u16 *f2C;
} KitSlot;

/* Animation tween object: a looping timer plus an eased 0..1 value. */
enum AnimEase {
    ANIM_EASE_NONE,
    ANIM_EASE_RANDOM,
    ANIM_EASE_SINE_IN,
    ANIM_EASE_SINE_OUT,
    ANIM_EASE_SINE_IN_OUT
};

#define ANIM_FLAG_PING_PONG 1
#define ANIM_FLAG_REVERSE 2

typedef struct AnimTween {
    u8 pad0[0x14];
    f32 duration;   /* 0x14: length of one loop, in seconds */
    s16 maxLoops;   /* 0x18: 0 = loop forever */
    s16 loopCount;  /* 0x1A */
    f32 value;      /* 0x1C: progress 0..1, eased in place each frame */
    f32 startTime;  /* 0x20 */
    u32 easeMode;   /* 0x24: enum AnimEase */
    u32 flags;      /* 0x28: ANIM_FLAG_* bits */
} AnimTween;

/* PI device handle (libultra OSPiHandle layout): cart timing for one domain plus the device address. */
typedef struct PiHandle {
    u8 pad00[5];
    u8 latency;      /* 0x05: PI_BSD_DOMn_LAT */
    u8 pageSize;     /* 0x06: PI_BSD_DOMn_PGS */
    u8 relDuration;  /* 0x07: PI_BSD_DOMn_RLS */
    u8 pulseWidth;   /* 0x08: PI_BSD_DOMn_PWD */
    u8 domain;       /* 0x09: 0 = domain 1, 1 = domain 2 */
    u8 pad0a[2];
    s32 devAddr;     /* 0x0C */
} PiHandle;

#define PI_STATUS_REG 0xA4600010
