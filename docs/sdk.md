# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 22: `osGetTime`, `osSetEventMesg`, `osStopThread`, `__osTimerServicesInit`, `alFxNew`, … | 10,324 bytes |
| decompals/ultralib e24c836796df |  | 12: `__osPfsReleasePages`, `osPfsReadWriteFile`, `__osPfsRequestData`, `osPfsInitPak`, `osCartRomInit`, … | 8,852 bytes |
| libultra C library | libultra 2.0J–2.0L | 10: `alAuxBusPull`, `_ldexpf`, `alMainBusPull`, `alLink`, `alUnlink`, … | 1,020 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 8: `osGetCount`, `__osGetSR`, `__osRestoreInt`, `__osProbeTLB`, `__osSetCompare`, … | 368 bytes |
| libultra C library | libultra 2.0J | 5: `guMtxF2L`, `guMtxL2F`, `guMtxIdentF`, `guMtxIdent`, `strlen` | 676 bytes |
| libultra 2.0D |  | 4: `osSetIntMask`, `__osViSwapContext`, `__osDispatchThread`, `osDpSetNextBuffer` | 1,324 bytes |
| naudio |  | 3: [alResamplePull](../progress/src/alResamplePull.c "[[alResamplePull]]"), [alResampleParam](../progress/src/alResampleParam.c "[[alResampleParam]]"), [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]") | 1,220 bytes |
| libultra C library | libultra 2.0H | 3: `__osContAddressCrc`, `__osContDataCrc`, `__osSumcalc` | 228 bytes |
| KMC handwritten runtime | KMC libgcc 64-bit divide | 3: `func_8007ADD8`, `func_8007AED4`, `func_8007B110` | 476 bytes |
| libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | 2: `osCreatePiManager`, `__scExec` | 708 bytes |
| libultra handwritten assembly | libultra 2.0J | 2: `guMtxCatF`, `guMtxXFMF` | 392 bytes |
| n64-runtime-assembly 1 |  | 2: `func_8007B170`, `func_8007B290` | 532 bytes |
| libultra handwritten assembly | libultra 2.0H–2.0L | 1: `sqrtf` | 8 bytes |
| libultra handwritten assembly | scheduled data cache invalidation | 1: `osInvalDCache` | 176 bytes |
| libultra handwritten assembly | scheduled data cache writeback | 1: `osWritebackDCache` | 116 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libultra handwritten assembly | overlap-aware scheduled copy | 1: `bcopy` | 796 bytes |
| libultra handwritten assembly | period and modern GNU assemblers | 1: `bzero` | 160 bytes |
| libultra handwritten assembly | scheduler priority enqueue | 1: `__osEnqueueThread` | 72 bytes |
| libultra handwritten assembly | scheduler queue pop | 1: `__osPopThread` | 16 bytes |
| libultra handwritten assembly | scheduled instruction cache invalidation | 1: `osInvalICache` | 116 bytes |
| libultra handwritten assembly | libultra 2.0I | 1: `__osDisableInt` | 32 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x80069D50` | `sqrtf` | `sqrtf` | libultra handwritten assembly |  | Exact bytes |
| `0x80069EB0` | `guMtxF2L` | `guMtxF2L` | libultra C library | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x80069F48` | `guMtxL2F` | `guMtxL2F` | libultra C library | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x80069FF0` | `guMtxIdentF` | `guMtxIdentF` | libultra C library | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x8006A040` | `guMtxIdent` | `guMtxIdent` | libultra C library | Sets a fixed-point matrix to the identity. | Exact bytes |
| `0x8006AB10` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x8006AB20` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x8006AC30` | `osSetIntMask` | `osSetIntMask` | libultra 2.0D | Sets the CPU and RCP interrupt mask; returns the previous mask. | Exact bytes |
| `0x8006ACD0` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x8006AD50` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x8006AF50` | `osGetTime` | `osGetTime` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Exact bytes |
| `0x8006B450` | `osSetEventMesg` | `osSetEventMesg` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Exact bytes |
| `0x8006B6A0` | `osStopThread` | `osStopThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Stops a thread, removing it from its queue until osStartThread restarts it. | Exact bytes |
| `0x8006B7A0` | `__osTimerServicesInit` | `__osTimerServicesInit` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the timer list and counters at boot. | Exact bytes |
| `0x8006BBB4` | `alFxNew` | `alFxNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Exact bytes |
| `0x8006CE50` | `alAuxBusPull` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x8006D960` | `_ldexpf` | `_ldexpf` | libultra C library | Multiplies a float by a power of two (ldexp for float). | Exact bytes |
| `0x8006DCB0` | `alMainBusPull` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x8006DE20` | [alResamplePull](../progress/src/alResamplePull.c "[[alResamplePull]]") | `alResamplePull` | naudio | Resampler pull: emits commands to resample a voice to its pitch. | Its name |
| `0x8006E00C` | [alResampleParam](../progress/src/alResampleParam.c "[[alResampleParam]]") | `alResampleParam` | naudio | Sets a parameter on a resampler, such as its pitch ratio. | Its name |
| `0x8006E684` | [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]") | `_loadOutputBuffer` | naudio | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Its name |
| `0x8006EE3C` | `alLink` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x8006EE5C` | `alUnlink` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x8006EED0` | `alHeapDBAlloc` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x8006EF20` | `alCopy` | `alCopy` | libultra C library | Copies a number of bytes from one buffer to another; a simple audio library helper. | Exact bytes |
| `0x80070720` | `__osViSwapContext` | `__osViSwapContext` | libultra 2.0D | Programs the video interface's registers from the next context at retrace. | Exact bytes |
| `0x80071100` | `osPfsAllocateFile` | `osPfsAllocateFile` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Creates a Controller Pak note of the given company code, game code, name and size. | Exact bytes |
| `0x800716F0` | `osPfsDeleteFile` | `osPfsDeleteFile` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Deletes a Controller Pak note and frees its pages. | Exact bytes |
| `0x8007191C` | `__osPfsReleasePages` | `__osPfsReleasePages` | decompals/ultralib e24c836796df | Frees a file's pages in the Controller Pak's inode table. | Exact bytes |
| `0x80071B90` | `osPfsReadWriteFile` | `osPfsReadWriteFile` | decompals/ultralib e24c836796df | Reads or writes bytes of a Controller Pak note at an offset. | Exact bytes |
| `0x80071FC0` | `osPfsFileState` | `osPfsFileState` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Fills a state structure with a Controller Pak note's size, codes and name. | Exact bytes |
| `0x80072200` | `osPfsFindFile` | `osPfsFindFile` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Looks up a Controller Pak note by codes and name and returns its file number. | Exact bytes |
| `0x80072390` | `osPfsIsPlug` | `osPfsIsPlug` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns a bit pattern of which controller ports have a pak inserted. | Exact bytes |
| `0x8007250C` | `__osPfsRequestData` | `__osPfsRequestData` | decompals/ultralib e24c836796df | Builds the joybus query for Controller Pak status. | Exact bytes |
| `0x80072780` | `osPfsNumFiles` | `osPfsNumFiles` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Reports the maximum and used number of notes on the Controller Pak. | Exact bytes |
| `0x80072880` | `osPfsInitPak` | `osPfsInitPak` | decompals/ultralib e24c836796df | Initialises the Controller Pak file system handle; an older entry point used by osPfsInit. | Exact bytes |
| `0x80072A50` | `osPfsRepairId` | `osPfsRepairId` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Repairs a Controller Pak's ID area from its backup copies. | Exact bytes |
| `0x800736F0` | `osCreatePiManager` | `osCreatePiManager` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Exact bytes |
| `0x80073AF0` | `osCartRomInit` | `osCartRomInit` | decompals/ultralib e24c836796df | Initialises and returns the PI handle for the cartridge ROM. | Exact bytes |
| `0x80074230` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x80074550` | `bzero` | `bzero` | libultra handwritten assembly | Sets a block of memory of the given length to zero. | Exact bytes |
| `0x80074628` | `strlen` | `strlen` | libultra C library | Returns the length of a NUL-terminated string. | Exact bytes |
| `0x8007464C` | `memcpy` | `memcpy` | libultra C library | Copies a given number of bytes from source to destination and returns the destination. | Exact bytes |
| `0x80074F1C` | `__scExec` | `__scExec` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 | Scheduler helper: starts a task on the RSP (and RDP, for graphics) and marks those units busy. | Exact bytes |
| `0x800752A0` | `guMtxCatF` | `guMtxCatF` | libultra handwritten assembly | Multiplies two floating-point 4x4 matrices. | Exact bytes |
| `0x8007537C` | `guMtxXFMF` | `guMtxXFMF` | libultra handwritten assembly | Transforms a point by a floating-point matrix. | Exact bytes |
| `0x80075B44` | `__osDispatchThread` | `__osEnqueueAndYield` | libultra 2.0D | Restores the highest-priority ready thread's context and resumes it. | Exact bytes |
| `0x80075C4C` | `__osEnqueueThread` | `__osEnqueueThread` | libultra handwritten assembly | Inserts a thread into a queue ordered by priority. | Exact bytes |
| `0x80075C94` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x80075E30` | `__osGetSR` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80075E40` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x80075EC0` | `__osDisableInt` | `__osDisableInt` | libultra handwritten assembly | Disables interrupts and returns the previous interrupt state. | Exact bytes |
| `0x80075EE0` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x80075F00` | `__osProbeTLB` | `__osProbeTLB` | libultra handwritten assembly | Looks up a virtual address in the TLB and returns its physical address, or -1. | Exact bytes |
| `0x80075FC0` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x80075FD0` | `__osSetFpcCsr` | `__osSetFpcCsr` | libultra handwritten assembly |  | Exact bytes |
| `0x80075FE0` | `__osSetSR` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80075FF0` | `osMapTLBRdb` | `osMapTLBRdb` | libultra handwritten assembly | Maps a TLB entry over the rdb debug port's address range for host communication. | Exact bytes |
| `0x80076350` | `osDpSetNextBuffer` | `osDpSetNextBuffer` | libultra 2.0D | Points the RDP at a new command buffer by setting its start and end registers; returns -1 if the RDP is busy. | Exact bytes |
| `0x80076850` | `__osContAddressCrc` | `__osContAddressCrc` | libultra C library | Computes the 5-bit CRC of a Controller Pak address sent with a read or write. | Exact bytes |
| `0x80076898` | `__osContDataCrc` | `__osContDataCrc` | libultra C library | Computes the 8-bit CRC of a 32-byte Controller Pak data block. | Exact bytes |
| `0x80076900` | `__osContRamRead` | `__osContRamRead` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Exact bytes |
| `0x80076B34` | `__osPackRamReadData` | `__osPackRamReadData` | decompals/ultralib e24c836796df | Builds the joybus command block to read Controller Pak memory. | Exact bytes |
| `0x80076CD0` | `__osContRamWrite` | `__osContRamWrite` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Exact bytes |
| `0x80076EF0` | `__osPackRamWriteData` | `__osPackRamWriteData` | decompals/ultralib e24c836796df | Builds the joybus command block to write Controller Pak memory. | Exact bytes |
| `0x80077090` | `__osSumcalc` | `__osSumcalc` | libultra C library | Computes a simple byte sum over a buffer, used for Controller Pak checks. | Exact bytes |
| `0x800770C8` | `__osIdCheckSum` | `__osIdCheckSum` | libultra C library | Computes the two checksums of a Controller Pak ID block. | Exact bytes |
| `0x8007710C` | `__osRepairPackId` | `__osRepairPackId` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Rewrites a damaged Controller Pak ID block. | Exact bytes |
| `0x800773EC` | `__osCheckPackId` | `__osCheckPackId` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Checks the Controller Pak ID block's backup copies and repairs bad ones. | Exact bytes |
| `0x80077550` | `__osGetId` | `__osGetId` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Reads and validates the Controller Pak's ID block, repairing it if needed. | Exact bytes |
| `0x800777F4` | `__osPfsRWInode` | `__osPfsRWInode` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Reads or writes a Controller Pak inode table and its backup. | Exact bytes |
| `0x80077B20` | `osPfsChecker` | `osPfsChecker` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Checks and repairs the Controller Pak file system (inode table and directory) consistency. | Exact bytes |
| `0x80078BDC` | `__osLeoResume` | `__osLeoResume` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Resumes 64DD transfers after an interrupt. | Exact bytes |
| `0x80078C90` | `_Printf` | `_Printf` | decompals/ultralib e24c836796df | The core formatter behind sprintf and osSyncPrintf: parses the format string and passes output through a callback. | Exact bytes |
| `0x80079200` | `_Putfld` | `_Putfld` | decompals/ultralib e24c836796df | Formats one printf conversion field (integer, float, string, character or pointer) into the output buffer. | Exact bytes |
| `0x800796E0` | `_Litob` | `_Litob` | decompals/ultralib e24c836796df | Converts an integer to text in decimal, octal or hex for printf's %d, %o, %u, %x and %X conversions. | Exact bytes |
| `0x80079930` | `_Ldtob` | `_Ldtob` | decompals/ultralib e24c836796df | Converts a floating-point value to text for printf's %e, %f and %g conversions. | Exact bytes |
| `0x80079D70` | `_Ldunscale` | `_Ldunscale` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Splits a double into a scaled fraction and a binary exponent, handling infinity and NaN for printf. | Exact bytes |
| `0x80079E08` | `_Genld` | `_Genld` | decompals/ultralib e24c836796df | Formats a long double (double) for printf's %e, %f and %g conversions from its digit string and exponent. | Exact bytes |
| `0x8007A3B0` | `ldiv` | `ldiv` | libultra C library | Divides two longs, returning the quotient and remainder in an ldiv_t. | Exact bytes |
| `0x8007A434` | `lldiv` | `lldiv` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Divides two long longs, returning the quotient and remainder in an lldiv_t. | Exact bytes |
| `0x8007ADD8` | `func_8007ADD8` | `__udivdi3_by_64` | KMC handwritten runtime |  | Exact bytes |
| `0x8007AED4` | `func_8007AED4` | `__udivdi3_by_32` | KMC handwritten runtime |  | Exact bytes |
| `0x8007B110` | `func_8007B110` | `__udivdi3` | KMC handwritten runtime |  | Exact bytes |
| `0x8007B170` | `func_8007B170` | `f64ToFixed60` | n64-runtime-assembly 1 |  | Its name |
| `0x8007B290` | `func_8007B290` | `fixed60ToF64` | n64-runtime-assembly 1 |  | Its name |
