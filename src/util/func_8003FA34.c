#include "common_local_source_940597838834.h"

extern char sDifficultyRecruitName[];
extern char sDifficultyVeteranName[];
extern char sDifficultyEliteName[];
extern char sDifficultyEndName[];
extern char sUnknownDifficultyFmt[];
extern char gRenderState[];
int sprintf(char *, char *, ...);

/* Returns the display name for a difficulty level; unknown levels are formatted into a shared buffer. */ char *getDifficultyName(s32 difficulty) {
    char *buf;

    switch (difficulty) {
    case 0:
        return sDifficultyRecruitName;
    case 1:
        return sDifficultyVeteranName;
    case 2:
        return sDifficultyEliteName;
    case 3:
        return sDifficultyEndName;
    default:
        buf = gRenderState + 0x244D0;
        sprintf(buf, sUnknownDifficultyFmt, difficulty);
        return buf;
    }
}
