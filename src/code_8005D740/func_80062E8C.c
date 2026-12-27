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

void func_80062E8C(Packed *arg0, void *arg1) {
    arg0->c1_31 = 1;
    arg0->c1_14 = 1;
    arg0->c0_25 = 1;
    arg0->c1_24 = 1;
    arg0->c1_6  = 1;
    arg0->c0_22 = 1;
    arg0->c0_17 = 1;
    arg0->c0_8  = 1;
    arg0->c1_19 = 1;
    arg0->c1_11 = 1;

    arg0->f1_7  = F(0x2);
    arg0->f1_12 = F(0x10);
    arg0->f0_30 = F(0x1E);
    arg0->f0_18 = F(0x2C);
    arg0->f0_9  = F(0x3A);
    arg0->f0_15 = F(0x48);
    arg0->f1_22 = F(0x56);
    arg0->f1_25 = F(0x64);
    arg0->f1_9  = F(0x72);
    arg0->f0_2  = F(0x80);
    arg0->f0_20 = F(0x8E);
    arg0->f0_0  = F(0x9C);
    arg0->f1_4  = F(0xAA);
    arg0->f0_23 = F(0xB8);
    arg0->f1_20 = F(0xC6);
    arg0->f1_29 = F(0xD4);
    arg0->f1_27 = F(0x2BA);
    arg0->f0_11 = F(0x2B8);
    arg0->f0_4  = F(0x2B8);
    arg0->f0_26 = F(0x2B8);
    arg0->f1_15 = F(0x2B8);
}
