#include "common.h"

typedef struct {
    s32 items[6];
    s32 count;
    s32 key;
} Entry;
extern s32 levelEntryTable;
/* Adds item to the level entry at entryIndex. An entry holds up to six items under one key; returns 1 if the item was added, 0 if the entry is full or has another key. */ s32 addLevelEntryItem(s32 item, s32 groupKey, s32 entryIndex) {
    Entry *levelEntry = (Entry *)((entryIndex << 5) + levelEntryTable);
    if (levelEntry->count != 0) {
        if (levelEntry->count == 6) {
            return 0;
        }
        if (levelEntry->key != groupKey) {
            return 0;
        }
        levelEntry->items[levelEntry->count] = item;
        levelEntry->count++;
        return 1;
    }
    levelEntry->key = groupKey;
    levelEntry->items[levelEntry->count] = item;
    levelEntry->count++;
    return 1;
}
