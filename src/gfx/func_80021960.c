#include "common_local_source_940597838372.h"

extern volatile s32 gRdpPending;
extern u8 gObjEntries[];
extern s32 D_80089398;
extern const s32 D_80089488;
extern s32 D_8008948C;
extern s32 D_800894A8;
extern s32 D_800894AC;
extern s32 D_800894B0;
extern s32 D_800894B4;
extern s32 D_800894B8;
extern s32 D_800894BC;
extern s32 D_800894C0;
extern s32 D_800894C4;
extern s32 D_800894C8;
extern s32 D_800894D0;
extern s32 gFlareTexId;
extern s32 D_80089940;
extern s32 D_80089FE0;
extern s32 D_80089FE4;
extern s32 D_80089FE8;
extern s32 D_80089FEC;
extern s32 D_80089FF0;
extern s32 D_80089FF4;
extern s32 D_80089FF8;
extern s32 D_80089FFC;
extern s32 D_8008A000;
extern s32 D_8008A004;
extern s32 D_8008A008;
extern s32 D_8008A00C;
extern s32 D_8008A010;
extern s32 D_8008A014;
extern s32 D_8008A018;
extern s32 D_8008A01C;
extern s32 D_8008A020;
extern s32 D_8008A024;
extern s32 D_8008A028;
extern s32 D_8008A02C;
extern s32 D_8008A030;
extern s32 D_8008A034;
extern s32 D_8008A038;
extern s32 D_8008A03C;
extern s32 D_8008A040;
extern s32 D_800BF748[4];
extern s32 gFilesOpen;
extern s32 D_800C1BEC;
extern s32 D_800C1BF0;
extern s32 D_800C1C50;
extern s32 gDebugObj[4];
extern s32 D_800C40D8;
extern s32 gCamViewCount;
extern s32 heapBytesFree;
extern s32 D_800E6018;
extern s32 D_800E85D4;
extern s32 D_800EAC30;
extern s32 D_800EACB0;

extern s32 updateChaseCamera;
extern s32 updateDebugMenu;
extern s32 func_80024374;
extern s32 updateTargetReticle;
extern s32 func_8002D3D0;
extern s32 func_80032F70;
extern s32 drawHudFrame;

void initNodePool(s32);
void func_80006CF0(s32);
void func_8000D970(void);
void func_80012F60(void);
void func_800146C0(s32);
void func_80014758(s32, void *, s32);
void func_8001BEA8(void);
void nodeListRemove(void *, s32);
void func_8001C0D4(void *, s32);
void heapFree(s32);
void heapScan(s32);
void func_80021EDC(void);
void func_800220E0(s32);
void func_80023288(void);
void func_80025160(void *);
void func_800537E0(void);

/* Resets the game's subsystems: waits for the pending flag to clear, stops the registered callbacks and objects, clears their table entries, and resets the active-state variables. */ void resetGameSubsystems(void) {
    s32 i;
    u8 *tableEntry;

    while (gRdpPending != 0) {
    }
    D_800E6018 = 0;
    gCamViewCount = 0;
    func_80012F60();
    func_80023288();
    initNodePool(0);
    func_80006CF0(0);
    func_8000D970();
    func_8001C0D4(&func_8002D3D0, 0);
    func_8001C0D4(&func_80032F70, 0);
    for (i = 0; i < 4; i++) {
        if (gDebugObj[i] != 0) {
            func_8001C0D4(&updateChaseCamera, gDebugObj[i]);
            nodeListRemove(&D_800BF748[i], gDebugObj[i]);
            heapFree(gDebugObj[i]);
            gDebugObj[i] = 0;
        }
    }
    nodeListRemove(&D_800C1C50, D_800E85D4);
    heapFree(D_800E85D4);
    D_800E85D4 = 0;
    func_80014758(D_800C1BEC, &func_80024374, 0);
    func_80014758(D_800C1BEC, &updateDebugMenu, 0);
    func_80014758(D_800C1BEC, &updateTargetReticle, 0);
    func_800146C0(D_800C1BEC);
    func_80014758(D_800EACB0, &drawHudFrame, 0);
    func_800146C0(D_800EACB0);
    func_800537E0();
    func_8001BEA8();
    func_800220E0(D_8008948C);
    func_800220E0(D_800894A8);
    func_800220E0(D_800894AC);
    func_800220E0(D_800894B0);
    func_800220E0(D_800894B4);
    func_800220E0(D_800894B8);
    func_800220E0(D_800894BC);
    func_800220E0(D_800894C0);
    func_800220E0(D_800894C4);
    func_800220E0(D_800894C8);
    func_800220E0(D_800894D0);
    func_800220E0(gFlareTexId);
    func_800220E0(D_80089940);
    func_800220E0(D_8008A040);
    func_800220E0(D_80089FE0);
    func_800220E0(D_80089FE4);
    func_800220E0(D_8008A004);
    func_800220E0(D_80089FEC);
    func_800220E0(D_80089FF0);
    func_800220E0(D_80089FF4);
    func_800220E0(D_80089FF8);
    func_800220E0(D_80089FFC);
    func_800220E0(D_8008A000);
    func_800220E0(D_80089FE8);
    func_800220E0(D_8008A008);
    func_800220E0(D_8008A00C);
    func_800220E0(D_8008A010);
    func_800220E0(D_8008A014);
    func_800220E0(D_8008A018);
    func_800220E0(D_8008A01C);
    func_800220E0(D_8008A020);
    func_800220E0(D_8008A024);
    func_800220E0(D_8008A028);
    func_800220E0(D_8008A02C);
    func_800220E0(D_8008A030);
    func_800220E0(D_8008A034);
    func_800220E0(D_8008A038);
    func_800220E0(D_8008A03C);
    tableEntry = gObjEntries;
    for (i = 0; i < 0x47; i++) {
        func_80025160(tableEntry);
        tableEntry += 0xA8;
    }
    for (i = D_80089398; i < D_80089488; i += 0x100) {
        func_800220E0(i);
    }
    D_800C1BF0 = heapBytesFree;
    D_800C40D8 = gFilesOpen;
    heapScan(9);
    if (D_800EAC30 != D_800C1BF0) {
        func_80021EDC();
    }
}
