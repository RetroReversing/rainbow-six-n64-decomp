#include "common_local_source_940597838832.h"

#define SWAP16(x) ((((x) & 0xFF) << 8) | (((x) & 0xFF00) >> 8))
#define BSWAP32(x) ((SWAP16((x) & 0xFFFF) << 16) | SWAP16(((x) & 0xFFFF0000) >> 16))

typedef struct {
    u32 f00;
    u32 f04;
    u32 f08;
    u32 f0C;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1C;
    u32 f20;
    u32 f24;
    u32 f28;
    u32 f2C;
    u32 f30;
    u32 f34;
    u32 f38;
    u32 f3C;
    u32 f40;
    u32 f44;
} Header;

void func_8003F200(Header *arg0) {
    arg0->f24 = 0;
    arg0->f04 = BSWAP32(arg0->f04);
    arg0->f08 = BSWAP32(arg0->f08);
    arg0->f0C = BSWAP32(arg0->f0C);
    arg0->f10 = BSWAP32(arg0->f10);
    arg0->f14 = BSWAP32(arg0->f14);
    arg0->f18 = BSWAP32(arg0->f18);
    arg0->f1C = BSWAP32(arg0->f1C);
    arg0->f20 = BSWAP32(arg0->f20);
    arg0->f28 = BSWAP32(arg0->f28);
    arg0->f2C = BSWAP32(arg0->f2C);
    arg0->f30 = BSWAP32(arg0->f30);
    arg0->f34 = BSWAP32(arg0->f34);
    arg0->f38 = BSWAP32(arg0->f38);
    arg0->f3C = BSWAP32(arg0->f3C);
    arg0->f40 = BSWAP32(arg0->f40);
    arg0->f44 = BSWAP32(arg0->f44);
}
