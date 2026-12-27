# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| libultra |  | 90: [osAfterPreNMI](../progress/src/osAfterPreNMI.c "[[osAfterPreNMI]]"), [guMtxCatL](../src/code_8005D740/guMtxCatL.c "[[guMtxCatL]]"), [guMtxXFML](../progress/src/guMtxXFML.c "[[guMtxXFML]]"), [guOrthoF](../progress/src/guOrthoF.c "[[guOrthoF]]"), [guOrtho](../src/code_8005D740/guOrtho.c "[[guOrtho]]"), … | 18,656 bytes |
| naudio |  | 33: [alEnvmixerNew](../progress/src/alEnvmixerNew.c "[[alEnvmixerNew]]"), [alLoadNew](../progress/src/alLoadNew.c "[[alLoadNew]]"), [alResampleNew](../progress/src/alResampleNew.c "[[alResampleNew]]"), [alAuxBusNew](../progress/src/alAuxBusNew.c "[[alAuxBusNew]]"), [alMainBusNew](../progress/src/alMainBusNew.c "[[alMainBusNew]]"), … | 10,816 bytes |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 22: `osGetTime`, `osSetEventMesg`, `osStopThread`, `__osTimerServicesInit`, `alFxNew`, … | 10,324 bytes |
| decompals/ultralib e24c836796df |  | 12: `__osPfsReleasePages`, `osPfsReadWriteFile`, `__osPfsRequestData`, `osPfsInitPak`, `osCartRomInit`, … | 8,852 bytes |
| libultra C library | libultra 2.0J–2.0L | 10: `alAuxBusPull`, `_ldexpf`, `alMainBusPull`, `alLink`, `alUnlink`, … | 1,020 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 8: `osGetCount`, `__osGetSR`, `__osRestoreInt`, `__osProbeTLB`, `__osSetCompare`, … | 368 bytes |
| libultra C library | libultra 2.0J | 5: `guMtxF2L`, `guMtxL2F`, `guMtxIdentF`, `guMtxIdent`, `strlen` | 676 bytes |
| libc |  | 5: [\_frexpf](../progress/src/_frexpf.c "[[_frexpf]]"), [strchr](../progress/src/strchr.c "[[strchr]]"), [sprintf](../src/code_8005D740/sprintf.c "[[sprintf]]"), [proutSprintf](../progress/src/proutSprintf.c "[[proutSprintf]]"), [strcpy](../src/code_8005D740/strcpy.c "[[strcpy]]") | 620 bytes |
| libultra 2.0D |  | 4: `func_8006AC30`, `__osViSwapContext`, `func_80075B44`, `osDpSetNextBuffer` | 1,324 bytes |
| libultra C library | libultra 2.0H | 3: `__osContAddressCrc`, `__osContDataCrc`, `__osSumcalc` | 228 bytes |
| KMC handwritten runtime | KMC libgcc 64-bit divide | 3: `func_8007ADD8`, `func_8007AED4`, `func_8007B110` | 476 bytes |
| libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | 2: `osCreatePiManager`, `__scExec` | 708 bytes |
| libultra handwritten assembly | libultra 2.0J | 2: `guMtxCatF`, `guMtxXFMF` | 392 bytes |
| n64-runtime-assembly 1 |  | 2: `func_8007B170`, `func_8007B290` | 532 bytes |
| libultra handwritten assembly | libultra 2.0H–2.0L | 1: `func_80069D50` | 8 bytes |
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
| `0x8000CC40` | [osAfterPreNMI](../progress/src/osAfterPreNMI.c "[[osAfterPreNMI]]") | `osAfterPreNMI` | libultra | Called after a pre-NMI (reset) has been received; stops the RSP so the console can reset cleanly. | Its name |
| `0x80069D50` | `func_80069D50` | `sqrtf` | libultra handwritten assembly |  | Exact bytes |
| `0x80069EB0` | `guMtxF2L` | `guMtxF2L` | libultra C library | Converts a floating-point matrix to the RSP's fixed-point Mtx format. | Exact bytes |
| `0x80069F48` | `guMtxL2F` | `guMtxL2F` | libultra C library | Converts a fixed-point Mtx to a floating-point matrix. | Exact bytes |
| `0x80069FF0` | `guMtxIdentF` | `guMtxIdentF` | libultra C library | Sets a floating-point matrix to the identity. | Exact bytes |
| `0x8006A040` | `guMtxIdent` | `guMtxIdent` | libultra C library | Sets a fixed-point matrix to the identity. | Exact bytes |
| `0x8006A130` | [guMtxCatL](../src/code_8005D740/guMtxCatL.c "[[guMtxCatL]]") | `guMtxCatL` | libultra | Multiplies two fixed-point 4x4 matrices. | Its name |
| `0x8006A1A4` | [guMtxXFML](../progress/src/guMtxXFML.c "[[guMtxXFML]]") | `guMtxXFML` | libultra | Transforms a point by a fixed-point matrix. | Its name |
| `0x8006A230` | [guOrthoF](../progress/src/guOrthoF.c "[[guOrthoF]]") | `guOrthoF` | libultra | Builds a floating-point orthographic projection matrix. | Its name |
| `0x8006A360` | [guOrtho](../src/code_8005D740/guOrtho.c "[[guOrtho]]") | `guOrtho` | libultra | Builds a fixed-point orthographic projection matrix. | Its name |
| `0x8006A4B0` | [guRotateF](../progress/src/guRotateF.c "[[guRotateF]]") | `guRotateF` | libultra | Builds a floating-point rotation matrix about an arbitrary axis. | Its name |
| `0x8006A60C` | [guRotate](../src/code_8005D740/guRotate.c "[[guRotate]]") | `guRotate` | libultra | Builds a fixed-point rotation matrix about an arbitrary axis. | Its name |
| `0x8006A790` | [guScaleF](../progress/src/guScaleF.c "[[guScaleF]]") | `guScaleF` | libultra | Builds a floating-point scale matrix. | Its name |
| `0x8006A7F0` | [guScale](../src/code_8005D740/guScale.c "[[guScale]]") | `guScale` | libultra | Builds a fixed-point scale matrix. | Its name |
| `0x8006AA10` | [guTranslateF](../progress/src/guTranslateF.c "[[guTranslateF]]") | `guTranslateF` | libultra | Builds a floating-point translation matrix. | Its name |
| `0x8006AA64` | [guTranslate](../src/code_8005D740/guTranslate.c "[[guTranslate]]") | `guTranslate` | libultra | Builds a fixed-point translation matrix. | Its name |
| `0x8006AAE0` | [guRandom](../src/code_8005D740/guRandom.c "[[guRandom]]") | `guRandom` | libultra | Returns a pseudo-random 32-bit number. | Its name |
| `0x8006AB10` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x8006AB20` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x8006AC30` | `func_8006AC30` | `osSetIntMask` | libultra 2.0D |  | Exact bytes |
| `0x8006ACD0` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x8006AD50` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x8006AD80` | [osCreateMesgQueue](../src/code_8005D740/osCreateMesgQueue.c "[[osCreateMesgQueue]]") | `osCreateMesgQueue` | libultra | Initialises a message queue over a caller-supplied array of message slots, empty and with no waiting threads. | Its name |
| `0x8006ADB0` | [osCreateThread](../src/code_8005D740/osCreateThread.c "[[osCreateThread]]") | `osCreateThread` | libultra | Initialises a thread control block with its entry point, argument, stack and priority, leaving it stopped until osStartThread. | Its name |
| `0x8006AE80` | [osDestroyThread](../src/code_8005D740/osDestroyThread.c "[[osDestroyThread]]") | `osDestroyThread` | libultra | Removes a thread from all scheduler queues so it never runs again; destroying the current thread switches to another. | Its name |
| `0x8006AF50` | `osGetTime` | `osGetTime` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Exact bytes |
| `0x8006AFE0` | [osInitialize](../src/code_8005D740/osInitialize.c "[[osInitialize]]") | `osInitialize` | libultra | Boot-time OS initialisation: sets up exception vectors, the FPU, PI access and boot globals such as osTvType and osMemSize. | Its name |
| `0x8006B1F0` | [osRecvMesg](../src/code_8005D740/osRecvMesg.c "[[osRecvMesg]]") | `osRecvMesg` | libultra | Takes the oldest message from a queue, optionally blocking until one arrives; returns -1 if empty and not blocking. | Its name |
| `0x8006B320` | [osSendMesg](../src/code_8005D740/osSendMesg.c "[[osSendMesg]]") | `osSendMesg` | libultra | Appends a message to a queue, optionally blocking while it is full, and wakes a waiting receiver; returns -1 if full and not blocking. | Its name |
| `0x8006B450` | `osSetEventMesg` | `osSetEventMesg` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Exact bytes |
| `0x8006B4B0` | [osSetThreadPri](../src/code_8005D740/osSetThreadPri.c "[[osSetThreadPri]]") | `osSetThreadPri` | libultra | Changes a thread's priority, rescheduling if a higher-priority thread becomes runnable. | Its name |
| `0x8006B580` | [osStartThread](../src/code_8005D740/osStartThread.c "[[osStartThread]]") | `osStartThread` | libultra | Makes a stopped or new thread runnable, switching to it if it has higher priority than the caller. | Its name |
| `0x8006B6A0` | `osStopThread` | `osStopThread` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Stops a thread, removing it from its queue until osStartThread restarts it. | Exact bytes |
| `0x8006B760` | [\_\_osDequeueThread](../progress/src/__osDequeueThread.c "[[__osDequeueThread]]") | `__osDequeueThread` | libultra | Removes a thread from a thread queue. | Its name |
| `0x8006B7A0` | `__osTimerServicesInit` | `__osTimerServicesInit` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the timer list and counters at boot. | Exact bytes |
| `0x8006B930` | [\_\_osSetTimerIntr](../progress/src/__osSetTimerIntr.c "[[__osSetTimerIntr]]") | `__osSetTimerIntr` | libultra | Programs the CPU compare register for the next timer interrupt. | Its name |
| `0x8006B990` | [\_\_osInsertTimer](../progress/src/__osInsertTimer.c "[[__osInsertTimer]]") | `__osInsertTimer` | libultra | Inserts a timer into the timer list sorted by expiry and returns its time. | Its name |
| `0x8006BAA0` | [osVirtualToPhysical](../src/code_8005D740/osVirtualToPhysical.c "[[osVirtualToPhysical]]") | `osVirtualToPhysical` | libultra | Converts a virtual address (KSEG0, KSEG1 or TLB-mapped) to a physical address. | Its name |
| `0x8006BBB4` | `alFxNew` | `alFxNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Exact bytes |
| `0x8006C04C` | [alEnvmixerNew](../progress/src/alEnvmixerNew.c "[[alEnvmixerNew]]") | `alEnvmixerNew` | naudio | Initialises an envelope mixer, which applies volume envelopes and pan to a voice. | Its name |
| `0x8006C104` | [alLoadNew](../progress/src/alLoadNew.c "[[alLoadNew]]") | `alLoadNew` | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x8006C1B4` | [alResampleNew](../progress/src/alResampleNew.c "[[alResampleNew]]") | `alResampleNew` | naudio | Initialises a resampler, which changes a voice's pitch. | Its name |
| `0x8006C240` | [alAuxBusNew](../progress/src/alAuxBusNew.c "[[alAuxBusNew]]") | `alAuxBusNew` | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x8006C29C` | [alMainBusNew](../progress/src/alMainBusNew.c "[[alMainBusNew]]") | `alMainBusNew` | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x8006C2F8` | [alSaveNew](../progress/src/alSaveNew.c "[[alSaveNew]]") | `alSaveNew` | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
| `0x8006C340` | [alAdpcmPull](../progress/src/alAdpcmPull.c "[[alAdpcmPull]]") | `alAdpcmPull` | naudio | ADPCM resampler-chain pull: emits commands to load and decode the compressed samples a voice needs this frame. | Its name |
| `0x8006C784` | [alRaw16Pull](../progress/src/alRaw16Pull.c "[[alRaw16Pull]]") | `alRaw16Pull` | naudio | Raw 16-bit sample loader pull: emits commands to load uncompressed samples a voice needs this frame. | Its name |
| `0x8006CB20` | [alLoadParam](../progress/src/alLoadParam.c "[[alLoadParam]]") | `alLoadParam` | naudio | Sets a parameter on a sample loader, such as the wavetable or its loop. | Its name |
| `0x8006CCCC` | [\_decodeChunk](../progress/src/_decodeChunk.c "[[_decodeChunk]]") | `_decodeChunk` | naudio | ADPCM decoder helper: emits the audio commands that DMA and decode one chunk of compressed samples. | Its name |
| `0x8006CE50` | `alAuxBusPull` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x8006CF60` | [alEnvmixerPull](../progress/src/alEnvmixerPull.c "[[alEnvmixerPull]]") | `alEnvmixerPull` | naudio | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Its name |
| `0x8006D4AC` | [alEnvmixerParam](../progress/src/alEnvmixerParam.c "[[alEnvmixerParam]]") | `alEnvmixerParam` | naudio | Sets a parameter on an envelope mixer, such as volume, pan or its source. | Its name |
| `0x8006D880` | [\_frexpf](../progress/src/_frexpf.c "[[_frexpf]]") | `_frexpf` | libc | Splits a float into a normalised fraction and a power-of-two exponent (frexp for float). | Its name |
| `0x8006D960` | `_ldexpf` | `_ldexpf` | libultra C library | Multiplies a float by a power of two (ldexp for float). | Exact bytes |
| `0x8006D984` | [\_getRate](../progress/src/_getRate.c "[[_getRate]]") | `_getRate` | naudio | Envelope mixer helper: computes the per-sample rate to ramp volume between two levels over a time. | Its name |
| `0x8006DC04` | [\_getVol](../progress/src/_getVol.c "[[_getVol]]") | `_getVol` | naudio | Envelope mixer helper: computes the volume reached after ramping for a number of samples. | Its name |
| `0x8006DCB0` | `alMainBusPull` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x8006DE20` | [alResamplePull](../progress/src/alResamplePull.c "[[alResamplePull]]") | `alResamplePull` | naudio | Resampler pull: emits commands to resample a voice to its pitch. | Its name |
| `0x8006E00C` | [alResampleParam](../progress/src/alResampleParam.c "[[alResampleParam]]") | `alResampleParam` | naudio | Sets a parameter on a resampler, such as its pitch ratio. | Its name |
| `0x8006E0D0` | [alFxPull](../progress/src/alFxPull.c "[[alFxPull]]") | `alFxPull` | naudio | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Its name |
| `0x8006E494` | [alFxParamHdl](../progress/src/alFxParamHdl.c "[[alFxParamHdl]]") | `alFxParamHdl` | naudio | Sets a parameter of one section of an effects unit, such as a delay or gain. | Its name |
| `0x8006E684` | [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]") | `_loadOutputBuffer` | naudio | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Its name |
| `0x8006E89C` | [\_loadBuffer](../progress/src/_loadBuffer.c "[[_loadBuffer]]") | `_loadBuffer` | naudio | Effect helper: emits commands that load a section of a delay line from RDRAM into DMEM, handling wraparound. | Its name |
| `0x8006EA0C` | [\_saveBuffer](../progress/src/_saveBuffer.c "[[_saveBuffer]]") | `_saveBuffer` | naudio | Effect helper: emits commands that store DMEM samples back into a delay line, handling wraparound. | Its name |
| `0x8006EB7C` | [\_filterBuffer](../progress/src/_filterBuffer.c "[[_filterBuffer]]") | `_filterBuffer` | naudio | Effect helper: emits the commands that run a low-pass filter over a delay line's buffer. | Its name |
| `0x8006ECB0` | [alSavePull](../progress/src/alSavePull.c "[[alSavePull]]") | `alSavePull` | naudio | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Its name |
| `0x8006EDB0` | [alSaveParam](../progress/src/alSaveParam.c "[[alSaveParam]]") | `alSaveParam` | naudio | Sets a parameter on the save stage, such as its source or output address. | Its name |
| `0x8006EDE0` | [alInit](../progress/src/alInit.c "[[alInit]]") | `alInit` | naudio | Initialises the audio library and its synthesizer from a configuration. | Its name |
| `0x8006EE0C` | [alClose](../progress/src/alClose.c "[[alClose]]") | `alClose` | naudio | Shuts down the audio library and its synthesizer. | Its name |
| `0x8006EE3C` | `alLink` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x8006EE5C` | `alUnlink` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x8006EE90` | [alHeapInit](../progress/src/alHeapInit.c "[[alHeapInit]]") | `alHeapInit` | naudio | Initialises an audio heap over a block of memory. | Its name |
| `0x8006EED0` | `alHeapDBAlloc` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x8006EF20` | `alCopy` | `alCopy` | libultra C library | Copies a number of bytes from one buffer to another; a simple audio library helper. | Exact bytes |
| `0x8006F22C` | [alAudioFrame](../progress/src/alAudioFrame.c "[[alAudioFrame]]") | `alAudioFrame` | naudio | Builds the audio command list for one frame of output samples; the game calls it every audio frame and passes the list to the RSP. | Its name |
| `0x8006F3DC` | [\_\_allocParam](../progress/src/__allocParam.c "[[__allocParam]]") | `__allocParam` | libultra | Takes a parameter-update record from the synthesizer's free list for scheduling voice changes. | Its name |
| `0x8006F420` | [\_collectPVoices](../progress/src/_collectPVoices.c "[[_collectPVoices]]") | `_collectPVoices` | naudio | Synthesizer helper: returns physical voices whose release has finished to the free list. | Its name |
| `0x8006F474` | [\_freePVoice](../progress/src/_freePVoice.c "[[_freePVoice]]") | `_freePVoice` | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x8006F4B4` | [\_timeToSamplesNoRound](../progress/src/_timeToSamplesNoRound.c "[[_timeToSamplesNoRound]]") | `_timeToSamplesNoRound` | naudio | Helper: converts microseconds to an output sample count without rounding. | Its name |
| `0x8006F4FC` | [\_timeToSamples](../progress/src/_timeToSamples.c "[[_timeToSamples]]") | `_timeToSamples` | naudio | Helper: converts microseconds to an output sample count, rounded to the frame granularity. | Its name |
| `0x8006F548` | [\_\_nextSampleTime](../progress/src/__nextSampleTime.c "[[__nextSampleTime]]") | `__nextSampleTime` | libultra | Computes the sample time of the synthesizer's next client callback. | Its name |
| `0x8006F600` | [alSynAddPlayer](../progress/src/alSynAddPlayer.c "[[alSynAddPlayer]]") | `alSynAddPlayer` | libultra | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Its name |
| `0x8006F650` | [alSynAllocVoice](../progress/src/alSynAllocVoice.c "[[alSynAllocVoice]]") | `alSynAllocVoice` | libultra | Allocates a physical voice for a player, stealing a lower-priority one if needed; returns true on success. | Its name |
| `0x8006F778` | [\_allocatePVoice](../progress/src/_allocatePVoice.c "[[_allocatePVoice]]") | `_allocatePVoice` | naudio | Synthesizer helper: takes a physical voice from the free list (or steals a lower-priority one); returns success. | Its name |
| `0x8006F830` | [alSynStopVoice](../progress/src/alSynStopVoice.c "[[alSynStopVoice]]") | `alSynStopVoice` | libultra | Stops a synthesizer voice. | Its name |
| `0x8006F8B0` | [alSynStartVoice](../progress/src/alSynStartVoice.c "[[alSynStartVoice]]") | `alSynStartVoice` | libultra | Starts a synthesizer voice playing a wavetable. | Its name |
| `0x8006F950` | [alSynSetPitch](../progress/src/alSynSetPitch.c "[[alSynSetPitch]]") | `alSynSetPitch` | libultra | Sets the pitch ratio of a synthesizer voice. | Its name |
| `0x8006F9E0` | [alSynSetVol](../progress/src/alSynSetVol.c "[[alSynSetVol]]") | `alSynSetVol` | libultra | Ramps a synthesizer voice's volume to a target over a given time. | Its name |
| `0x8006FAA0` | [alSynSetFXMix](../progress/src/alSynSetFXMix.c "[[alSynSetFXMix]]") | `alSynSetFXMix` | libultra | Sets how much of a voice is sent to the effects bus. | Its name |
| `0x8006FB30` | [alSynSetPan](../progress/src/alSynSetPan.c "[[alSynSetPan]]") | `alSynSetPan` | libultra | Sets the stereo pan of a synthesizer voice. | Its name |
| `0x8006FC80` | [osAiSetFrequency](../src/code_8005D740/osAiSetFrequency.c "[[osAiSetFrequency]]") | `osAiSetFrequency` | libultra | Sets the audio DAC output frequency, returning the rate actually used. | Its name |
| `0x8006FE50` | [osSpTaskLoad](../src/code_8005D740/osSpTaskLoad.c "[[osSpTaskLoad]]") | `osSpTaskLoad` | libultra | Loads an RSP task's microcode and task structure into the RSP, ready to run. | Its name |
| `0x8007005C` | [osSpTaskStartGo](../src/code_8005D740/osSpTaskStartGo.c "[[osSpTaskStartGo]]") | `osSpTaskStartGo` | libultra | Starts the RSP running the loaded task. | Its name |
| `0x800700B0` | [osSpTaskYielded](../src/code_8005D740/osSpTaskYielded.c "[[osSpTaskYielded]]") | `osSpTaskYielded` | libultra | Returns whether the RSP task yielded, marking the task so it can be resumed. | Its name |
| `0x80070180` | [osCreateViManager](../src/code_8005D740/osCreateViManager.c "[[osCreateViManager]]") | `osCreateViManager` | libultra | Creates and starts the VI manager thread that handles retrace interrupts, framebuffer swaps and VI events. | Its name |
| `0x800704B0` | [osViSetEvent](../src/code_8005D740/osViSetEvent.c "[[osViSetEvent]]") | `osViSetEvent` | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x80070510` | [osViSetMode](../src/code_8005D740/osViSetMode.c "[[osViSetMode]]") | `osViSetMode` | libultra | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Its name |
| `0x80070560` | [osViSetSpecialFeatures](../src/code_8005D740/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]") | `osViSetSpecialFeatures` | libultra | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Its name |
| `0x800706D0` | [osViSwapBuffer](../src/code_8005D740/osViSwapBuffer.c "[[osViSwapBuffer]]") | `osViSwapBuffer` | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x80070720` | `__osViSwapContext` | `__osViSwapContext` | libultra 2.0D | Programs the video interface's registers from the next context at retrace. | Exact bytes |
| `0x80070A10` | [osViBlack](../src/code_8005D740/osViBlack.c "[[osViBlack]]") | `osViBlack` | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x80070B70` | [osContStartQuery](../src/code_8005D740/osContStartQuery.c "[[osContStartQuery]]") | `osContStartQuery` | libultra | Starts reading controller status over the serial interface. | Its name |
| `0x80070BF0` | [osContGetQuery](../src/code_8005D740/osContGetQuery.c "[[osContGetQuery]]") | `osContGetQuery` | libultra | Reads the controller status results after osContStartQuery completes. | Its name |
| `0x80070C10` | [osContStartReadData](../src/code_8005D740/osContStartReadData.c "[[osContStartReadData]]") | `osContStartReadData` | libultra | Starts reading controller button and stick data over the serial interface. | Its name |
| `0x80070C98` | [osContGetReadData](../src/code_8005D740/osContGetReadData.c "[[osContGetReadData]]") | `osContGetReadData` | libultra | Reads the controller button and stick data after osContStartReadData completes. | Its name |
| `0x80070D34` | [\_\_osPackReadData](../progress/src/__osPackReadData.c "[[__osPackReadData]]") | `__osPackReadData` | libultra | Builds the joybus command block to read controller buttons and sticks. | Its name |
| `0x80071040` | [\_\_osPackRequestData](../progress/src/__osPackRequestData.c "[[__osPackRequestData]]") | `__osPackRequestData` | libultra | Builds the joybus command block to query controllers' status. | Its name |
| `0x80071100` | `osPfsAllocateFile` | `osPfsAllocateFile` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Creates a Controller Pak note of the given company code, game code, name and size. | Exact bytes |
| `0x80071490` | [\_\_osPfsDeclearPage](../progress/src/__osPfsDeclearPage.c "[[__osPfsDeclearPage]]") | `__osPfsDeclearPage` | libultra | Marks a Controller Pak file's pages free. | Its name |
| `0x8007165C` | [\_\_osClearPage](../progress/src/__osClearPage.c "[[__osClearPage]]") | `__osClearPage` | libultra | Fills Controller Pak pages with a value, used when formatting or freeing them. | Its name |
| `0x800716F0` | `osPfsDeleteFile` | `osPfsDeleteFile` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Deletes a Controller Pak note and frees its pages. | Exact bytes |
| `0x8007191C` | `__osPfsReleasePages` | `__osPfsReleasePages` | decompals/ultralib e24c836796df | Frees a file's pages in the Controller Pak's inode table. | Exact bytes |
| `0x80071ABC` | [\_\_osBlockSum](../progress/src/__osBlockSum.c "[[__osBlockSum]]") | `__osBlockSum` | libultra | Computes the checksum of a Controller Pak page. | Its name |
| `0x80071B90` | `osPfsReadWriteFile` | `osPfsReadWriteFile` | decompals/ultralib e24c836796df | Reads or writes bytes of a Controller Pak note at an offset. | Exact bytes |
| `0x80071FC0` | `osPfsFileState` | `osPfsFileState` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Fills a state structure with a Controller Pak note's size, codes and name. | Exact bytes |
| `0x80072200` | `osPfsFindFile` | `osPfsFindFile` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Looks up a Controller Pak note by codes and name and returns its file number. | Exact bytes |
| `0x80072390` | `osPfsIsPlug` | `osPfsIsPlug` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Returns a bit pattern of which controller ports have a pak inserted. | Exact bytes |
| `0x8007250C` | `__osPfsRequestData` | `__osPfsRequestData` | decompals/ultralib e24c836796df | Builds the joybus query for Controller Pak status. | Exact bytes |
| `0x80072670` | [osPfsFreeBlocks](../src/code_8005D740/osPfsFreeBlocks.c "[[osPfsFreeBlocks]]") | `osPfsFreeBlocks` | libultra | Returns the number of free bytes on the Controller Pak. | Its name |
| `0x80072780` | `osPfsNumFiles` | `osPfsNumFiles` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Reports the maximum and used number of notes on the Controller Pak. | Exact bytes |
| `0x80072880` | `osPfsInitPak` | `osPfsInitPak` | decompals/ultralib e24c836796df | Initialises the Controller Pak file system handle; an older entry point used by osPfsInit. | Exact bytes |
| `0x80072A50` | `osPfsRepairId` | `osPfsRepairId` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Repairs a Controller Pak's ID area from its backup copies. | Exact bytes |
| `0x80072C10` | [\_\_osPfsGetStatus](../progress/src/__osPfsGetStatus.c "[[__osPfsGetStatus]]") | `__osPfsGetStatus` | libultra | Returns whether a Controller Pak is inserted in a controller. | Its name |
| `0x80072CF0` | [\_\_osPfsRequestOneChannel](../progress/src/__osPfsRequestOneChannel.c "[[__osPfsRequestOneChannel]]") | `__osPfsRequestOneChannel` | libultra | Builds the joybus query for one channel's Controller Pak status. | Its name |
| `0x80072D80` | [\_\_osPfsGetOneChannelData](../progress/src/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]") | `__osPfsGetOneChannelData` | libultra | Reads one channel's reply from a Controller Pak query. | Its name |
| `0x80073650` | [osPiRawReadIo](../progress/src/osPiRawReadIo.c "[[osPiRawReadIo]]") | `osPiRawReadIo` | libultra | Reads a 32-bit word from the cartridge bus directly, without the PI manager. | Its name |
| `0x800736F0` | `osCreatePiManager` | `osCreatePiManager` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Exact bytes |
| `0x80073880` | [osEPiRawStartDma](../progress/src/osEPiRawStartDma.c "[[osEPiRawStartDma]]") | `osEPiRawStartDma` | libultra | Starts a PI DMA through the given handle directly, setting its domain timings, without the PI manager. | Its name |
| `0x80073A50` | [osEPiStartDma](../progress/src/osEPiStartDma.c "[[osEPiStartDma]]") | `osEPiStartDma` | libultra | Queues a DMA request for a PI handle with the PI manager, which reports completion to the request's message queue. | Its name |
| `0x80073AF0` | `osCartRomInit` | `osCartRomInit` | decompals/ultralib e24c836796df | Initialises and returns the PI handle for the cartridge ROM. | Exact bytes |
| `0x80073BD0` | [osLeoDiskInit](../progress/src/osLeoDiskInit.c "[[osLeoDiskInit]]") | `osLeoDiskInit` | libultra | Initialises and returns the PI handle for the 64DD disk drive. | Its name |
| `0x80073CD0` | [\_\_osDevMgrMain](../progress/src/__osDevMgrMain.c "[[__osDevMgrMain]]") | `__osDevMgrMain` | libultra | The PI/EPI device manager thread: takes I/O requests from its queue and performs the DMA or reads. | Its name |
| `0x80074180` | [osPiStartDma](../src/code_8005D740/osPiStartDma.c "[[osPiStartDma]]") | `osPiStartDma` | libultra | Queues a cartridge ROM DMA request with the PI manager; completion is reported to the request's message queue. | Its name |
| `0x80074230` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x80074550` | `bzero` | `bzero` | libultra handwritten assembly | Sets a block of memory of the given length to zero. | Exact bytes |
| `0x800745F0` | [strchr](../progress/src/strchr.c "[[strchr]]") | `strchr` | libc | Returns a pointer to the first occurrence of a character in a string, or NULL. | Its name |
| `0x80074628` | `strlen` | `strlen` | libultra C library | Returns the length of a NUL-terminated string. | Exact bytes |
| `0x8007464C` | `memcpy` | `memcpy` | libultra C library | Copies a given number of bytes from source to destination and returns the destination. | Exact bytes |
| `0x80074680` | [sprintf](../src/code_8005D740/sprintf.c "[[sprintf]]") | `sprintf` | libc | Formats text into a string like the C library sprintf; returns the number of characters written. | Its name |
| `0x800746D8` | [proutSprintf](../progress/src/proutSprintf.c "[[proutSprintf]]") | `proutSprintf` | libc | Output callback for sprintf: copies formatted characters into the destination string. | Its name |
| `0x80074740` | [osCreateScheduler](../progress/src/osCreateScheduler.c "[[osCreateScheduler]]") | `osCreateScheduler` | libultra | Creates the sample scheduler thread that coordinates graphics and audio RSP tasks with retrace interrupts. | Its name |
| `0x80074888` | [osScAddClient](../progress/src/osScAddClient.c "[[osScAddClient]]") | `osScAddClient` | libultra | Registers a client with the scheduler to receive retrace and pre-NMI messages on its queue. | Its name |
| `0x800748E0` | [osScRemoveClient](../progress/src/osScRemoveClient.c "[[osScRemoveClient]]") | `osScRemoveClient` | libultra | Unregisters a client from the scheduler's retrace notifications. | Its name |
| `0x80074978` | [\_\_scMain](../progress/src/__scMain.c "[[__scMain]]") | `__scMain` | libultra | Main loop of the scheduler thread (sched.c): waits for retrace, RSP and RDP events and dispatches them. | Its name |
| `0x80074A7C` | [\_\_scHandleRetrace](../progress/src/__scHandleRetrace.c "[[__scHandleRetrace]]") | `__scHandleRetrace` | libultra | Scheduler handler for vertical retrace: pulls new tasks, starts work and notifies client threads of the retrace. | Its name |
| `0x80074B7C` | [\_\_scHandleRSP](../progress/src/__scHandleRSP.c "[[__scHandleRSP]]") | `__scHandleRSP` | libultra | Scheduler handler for the RSP-done interrupt: completes or resumes yielded tasks and schedules the next. | Its name |
| `0x80074C8C` | [\_\_scHandleRDP](../progress/src/__scHandleRDP.c "[[__scHandleRDP]]") | `__scHandleRDP` | libultra | Scheduler handler for the RDP-done interrupt: finishes the graphics task and schedules the next work. | Its name |
| `0x80074D6C` | [\_\_scTaskReady](../progress/src/__scTaskReady.c "[[__scTaskReady]]") | `__scTaskReady` | libultra | Scheduler helper: returns whether a task's framebuffer is free so it can run (not still on screen). | Its name |
| `0x80074DC0` | [\_\_scTaskComplete](../progress/src/__scTaskComplete.c "[[__scTaskComplete]]") | `__scTaskComplete` | libultra | Scheduler helper: checks whether a task is fully done and, if so, sends its completion message; returns 1 if done. | Its name |
| `0x80074E70` | [\_\_scAppendList](../progress/src/__scAppendList.c "[[__scAppendList]]") | `__scAppendList` | libultra | Scheduler helper: appends a task to the audio or graphics queue it belongs to. | Its name |
| `0x80074F1C` | `__scExec` | `__scExec` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 | Scheduler helper: starts a task on the RSP (and RDP, for graphics) and marks those units busy. | Exact bytes |
| `0x80075050` | [\_\_scYield](../progress/src/__scYield.c "[[__scYield]]") | `__scYield` | libultra | Scheduler helper: asks the running graphics task on the RSP to yield so an audio task can run. | Its name |
| `0x80075088` | [\_\_scSchedule](../progress/src/__scSchedule.c "[[__scSchedule]]") | `__scSchedule` | libultra | Scheduler helper: picks the next audio and graphics tasks that can run given which units are free. | Its name |
| `0x800752A0` | `guMtxCatF` | `guMtxCatF` | libultra handwritten assembly | Multiplies two floating-point 4x4 matrices. | Exact bytes |
| `0x8007537C` | `guMtxXFMF` | `guMtxXFMF` | libultra handwritten assembly | Transforms a point by a floating-point matrix. | Exact bytes |
| `0x80075430` | [guNormalize](../progress/src/guNormalize.c "[[guNormalize]]") | `guNormalize` | libultra | Normalises a 3D vector in place to unit length. | Its name |
| `0x80075B44` | `func_80075B44` | `__osEnqueueAndYield` | libultra 2.0D |  | Exact bytes |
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
| `0x80076070` | [osJamMesg](../progress/src/osJamMesg.c "[[osJamMesg]]") | `osJamMesg` | libultra | Puts a message at the front of a message queue, optionally blocking while the queue is full; returns -1 if it would block. | Its name |
| `0x800761B0` | [\_\_osResetGlobalIntMask](../progress/src/__osResetGlobalIntMask.c "[[__osResetGlobalIntMask]]") | `__osResetGlobalIntMask` | libultra | Clears bits in the global interrupt mask. | Its name |
| `0x80076200` | [\_\_osSetGlobalIntMask](../progress/src/__osSetGlobalIntMask.c "[[__osSetGlobalIntMask]]") | `__osSetGlobalIntMask` | libultra | Sets bits in the global interrupt mask. | Its name |
| `0x80076240` | [osSetTimer](../progress/src/osSetTimer.c "[[osSetTimer]]") | `osSetTimer` | libultra | Starts a one-shot or repeating timer that sends a message to a queue when it expires. | Its name |
| `0x800762E0` | [osYieldThread](../progress/src/osYieldThread.c "[[osYieldThread]]") | `osYieldThread` | libultra | Gives up the CPU to other runnable threads of the same priority. | Its name |
| `0x80076350` | `osDpSetNextBuffer` | `osDpSetNextBuffer` | libultra 2.0D | Points the RDP at a new command buffer by setting its start and end registers; returns -1 if the RDP is busy. | Exact bytes |
| `0x80076430` | [\_\_osSpSetPc](../progress/src/__osSpSetPc.c "[[__osSpSetPc]]") | `__osSpSetPc` | libultra | Sets the RSP's program counter when it is halted. | Its name |
| `0x80076460` | [\_\_osSpRawStartDma](../progress/src/__osSpRawStartDma.c "[[__osSpRawStartDma]]") | `__osSpRawStartDma` | libultra | Starts a DMA between RDRAM and RSP memory. | Its name |
| `0x80076560` | [\_\_osViInit](../progress/src/__osViInit.c "[[__osViInit]]") | `__osViInit` | libultra | Initialises the video interface's contexts and default mode. | Its name |
| `0x800766A0` | [\_\_osSiRawStartDma](../progress/src/__osSiRawStartDma.c "[[__osSiRawStartDma]]") | `__osSiRawStartDma` | libultra | Starts an SI DMA to or from PIF RAM without locking. | Its name |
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
| `0x80077730` | [\_\_osCheckId](../progress/src/__osCheckId.c "[[__osCheckId]]") | `__osCheckId` | libultra | Verifies a Controller Pak's ID block and its backup copies. | Its name |
| `0x800777F4` | `__osPfsRWInode` | `__osPfsRWInode` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Reads or writes a Controller Pak inode table and its backup. | Exact bytes |
| `0x80077ACC` | [\_\_osPfsSelectBank](../progress/src/__osPfsSelectBank.c "[[__osPfsSelectBank]]") | `__osPfsSelectBank` | libultra | Selects a Controller Pak memory bank. | Its name |
| `0x80077B20` | `osPfsChecker` | `osPfsChecker` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Checks and repairs the Controller Pak file system (inode table and directory) consistency. | Exact bytes |
| `0x80078300` | [osPiGetCmdQueue](../progress/src/osPiGetCmdQueue.c "[[osPiGetCmdQueue]]") | `osPiGetCmdQueue` | libultra | Returns the PI manager's command queue, or NULL if the manager has not been created. | Its name |
| `0x80078600` | [\_\_osLeoInterrupt](../progress/src/__osLeoInterrupt.c "[[__osLeoInterrupt]]") | `__osLeoInterrupt` | libultra | Handles a 64DD interrupt, moving sector data and signalling the driver. | Its name |
| `0x80078B0C` | [\_\_osLeoAbnormalResume](../progress/src/__osLeoAbnormalResume.c "[[__osLeoAbnormalResume]]") | `__osLeoAbnormalResume` | libultra | Recovers the 64DD drive after an abnormal interrupt. | Its name |
| `0x80078BDC` | `__osLeoResume` | `__osLeoResume` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Resumes 64DD transfers after an interrupt. | Exact bytes |
| `0x80078C90` | `_Printf` | `_Printf` | decompals/ultralib e24c836796df | The core formatter behind sprintf and osSyncPrintf: parses the format string and passes output through a callback. | Exact bytes |
| `0x80079200` | `_Putfld` | `_Putfld` | decompals/ultralib e24c836796df | Formats one printf conversion field (integer, float, string, character or pointer) into the output buffer. | Exact bytes |
| `0x800796E0` | `_Litob` | `_Litob` | decompals/ultralib e24c836796df | Converts an integer to text in decimal, octal or hex for printf's %d, %o, %u, %x and %X conversions. | Exact bytes |
| `0x80079930` | `_Ldtob` | `_Ldtob` | decompals/ultralib e24c836796df | Converts a floating-point value to text for printf's %e, %f and %g conversions. | Exact bytes |
| `0x80079D70` | `_Ldunscale` | `_Ldunscale` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Splits a double into a scaled fraction and a binary exponent, handling infinity and NaN for printf. | Exact bytes |
| `0x80079E08` | `_Genld` | `_Genld` | decompals/ultralib e24c836796df | Formats a long double (double) for printf's %e, %f and %g conversions from its digit string and exponent. | Exact bytes |
| `0x8007A3B0` | `ldiv` | `ldiv` | libultra C library | Divides two longs, returning the quotient and remainder in an ldiv_t. | Exact bytes |
| `0x8007A434` | `lldiv` | `lldiv` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Divides two long longs, returning the quotient and remainder in an lldiv_t. | Exact bytes |
| `0x8007A930` | [strcpy](../src/code_8005D740/strcpy.c "[[strcpy]]") | `strcpy` | libc | Copies a NUL-terminated string to a destination and returns the destination. | Its name |
| `0x8007ADD8` | `func_8007ADD8` | `__udivdi3_by_64` | KMC handwritten runtime |  | Exact bytes |
| `0x8007AED4` | `func_8007AED4` | `__udivdi3_by_32` | KMC handwritten runtime |  | Exact bytes |
| `0x8007B110` | `func_8007B110` | `__udivdi3` | KMC handwritten runtime |  | Exact bytes |
| `0x8007B170` | `func_8007B170` | `f64ToFixed60` | n64-runtime-assembly 1 |  | Its name |
| `0x8007B290` | `func_8007B290` | `fixed60ToF64` | n64-runtime-assembly 1 |  | Its name |
