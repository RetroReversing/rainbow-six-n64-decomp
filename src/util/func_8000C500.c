#include "common_local_source_940597837936.h"

extern void *gCartRomHandle;
extern u8 gPiMsgBuffer[];
extern u8 gWorld[];
extern u8 gInitThread[];
extern u8 gPiCmdQueue[];

void initGameSystems(void *);
void *osCartRomInit(void);
void osCreatePiManager(s32, void *, void *, s32);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(void *);
void osSetThreadPri(void *, s32);

/* Boot thread entry. Sets up the cart ROM handle and the PI manager, then
 * creates and starts the init thread (priority 2, stack in gWorld) that runs
 * initGameSystems. Lowers its own priority and spins forever. */
void bootThread(void *arg) {
    gCartRomHandle = osCartRomInit();
    osCreatePiManager(150, gPiCmdQueue, gPiMsgBuffer, 8);
    osCreateThread(gInitThread, 2, initGameSystems, arg, gWorld, 5);
    osStartThread(gInitThread);
    osSetThreadPri(NULL, 0);
    while (1) {
    }
}
