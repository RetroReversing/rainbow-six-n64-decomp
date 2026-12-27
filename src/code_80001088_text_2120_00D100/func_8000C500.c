#include "common_local_source_940597837936.h"

extern void *D_800BEFA0;
extern u8 D_800C1F28[];
extern u8 D_800E2FB0[];
extern u8 D_800E8230[];
extern u8 D_800EACC0[];

void initGameSystems(void *);
void *osCartRomInit(void);
void osCreatePiManager(s32, void *, void *, s32);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(void *);
void osSetThreadPri(void *, s32);

void func_8000C500(void *arg0) {
    D_800BEFA0 = osCartRomInit();
    osCreatePiManager(150, D_800EACC0, D_800C1F28, 8);
    osCreateThread(D_800E8230, 2, initGameSystems, arg0, D_800E2FB0, 5);
    osStartThread(D_800E8230);
    osSetThreadPri(NULL, 0);
    while (1) {
    }
}
