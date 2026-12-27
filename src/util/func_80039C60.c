#include "common_local_source_940597838744.h"

s32 strcasecmp(u8 *, u8 *);
extern u8 kNameCodeTable[];

typedef struct {
    char name[0x18];
    u8 code;
} NameCodeEntry;

/* Case-insensitive lookup of name in kNameCodeTable; returns its code, or 0xE if the name is not listed. */
u8 lookupNameCode(u8 *name) {
    NameCodeEntry table[15];
    u32 i;

    memcpy(table, kNameCodeTable, sizeof(table));
    for (i = 0; i < 15; i++) {
        if (strcasecmp(table[i].name, name) == 0) {
            return table[i].code;
        }
    }
    return 0xE;
}
