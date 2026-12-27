#include "common_local_source_940597838211.h"

void *getObjPart(void *arg0, s16 arg1);

typedef struct {
    char pad0[0x4];
    void *m4;
    void *m8;
    s32 mC;
    char pad10[0x10];
    s32 m20;
    s32 m24;
    s32 m28;
    s16 m2C;
    char pad2E[0x2];
    s16 m30;
    s16 m32;
    s32 m34;
} Rec;

typedef struct {
    s32 m0;
    s32 m4;
} Ent;

/* Selects animation entry animKey for an object part: if the part's table has it, resets the part's playback state and points it at that entry's data. */
s32 setObjPartAnim(void *obj, s16 partId, s32 animKey) {
    Rec *part;
    Ent *entry;
    s32 groupMask;
    if (obj != NULL) {
        part = getObjPart(obj, partId);
        if (part != NULL) {
            groupMask = animKey & 0xF000;
            if (part->m20 != animKey) {
                if (part->m28 == 0 || part->m28 < groupMask) {
                    entry = part->m8;
                    if (entry->m0 != 0) {
                        do {
                            if (entry->m0 == animKey) {
                                void *tableBase = part->m8;
                                s32 entryOffset = entry->m4;
                                part->m2C = 1;
                                part->m30 = 0;
                                part->m32 = 0;
                                part->m34 = 0;
                                part->mC = 0;
                                part->m20 = animKey;
                                part->m28 = groupMask;
                                part->m24 = animKey & 0xFFFF0000;
                                part->m4 = (void *)((s8 *)tableBase + entryOffset);
                                return 1;
                            }
                            entry++;
                        } while (entry->m0 != 0);
                    }
                }
            }
        }
    }
    return 0;
}
