#include "common_local_source_940597839376.h"

typedef struct {
    u32 f0_30 : 2;
    u32 f0_26 : 4;
    u32 c0_25 : 1;
    u32 f0_23 : 2;
    u32 c0_22 : 1;
    u32 f0_20 : 2;
    u32 f0_18 : 2;
    u32 c0_17 : 1;
    u32 f0_15 : 2;
    u32 f0_11 : 4;
    u32 f0_9  : 2;
    u32 c0_8  : 1;
    u32 f0_4  : 4;
    u32 f0_2  : 2;
    u32 f0_0  : 2;

    u32 c1_31 : 1;
    u32 f1_29 : 2;
    u32 f1_27 : 2;
    u32 f1_25 : 2;
    u32 c1_24 : 1;
    u32 f1_22 : 2;
    u32 f1_20 : 2;
    u32 c1_19 : 1;
    u32 f1_15 : 4;
    u32 c1_14 : 1;
    u32 f1_12 : 2;
    u32 c1_11 : 1;
    u32 f1_9  : 2;
    u32 f1_7  : 2;
    u32 c1_6  : 1;
    u32 f1_4  : 2;
    u32 pad1  : 4;
} Packed;

#define F(o) (*(s16 *)((char *)arg1 + (o)))

/* Sets fixed default bits in a Packed flag word, then copies each 16-bit field of the source record into its packed bitfield slot. */ void unpackPackedFlags(Packed *out, void *arg1) {
    out->c1_31 = 1;
    out->c1_14 = 1;
    out->c0_25 = 1;
    out->c1_24 = 1;
    out->c1_6  = 1;
    out->c0_22 = 1;
    out->c0_17 = 1;
    out->c0_8  = 1;
    out->c1_19 = 1;
    out->c1_11 = 1;

    out->f1_7  = F(0x2);
    out->f1_12 = F(0x10);
    out->f0_30 = F(0x1E);
    out->f0_18 = F(0x2C);
    out->f0_9  = F(0x3A);
    out->f0_15 = F(0x48);
    out->f1_22 = F(0x56);
    out->f1_25 = F(0x64);
    out->f1_9  = F(0x72);
    out->f0_2  = F(0x80);
    out->f0_20 = F(0x8E);
    out->f0_0  = F(0x9C);
    out->f1_4  = F(0xAA);
    out->f0_23 = F(0xB8);
    out->f1_20 = F(0xC6);
    out->f1_29 = F(0xD4);
    out->f1_27 = F(0x2BA);
    out->f0_11 = F(0x2B8);
    out->f0_4  = F(0x2B8);
    out->f0_26 = F(0x2B8);
    out->f1_15 = F(0x2B8);
}
