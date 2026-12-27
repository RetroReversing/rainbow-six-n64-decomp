#include "common.h"

#define SWAP16(x) ((((x) & 0xFF) << 8) | (((x) & 0xFF00) >> 8))
#define BSWAP32(x) ((SWAP16((x) & 0xFFFF) << 16) | SWAP16(((x) & 0xFFFF0000) >> 16))

typedef struct SwapNode {
    u32 header[3];
    u32 words[5];
    struct SwapNode *next;
} SwapNode;

void swapWordInPlace(void *p);

/* Byte-swaps every node in the list hanging off obj+0x48, converting big-endian file data to the
 * little-endian layout the CPU uses. The three header words go through swapWordInPlace. */
void byteSwapNodeList(void *obj) {
    SwapNode *n;

    n = *(SwapNode **)((u8 *)obj + 0x48);
    while (n != NULL) {
        swapWordInPlace(n);
        swapWordInPlace((u8 *)n + 4);
        swapWordInPlace((u8 *)n + 8);
        n->words[0] = BSWAP32(n->words[0]);
        n->words[1] = BSWAP32(n->words[1]);
        n->words[2] = BSWAP32(n->words[2]);
        n->words[3] = BSWAP32(n->words[3]);
        n->words[4] = BSWAP32(n->words[4]);
        n = n->next;
    }
}
