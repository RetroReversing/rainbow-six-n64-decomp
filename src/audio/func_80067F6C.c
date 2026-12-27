#include "common.h"

/* identical to func_8006FCC8 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FEB0_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DFD0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E0C8 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to setVoiceChannelFlags in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FDCCC in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80083384 in CARMAGEDDON64 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8007F93C in Army Men Sarge (matched), with its names changed by decompdecomp */
/* identical to func_8009839C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035F38 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 gAudioVoiceCount;
extern void *gAudioVoices;

typedef struct { int field_0; unsigned char pad_4[64]; int field_44; } __repair_record_var_v1;
/* For each audio voice owned by ownerId, clears the bits in clearMask from its flags and then sets the bits in setMask. */ void setVoiceChannelFlags(s32 ownerId, s32 clearMask, s32 setMask) {
    s32 i;
    void *voice;

    voice = gAudioVoices;
    i = 0;
    if (i < gAudioVoiceCount) {
        do {
            i += 1;
            if (((__repair_record_var_v1*)voice)->field_44 == ownerId) {
                ((__repair_record_var_v1*)voice)->field_0 = (s32) ((((__repair_record_var_v1*)voice)->field_0 & clearMask) | setMask);
            }
            voice += 316;
        } while (i < gAudioVoiceCount);
    }
}
