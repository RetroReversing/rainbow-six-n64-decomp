#include "common.h"

#define SWAP16(x) ((((x) & 0xFF) << 8) | (((x) & 0xFF00) >> 8))
#define BSWAP32(x) ((SWAP16((x) & 0xFFFF) << 16) | SWAP16(((x) & 0xFFFF0000) >> 16))

typedef struct Node {
    u32 a[3];
    u32 w[5];
    struct Node *next;
} Node;

void func_8001D4C0(void *p);

void func_8003F07C(void *arg0) {
    Node *n;

    n = *(Node **)((u8 *)arg0 + 0x48);
    while (n != NULL) {
        func_8001D4C0(n);
        func_8001D4C0((u8 *)n + 4);
        func_8001D4C0((u8 *)n + 8);
        n->w[0] = BSWAP32(n->w[0]);
        n->w[1] = BSWAP32(n->w[1]);
        n->w[2] = BSWAP32(n->w[2]);
        n->w[3] = BSWAP32(n->w[3]);
        n->w[4] = BSWAP32(n->w[4]);
        n = n->next;
    }
}
