#include "common_local_source_940597838525.h"

typedef struct {
    char name[0x10];
    s32 id;
    u8 kind;
    u8 pad[3];
} Entry;
extern Entry gFileTable[0x176];
s32 strcasecmp(const char *, const char *);
/* Looks up a file name in gFileTable (case-insensitive). Writes the entry kind to outKind and returns its id, or 0 if not found. */ s32 findFileId(const char *fileName, u8 *outKind) {
    u32 i;
    for (i = 0; i < 0x176; i++) {
        if (strcasecmp(gFileTable[i].name, fileName) == 0) {
            *outKind = gFileTable[i].kind;
            return gFileTable[i].id;
        }
    }
    return 0;
}
