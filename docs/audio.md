# Audio

How the game makes sound: its audio libraries, the formats of its samples and music, and the functions that play them.

## Libraries

Code for sound and music that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| naudio |  | 33: [alEnvmixerNew](../progress/src/alEnvmixerNew.c "[[alEnvmixerNew]]"), [alLoadNew](../progress/src/alLoadNew.c "[[alLoadNew]]"), [alResampleNew](../progress/src/alResampleNew.c "[[alResampleNew]]"), [alAuxBusNew](../progress/src/alAuxBusNew.c "[[alAuxBusNew]]"), [alMainBusNew](../progress/src/alMainBusNew.c "[[alMainBusNew]]"), … | 10,816 bytes | Its functions |
| libultra |  | 9: [alSynAddPlayer](../progress/src/alSynAddPlayer.c "[[alSynAddPlayer]]"), [alSynAllocVoice](../progress/src/alSynAllocVoice.c "[[alSynAllocVoice]]"), [alSynStopVoice](../progress/src/alSynStopVoice.c "[[alSynStopVoice]]"), [alSynStartVoice](../progress/src/alSynStartVoice.c "[[alSynStartVoice]]"), [alSynSetPitch](../progress/src/alSynSetPitch.c "[[alSynSetPitch]]"), … | 1,560 bytes | Its functions |
| libultra C library | libultra 2.0J–2.0L | 6: `alAuxBusPull`, `alMainBusPull`, `alLink`, `alUnlink`, `alHeapDBAlloc`, … | 744 bytes | Its functions |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 1: `alFxNew` | 1,176 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The last scan of the game file recognised no audio format.

## The game's functions

The game's own code for sound and music, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x8000C798` | [func\_8000C798](../src/code_80001088_text_2120_00D398/func_8000C798.c "[[func_8000C798]]") |  | Calls osAiSetFrequency | Matched C |
| `0x800651FC` | [func\_800651FC](../src/code_8005D740/func_800651FC.c "[[func_800651FC]]") |  | Calls alSynAddPlayer, alSynAllocVoice | Matched C |
| `0x8006627C` | [func\_8006627C](../src/code_8005D740/func_8006627C.c "[[func_8006627C]]") |  | Calls alSynStopVoice | Matched C |
| `0x80066574` | [func\_80066574](../src/code_8005D740/func_80066574.c "[[func_80066574]]") |  | Calls alSynSetFXMix, alSynSetVol, alSynStopVoice | Matched C |
| `0x80066ADC` | [func\_80066ADC](../src/code_8005D740/func_80066ADC.c "[[func_80066ADC]]") |  | Calls alSynStartVoice, alSynStopVoice | Matched C |
| `0x80066B68` | [func\_80066B68](../src/code_8005D740/func_80066B68.c "[[func_80066B68]]") |  | Calls alSynSetPan, alSynSetVol | Matched C |
| `0x80066CCC` | [func\_80066CCC](../src/code_8005D740/func_80066CCC.c "[[func_80066CCC]]") |  | Calls alSynSetPitch | Matched C |
| `0x80066E50` | [\_\_MusIntProcessEnvelope](../progress/src/__MusIntProcessEnvelope.c "[[__MusIntProcessEnvelope]]") |  | Its name | Matched C |
| `0x80068A08` | [func\_80068A08](../src/code_8005D740/func_80068A08.c "[[func_80068A08]]") |  | Calls alAuxBusNew, alEnvmixerNew, alEnvmixerParam and 9 more | Matched C |
| `0x80068D68` | [func\_80068D68](../src/code_8005D740/func_80068D68.c "[[func_80068D68]]") |  | Calls alFxParamHdl, alFxPull, alHeapDBAlloc | Matched C |
| `0x80069890` | [func\_80069890](../src/code_8005D740/func_80069890.c "[[func_80069890]]") |  | Calls osAiSetFrequency | Matched C |
| `0x800699C8` | [func\_800699C8](../src/code_8005D740/func_800699C8.c "[[func_800699C8]]") |  | Calls alAudioFrame | Matched C |
| `0x80069B50` | [func\_80069B50](../src/code_8005D740/func_80069B50.c "[[func_80069B50]]") |  | Calls alHeapInit | Matched C |
| `0x80069B9C` | [func\_80069B9C](../src/code_8005D740/func_80069B9C.c "[[func_80069B9C]]") |  | Calls alHeapDBAlloc | Matched C |
| `0x8006D580` | [\_pullSubFrame](../progress/src/_pullSubFrame.c "[[_pullSubFrame]]") |  | Calls _getRate | Matched C |
| `0x8006EF60` | [func\_8006EF60](../src/code_8005D740/func_8006EF60.c "[[func_8006EF60]]") |  | Calls alAuxBusNew, alEnvmixerNew, alEnvmixerParam and 9 more | Matched C |
| `0x8006FBC0` | [func\_8006FBC0](../src/code_8005D740/func_8006FBC0.c "[[func_8006FBC0]]") |  | Calls alFxNew | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x8006BBB4` | `alFxNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Exact bytes |
| `0x8006C04C` | [alEnvmixerNew](../progress/src/alEnvmixerNew.c "[[alEnvmixerNew]]") | naudio | Initialises an envelope mixer, which applies volume envelopes and pan to a voice. | Its name |
| `0x8006C104` | [alLoadNew](../progress/src/alLoadNew.c "[[alLoadNew]]") | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x8006C1B4` | [alResampleNew](../progress/src/alResampleNew.c "[[alResampleNew]]") | naudio | Initialises a resampler, which changes a voice's pitch. | Its name |
| `0x8006C240` | [alAuxBusNew](../progress/src/alAuxBusNew.c "[[alAuxBusNew]]") | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x8006C29C` | [alMainBusNew](../progress/src/alMainBusNew.c "[[alMainBusNew]]") | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x8006C2F8` | [alSaveNew](../progress/src/alSaveNew.c "[[alSaveNew]]") | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
| `0x8006C340` | [alAdpcmPull](../progress/src/alAdpcmPull.c "[[alAdpcmPull]]") | naudio | ADPCM resampler-chain pull: emits commands to load and decode the compressed samples a voice needs this frame. | Its name |
| `0x8006C784` | [alRaw16Pull](../progress/src/alRaw16Pull.c "[[alRaw16Pull]]") | naudio | Raw 16-bit sample loader pull: emits commands to load uncompressed samples a voice needs this frame. | Its name |
| `0x8006CB20` | [alLoadParam](../progress/src/alLoadParam.c "[[alLoadParam]]") | naudio | Sets a parameter on a sample loader, such as the wavetable or its loop. | Its name |
| `0x8006CCCC` | [\_decodeChunk](../progress/src/_decodeChunk.c "[[_decodeChunk]]") | naudio | ADPCM decoder helper: emits the audio commands that DMA and decode one chunk of compressed samples. | Its name |
| `0x8006CE50` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x8006CF60` | [alEnvmixerPull](../progress/src/alEnvmixerPull.c "[[alEnvmixerPull]]") | naudio | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Its name |
| `0x8006D4AC` | [alEnvmixerParam](../progress/src/alEnvmixerParam.c "[[alEnvmixerParam]]") | naudio | Sets a parameter on an envelope mixer, such as volume, pan or its source. | Its name |
| `0x8006D984` | [\_getRate](../progress/src/_getRate.c "[[_getRate]]") | naudio | Envelope mixer helper: computes the per-sample rate to ramp volume between two levels over a time. | Its name |
| `0x8006DC04` | [\_getVol](../progress/src/_getVol.c "[[_getVol]]") | naudio | Envelope mixer helper: computes the volume reached after ramping for a number of samples. | Its name |
| `0x8006DCB0` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x8006DE20` | [alResamplePull](../progress/src/alResamplePull.c "[[alResamplePull]]") | naudio | Resampler pull: emits commands to resample a voice to its pitch. | Its name |
| `0x8006E00C` | [alResampleParam](../progress/src/alResampleParam.c "[[alResampleParam]]") | naudio | Sets a parameter on a resampler, such as its pitch ratio. | Its name |
| `0x8006E0D0` | [alFxPull](../progress/src/alFxPull.c "[[alFxPull]]") | naudio | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Its name |
| `0x8006E494` | [alFxParamHdl](../progress/src/alFxParamHdl.c "[[alFxParamHdl]]") | naudio | Sets a parameter of one section of an effects unit, such as a delay or gain. | Its name |
| `0x8006E684` | [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]") | naudio | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Its name |
| `0x8006E89C` | [\_loadBuffer](../progress/src/_loadBuffer.c "[[_loadBuffer]]") | naudio | Effect helper: emits commands that load a section of a delay line from RDRAM into DMEM, handling wraparound. | Its name |
| `0x8006EA0C` | [\_saveBuffer](../progress/src/_saveBuffer.c "[[_saveBuffer]]") | naudio | Effect helper: emits commands that store DMEM samples back into a delay line, handling wraparound. | Its name |
| `0x8006EB7C` | [\_filterBuffer](../progress/src/_filterBuffer.c "[[_filterBuffer]]") | naudio | Effect helper: emits the commands that run a low-pass filter over a delay line's buffer. | Its name |
| `0x8006ECB0` | [alSavePull](../progress/src/alSavePull.c "[[alSavePull]]") | naudio | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Its name |
| `0x8006EDB0` | [alSaveParam](../progress/src/alSaveParam.c "[[alSaveParam]]") | naudio | Sets a parameter on the save stage, such as its source or output address. | Its name |
| `0x8006EDE0` | [alInit](../progress/src/alInit.c "[[alInit]]") | naudio | Initialises the audio library and its synthesizer from a configuration. | Its name |
| `0x8006EE0C` | [alClose](../progress/src/alClose.c "[[alClose]]") | naudio | Shuts down the audio library and its synthesizer. | Its name |
| `0x8006EE3C` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x8006EE5C` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x8006EE90` | [alHeapInit](../progress/src/alHeapInit.c "[[alHeapInit]]") | naudio | Initialises an audio heap over a block of memory. | Its name |
| `0x8006EED0` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x8006EF20` | `alCopy` | libultra C library | Copies a number of bytes from one buffer to another; a simple audio library helper. | Exact bytes |
| `0x8006F22C` | [alAudioFrame](../progress/src/alAudioFrame.c "[[alAudioFrame]]") | naudio | Builds the audio command list for one frame of output samples; the game calls it every audio frame and passes the list to the RSP. | Its name |
| `0x8006F420` | [\_collectPVoices](../progress/src/_collectPVoices.c "[[_collectPVoices]]") | naudio | Synthesizer helper: returns physical voices whose release has finished to the free list. | Its name |
| `0x8006F474` | [\_freePVoice](../progress/src/_freePVoice.c "[[_freePVoice]]") | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x8006F4B4` | [\_timeToSamplesNoRound](../progress/src/_timeToSamplesNoRound.c "[[_timeToSamplesNoRound]]") | naudio | Helper: converts microseconds to an output sample count without rounding. | Its name |
| `0x8006F4FC` | [\_timeToSamples](../progress/src/_timeToSamples.c "[[_timeToSamples]]") | naudio | Helper: converts microseconds to an output sample count, rounded to the frame granularity. | Its name |
| `0x8006F600` | [alSynAddPlayer](../progress/src/alSynAddPlayer.c "[[alSynAddPlayer]]") | libultra | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Its name |
| `0x8006F650` | [alSynAllocVoice](../progress/src/alSynAllocVoice.c "[[alSynAllocVoice]]") | libultra | Allocates a physical voice for a player, stealing a lower-priority one if needed; returns true on success. | Its name |
| `0x8006F778` | [\_allocatePVoice](../progress/src/_allocatePVoice.c "[[_allocatePVoice]]") | naudio | Synthesizer helper: takes a physical voice from the free list (or steals a lower-priority one); returns success. | Its name |
| `0x8006F830` | [alSynStopVoice](../progress/src/alSynStopVoice.c "[[alSynStopVoice]]") | libultra | Stops a synthesizer voice. | Its name |
| `0x8006F8B0` | [alSynStartVoice](../progress/src/alSynStartVoice.c "[[alSynStartVoice]]") | libultra | Starts a synthesizer voice playing a wavetable. | Its name |
| `0x8006F950` | [alSynSetPitch](../progress/src/alSynSetPitch.c "[[alSynSetPitch]]") | libultra | Sets the pitch ratio of a synthesizer voice. | Its name |
| `0x8006F9E0` | [alSynSetVol](../progress/src/alSynSetVol.c "[[alSynSetVol]]") | libultra | Ramps a synthesizer voice's volume to a target over a given time. | Its name |
| `0x8006FAA0` | [alSynSetFXMix](../progress/src/alSynSetFXMix.c "[[alSynSetFXMix]]") | libultra | Sets how much of a voice is sent to the effects bus. | Its name |
| `0x8006FB30` | [alSynSetPan](../progress/src/alSynSetPan.c "[[alSynSetPan]]") | libultra | Sets the stereo pan of a synthesizer voice. | Its name |
| `0x8006FC80` | [osAiSetFrequency](../src/code_8005D740/osAiSetFrequency.c "[[osAiSetFrequency]]") | libultra | Sets the audio DAC output frequency, returning the rate actually used. | Its name |
