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

void *func_8001DCD8(s32);
void func_8001E030(void *);
void func_80063818(s32, void *, s32, s32);

s32 func_8003EE44(s32 arg0, Obj *arg1) {
    Entry *cur;
    s32 count;
    s32 size;
    u8 *buf;
    u8 *dst;

    count = 0;
    for (cur = arg1->head; cur != NULL; cur = cur->next) {
        count++;
    }
    size = count * 0x34 + 0x58;
    arg1->count = count;
    arg1->unk0 = 0x270F;
    buf = func_8001DCD8(size);
    dst = buf;
    if (buf == NULL) {
        return 0;
    }
    *(Header *)dst = *(Header *)arg1;
    dst += 0x58;
    for (cur = arg1->head; cur != NULL; cur = cur->next) {
        *(EntryRaw *)dst = *(EntryRaw *)cur;
        dst += 0x34;
    }
    func_80063818(arg0, buf, size, 1);
    func_8001E030(buf);
    return 1;
}
