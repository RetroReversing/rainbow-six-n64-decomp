#include "common.h"

/* identical to __osPfsDeclearPage in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B50C0_code_800AE210 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A3F0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800835C0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B9678 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsDeclearPage in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800595D0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A560 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsDeclearPage in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsDeclearPage in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsDeclearPage in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A3760 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsDeclearPage in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsDeclearPage in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsDeclearPage in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800099D0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
s32 __osClearPage(u8 *, s32, s32, u8);

/* Claims the free pages needed for a file in the controller pak, linking them in pageTable; returns a nonzero error code on failure. */ s32 __osPfsDeclearPage(u8 *pfs, u16 *pageTable, s32 pagesNeeded, s32 *firstPageOut, u8 bank, s32 *pagesAllocated, s32 *lastPageOut) {
    u8 pageBuf[0x20];
    s32 result;
    s32 startPage;
    s32 page;
    s32 prevPage;
    s32 firstPage;
    s32 clearIdx;

    result = 0;
    startPage = 1;
    if (bank == 0) {
        startPage = *(s32 *)(pfs + 0x60);
    }
    page = startPage;
    for (; page < 0x80; page++) {
        if (pageTable[page] == 3) {
            break;
        }
    }
    if (page == 0x80) {
        *firstPageOut = -1;
        return result;
    }
    for (clearIdx = 0x1F; clearIdx >= 0; clearIdx--) {
        pageBuf[clearIdx] = 0;
    }
    *pagesAllocated = 1;
    prevPage = page;
    firstPage = prevPage;
    page = prevPage + 1;
    if (*pagesAllocated < pagesNeeded && page < 0x80) {
        do {
            if (pageTable[page] == 3) {
                u8 *entry = (u8 *)(pageTable + prevPage);
                entry[0] = bank;
                entry[1] = page;
                result = __osClearPage(pfs, prevPage, (s32)pageBuf, bank & 0xFF);
                if (result != 0) {
                    return result;
                }
                (*pagesAllocated)++;
                prevPage = page;
            }
            page++;
        } while (*pagesAllocated < pagesNeeded && page < 0x80);
    }
    *firstPageOut = firstPage;
    if (page == 0x80 && *pagesAllocated < pagesNeeded) {
        *lastPageOut = prevPage;
        return result;
    }
    {
        u16 *lastEntry = pageTable + prevPage;
        *lastEntry = 1;
    }
    result = __osClearPage(pfs, prevPage, (s32)pageBuf, bank);
    *lastPageOut = 0;
    return result;
}
