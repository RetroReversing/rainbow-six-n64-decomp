#include "common_local_source_940597838346.h"

typedef struct {
    u8 ready;
    u8 pad1[3];
    u8 pfs[0x68];
    s32 err;
    u8 pad70[0x20];
} Ctrl;

typedef struct {
    char b[4];
} Ext;

void waitForPakReady(void);
void signalRumbleThread(void);
void initPakSlot(s32);
s32 osPfsAllocateFile(void *, u16, u32, u8 *, char *, s32, s32 *);
s32 osPfsFindFile(void *, u16, u32, u8 *, char *, s32 *);

extern Ext D_80087D80;
extern u16 gPakCompanyCode;
extern u32 gPakGameCode;
extern u8 gPakFileName[];
extern Ctrl gPakCtrls[];

/* Allocates a save file of the given size (rounded up to whole 256-byte pages) on the
 * Controller Pak in slot ctrl, then looks it up again to confirm. Writes the file number
 * to *outFileNo. Returns 0 on success, 0x12D for a bad slot and 0x12E if the lookup fails. */
s32 createSaveFile(s32 ctrl, s32 unused, s32 size, s32 *outFileNo) {
    Ext ext;
    s32 fileNo;
    s32 ret;

    ext = D_80087D80;
    if (ctrl < 0) {
        return 0x12D;
    }
    if (gPakCtrls[ctrl].ready == 0) {
        initPakSlot(ctrl);
        if (gPakCtrls[ctrl].ready == 0) {
            return gPakCtrls[ctrl].err;
        }
    }
    waitForPakReady();
    if (size & 0xFF) {
        size = ((size + 0xFF) / 0x100) * 0x100;
    }
    ret = osPfsAllocateFile(&gPakCtrls[ctrl].pfs, gPakCompanyCode, gPakGameCode, gPakFileName, ext.b, size, &fileNo);
    *outFileNo = fileNo;
    if (ret == 0) {
        ret = osPfsFindFile(&gPakCtrls[ctrl].pfs, gPakCompanyCode, gPakGameCode, gPakFileName, ext.b, &fileNo);
        if (ret != 0) {
            ret = 0x12E;
        }
    }
    signalRumbleThread();
    return ret;
}
