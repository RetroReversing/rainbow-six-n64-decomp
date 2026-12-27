#include "common_local_source_940597839028.h"

void readToken(char *, char *);
void skipUntilToken(char *);
u8 parseObjectBlock(s32, u32);
void menuAddEntry(char *, u32, s32);
s32 strCompare(char *, char *);
char *strcpy(char *, char *);
u32 strlen(char *);

extern char *kConfigKeys[];
extern char *kTokenOpenBrace;
extern char *kTokenCloseBrace;
extern s32 (*kConfigHandlers[])(void);
extern char gConfigParser[];
extern char gTokenBuf[];

/* Parses a { ... } config block: each key is looked up in kConfigKeys, its handler in kConfigHandlers runs, and the result is added as a menu entry. */
void parseConfigBlock(void) {
    char name[0x20];
    u8 tokenReady;
    u32 keyIndex;
    s32 value;

    tokenReady = 0;
    skipUntilToken(kTokenOpenBrace);
    while (1) {
        if (!tokenReady) {
            readToken(gConfigParser, gTokenBuf);
        }
        if (strCompare(gTokenBuf, kTokenCloseBrace) == 0) {
            break;
        }
        for (keyIndex = 0; keyIndex < 19; keyIndex++) {
            if (strCompare(gTokenBuf, kConfigKeys[keyIndex]) == 0) {
                break;
            }
        }
        readToken(gConfigParser, gTokenBuf);
        strlen(gTokenBuf);
        strcpy(name, gTokenBuf);
        value = kConfigHandlers[keyIndex]();
        menuAddEntry(name, keyIndex, value);
        if (keyIndex < 9) {
            tokenReady = 0;
        } else {
            tokenReady = parseObjectBlock(value, keyIndex);
        }
    }
}
