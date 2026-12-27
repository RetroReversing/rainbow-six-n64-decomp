#include "common_local_source_940597839056.h"

s32 acquireTexture();
s32 releaseTexture();
s32 findFileTableOffset();
s32 parseLevelRouteDefs();
s32 sprintf();
extern char kDifficultyLetters[];
extern char kLevelMarkerFormat[];

typedef struct {
    u8 b[4];
} Tag4;

/* Loads the texture file for a level marker (LEVEL<level><difficulty letter>.DEF), binds it to
 * target through parseLevelRouteDefs, then releases the file. */
void bindLevelMarkerTexture(s32 target, s32 level, s32 difficulty)
{
    char name[32];
    Tag4 letters;
    s32 fileOffset;
    s32 texHandle;

    letters = *(Tag4 *)kDifficultyLetters;
    sprintf(name, kLevelMarkerFormat, level, letters.b[difficulty]);
    fileOffset = findFileTableOffset(name);
    texHandle = acquireTexture(fileOffset);
    if (texHandle != 0) {
        parseLevelRouteDefs(target, texHandle);
        releaseTexture(fileOffset);
    }
}
