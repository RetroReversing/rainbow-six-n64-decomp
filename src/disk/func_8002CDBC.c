#include "common_local_source_940597838529.h"

s32 acquireTexture(s32);
s32 releaseTexture(s32);
s32 findFileTableOffset(void *);
s32 parseLevelDefText(s32);
s32 sprintf(char *, char *, s32, u8);
extern f32 kLevelVariantCodes;
extern char kLevelDefNameFormat[];

typedef struct { s32 v; } __attribute__((packed)) U32PK;

/* Loads the level definition file LEVEL<levelNum><variant>.DEF, where variant is
 * the letter at variantIdx in kLevelVariantCodes. Acquires its texture data, runs
 * parseLevelDefText on it, then releases the file. */
void loadLevelDefFile(s32 levelNum, s32 variantIdx) {
    char fileName[0x20];
    U32PK variantCodes;
    s32 fileOffset;
    s32 texHandle;

    variantCodes = *(U32PK *)&kLevelVariantCodes;
    sprintf(fileName, kLevelDefNameFormat, levelNum, ((u8 *)&variantCodes)[variantIdx]);
    fileOffset = findFileTableOffset(fileName);
    texHandle = acquireTexture(fileOffset);
    if (texHandle != 0) {
        parseLevelDefText(texHandle);
        releaseTexture(fileOffset);
    }
}
