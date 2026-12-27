#include "common_local_source_940597839010.h"

extern char strOutlineThin[];
extern char strOutlineThick[];
extern char strHighlight[];
extern char strOutlineHighlight[];
extern char strCustom[];
extern u8 gConfigParser[];
extern u8 gTokenBuf[];

s32 createBasicWidget(s32, s32, s32);
s32 readToken(void *, void *);
s32 lookupScopedValue(void *, s32);
s32 readConfigValue(s32);
s32 strCompare(void *, void *);

/* Reads one config line: a slot id, an outline style name and a value,
 * then creates the matching outline entry. */
void readOutlineEntry(void) {
    s32 outlineStyle = 0;
    s32 slot = readConfigValue(3);

    readToken(gConfigParser, gTokenBuf);
    if (strCompare(gTokenBuf, strOutlineThin) != 0) {
        if (strCompare(gTokenBuf, strOutlineThick) == 0) {
            outlineStyle = 1;
        } else if (strCompare(gTokenBuf, strHighlight) == 0) {
            outlineStyle = 2;
        } else if (strCompare(gTokenBuf, strOutlineHighlight) == 0) {
            outlineStyle = 3;
        } else if (strCompare(gTokenBuf, strCustom) == 0) {
            outlineStyle = 4;
        }
    }
    readToken(gConfigParser, gTokenBuf);
    createBasicWidget(slot, outlineStyle, lookupScopedValue(gTokenBuf, 1));
}
