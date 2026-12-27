#include "common_local_source_940597839078.h"

typedef struct {
    s32 pad0;
    s32 m4;
    s32 m8;
} Node28;

typedef struct {
    s32 x;
    s32 y;
    u8 pad8[0x20];
    Node28 *m28;
} Entry;

typedef struct {
    u8 pad0[0x48];
    Entry *end;
    u8 pad4C[0x8];
    Entry *cur;
} Inner;

typedef struct {
    u8 pad0[0x4];
    Inner *m4;
} Holder;

typedef struct {
    u8 pad0[0x24];
    Holder *m24;
    void *m28;
} Arg0;

void playSound(s32);
void updateObjBounds(void *, s32);
s32 mapPointInRegion(void *, s32, s32);
void updateMapMarker(void *, void *, s32);
s32 findSetBitInRange(void *, s32);
void dropPathHead(void *);

/* Moves the map route to its next marked step, updating the bounds and marker for it; at the end of the route it plays the end sound 0x85 instead, otherwise plays step sound 0x80. */ void advanceMapRoute(Arg0 *ctx) {
    Inner *route = ctx->m24->m4;
    s32 bit;
    Node28 *node;
    Entry *cur;

    if (route->cur == route->end) {
        playSound(0x85);
        return;
    }
    dropPathHead(ctx->m24);
    node = route->cur->m28;
    while (node->m8 != 2) {
        dropPathHead(ctx->m24);
        node = route->cur->m28;
    }
    bit = findSetBitInRange(ctx->m28, node->m4);
    if (bit != 0) {
        updateObjBounds(ctx->m28, bit);
    }
    cur = route->cur;
    if (!(mapPointInRegion(ctx->m28, cur->x, cur->y) & 0xFF)) {
        updateMapMarker(ctx->m28, route->cur, 1);
    }
    playSound(0x80);
}
