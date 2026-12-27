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
