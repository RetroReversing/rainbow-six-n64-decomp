#include "common_local_source_940597838830.h"

typedef struct {
    u8 raw[0x58];
} Header;

typedef struct {
    u8 raw[0x34];
} EntryRaw;

typedef struct Entry {
    u8 pad0[0x20];
    struct Entry *next;
    u8 pad24[0x10];
} Entry;

typedef struct {
    s32 unk0;
    u8 pad4[0x18];
    s32 count;
    u8 pad20[0x28];
    Entry *head;
    u8 pad4C[0xC];
} Obj;

void *heapAlloc(s32);
void heapFree(void *);
void writeFileStub(s32, void *, s32, s32);

/* Saves the entry list: writes the header (with the save marker set and the entry count filled in) followed by each entry's raw 0x34-byte record into one heap buffer, then hands the buffer to the save writer. Returns 1 on success, 0 if the buffer could not be allocated. */
s32 saveEntryList(s32 slot, Obj *list) {
    Entry *cur;
    s32 count;
    s32 size;
    u8 *buf;
    u8 *dst;

    count = 0;
    for (cur = list->head; cur != NULL; cur = cur->next) {
        count++;
    }
    size = count * 0x34 + 0x58;
    list->count = count;
    list->unk0 = 0x270F;
    buf = heapAlloc(size);
    dst = buf;
    if (buf == NULL) {
        return 0;
    }
    *(Header *)dst = *(Header *)list;
    dst += 0x58;
    for (cur = list->head; cur != NULL; cur = cur->next) {
        *(EntryRaw *)dst = *(EntryRaw *)cur;
        dst += 0x34;
    }
    writeFileStub(slot, buf, size, 1);
    heapFree(buf);
    return 1;
}
