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

/* One texture cache slot: 0x18 bytes at TexCache + 0x10. */
typedef struct TexCacheEntry {
    u8 *data;       /* 0x00: decoded texture, NULL until loaded */
    u8 pad4[4];
    s32 allocSize;  /* 0x08: bytes to allocate for the decoded texture */
    u8 padC[4];
    s16 decodeMode; /* 0x10: 0 = raw copy, else decodeTexData mode */
    u8 pad12[2];
    s32 stamp;      /* 0x14: gSweepSeed at last use */
} TexCacheEntry;

typedef struct TexCache {
    u8 pad0[0x10];
    TexCacheEntry entries[1];
} TexCache;
