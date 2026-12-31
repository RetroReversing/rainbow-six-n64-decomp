#include "common_local_source_940597838481.h"

typedef struct {
    s32 pad0;
    char *name;
} LevelHeader;

s32 sprintf(char *, char *, ...);
s32 writeFileStub(void *, void *, s32, s32);
extern void *gCurLevel;
extern s32 gReplayFileIndex;
extern char gReplayFileNameFormat[];
extern void * volatile gReplay;

/* Writes the finished 900-frame replay buffer to IR_<level>_<n>.DAT, numbering each file in turn. */
void saveReplayFile(void) {
    char fileName[0x40];
    s32 index;
    void **replaySlot;

    replaySlot = (void **)&gReplay;
    if (*replaySlot != NULL) {
        index = gReplayFileIndex;
        gReplayFileIndex = index + 1;
        sprintf(fileName, gReplayFileNameFormat, ((LevelHeader *) gCurLevel)->name, index);
        writeFileStub(fileName, *replaySlot, 0x5788, 1);
    }
}
