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

/* Byte-swaps each 32-bit big-endian field of the header in place and clears the field at 0x24. */ void byteSwapHeader(Header *header) {
    header->f24 = 0;
    header->f04 = BSWAP32(header->f04);
    header->f08 = BSWAP32(header->f08);
    header->f0C = BSWAP32(header->f0C);
    header->f10 = BSWAP32(header->f10);
    header->f14 = BSWAP32(header->f14);
    header->f18 = BSWAP32(header->f18);
    header->f1C = BSWAP32(header->f1C);
    header->f20 = BSWAP32(header->f20);
    header->f28 = BSWAP32(header->f28);
    header->f2C = BSWAP32(header->f2C);
    header->f30 = BSWAP32(header->f30);
    header->f34 = BSWAP32(header->f34);
    header->f38 = BSWAP32(header->f38);
    header->f3C = BSWAP32(header->f3C);
    header->f40 = BSWAP32(header->f40);
    header->f44 = BSWAP32(header->f44);
}
