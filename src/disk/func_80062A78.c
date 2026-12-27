#include "common_local_source_940597839371.h"

typedef struct {
    u8 pad0[0x28];
    void *unk28;
} Node28;

typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x18];
} Item34;

typedef struct {
    u8 pad0[0xC];
} ItemC;

typedef struct {
    u8 pad0[0x28];
    s32 unk28;
    u8 pad2C[0x1C];
    Node28 *unk48;
    u8 pad4C[0x8];
    Node28 *unk54;
} State58;

typedef struct {
    u8 pad0[0x8];
    State58 unk8;
    Item34 *unk60;
    ItemC *unk64;
} Sub68;

typedef struct {
    u8 pad0[0x2CC];
    struct {
        u8 pad0[0x4];
        u32 unk4;
    } entries[1];
} Arg0;

void memSet(void *, s32, s32);
void unpackEntry(Item34 *, void *, ItemC *);
void initListNode(State58 *, Item34 *, s32, s32, f32);
void appendLinkedNode(State58 *, Item34 *, s32, s32, f32, s32, s32, s32, s32);

/* Fills the four channel slots of a block from packed 8-byte entry streams. Each channel's first item takes the seed value from its slot, and later items are appended until an entry with no valid flag ends the stream. */
void loadChannelStreams(Arg0 *streams, char *block) {
    f32 seed[4];
    char *entry = (char *)streams->entries;
    s32 i;
    s32 off;

    for (i = 0; i < 4; i++) {
        Sub68 *s = (Sub68 *)(block + (0x118 + i * 0x68));
        seed[i] = s->unk8.unk28;
    }
    for (i = 0; i < 4; i++) {
        Sub68 *sub = (Sub68 *)(block + 0x118 + i * 0x68);
        State58 *st = &sub->unk8;
        memSet(st, 0, 0x58);
        if (!(*(u32 *)(entry + 4) & 0xF0000000)) {
            entry += 8;
        } else {
            Item34 *it = *(Item34 **)(block + i * 0x68 + 0x178);
            ItemC *ic = *(ItemC **)(block + i * 0x68 + 0x17C);
            s32 count;
            unpackEntry(it, entry, ic);
            entry += 8;
            it->unk8 = seed[i];
            initListNode(st, it, it->unk0, it->unk4, it->unk8);
            st->unk48->unk28 = ic;
            for (count = 1; count < 0x80; count++) {
                if (!(*(u32 *)(entry + 4) & 0xF0000000)) {
                    entry += 8;
                    break;
                }
                it = (Item34 *)((char *)(*(Item34 **)(block + i * 0x68 + 0x178)) + count * 0x34);
                ic = (ItemC *)((char *)(*(ItemC **)(block + i * 0x68 + 0x17C)) + count * 0xC);
                unpackEntry(it, entry, ic);
                entry += 8;
                appendLinkedNode(st, it, it->unk0, it->unk4, it->unk8, it->unk14, it->unkC, it->unk10, it->unk18);
                st->unk54->unk28 = ic;
            }
        }
    }
}
