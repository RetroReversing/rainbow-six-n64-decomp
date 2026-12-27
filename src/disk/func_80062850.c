#include "common_local_source_940597839370.h"

typedef struct { u8 b[0x2CC]; } SaveBlock;

typedef struct Node {
    u8 pad0[8];
    f32 value;
    u8 padC[0x14];
    struct Node *next;
    u8 pad24[4];
    s32 m28;
} Node;

typedef struct {
    u8 pad0[0x54];
    Node *tail;
    u8 pad58[8];
} Sub;

typedef struct {
    u8 pad0[0x30];
    s32 m30;
    u8 pad34[0x1C];
    Node *head;
    u8 pad54[8];
    Node *tail;
    u8 pad60[8];
} EntryFull;

typedef struct {
    s32 a;
    s32 b;
} Hash;

typedef struct {
    u32 a;
    u32 b;
} Pair;

u32 getSaveSize(void *, void *, u32, u32);
void func_80063750(Hash *);
void packEntry(Pair *, Node *, s32);
void accumulateSaveChecksum(Hash *, void *, u32);

/* Copies a save block into dst, writes each entry list as value pairs, then appends a checksum. */
void writeEntryBlock(u8 *dst, u8 *src, u32 srcSize, u32 flags) {
    Hash checksum;
    Hash *checksumSlot;
    u32 dataSize;
    s32 i;
    Sub *listSub;
    Node *node;
    Pair *pairOut;
    s32 count;

    dataSize = getSaveSize(dst, src, srcSize, flags);
    checksumSlot = (Hash *)(dst + dataSize - 8);
    for (i = 0; i < 4; i++) {
        EntryFull *entry = (EntryFull *)(src + 0x118 + i * 0x68);
        node = entry->head;
        if (node != NULL) {
            entry->m30 = (s32)node->value;
        }
    }
    *(SaveBlock *)dst = *(SaveBlock *)src;
    pairOut = (Pair *)(dst + 0x2CC);
    for (i = 0; i < 4; i++) {
        EntryFull *entry = (EntryFull *)(src + 0x118 + i * 0x68);
        listSub = (Sub *)(src + 0x118 + i * 0x68 + 8);
        node = entry->head;
        for (count = 0; count < 0x80; count++) {
            if (node == NULL) {
                break;
            }
            packEntry(pairOut, node, node->m28);
            pairOut++;
            if (node == listSub->tail) {
                break;
            }
            node = node->next;
        }
        if (count < 0x7F) {
            pairOut->b &= 0x0FFFFFFF;
            pairOut++;
        }
    }
    func_80063750(&checksum);
    accumulateSaveChecksum(&checksum, dst, dataSize - 8);
    *checksumSlot = checksum;
}
