#include "common.h"

/* identical to func_8008CDE8_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E534 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E62C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to stepActorSegment in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D3E0 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FEA0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098900 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E37C in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006818C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003649C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C8D0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

/* Releases one reference on the top state entry of ch. When its count reaches zero the entry is popped. If an entry remains, copies its saved fields into ch and returns its value at +0xE0; otherwise returns fallback. */ s32 popStateEntry(void *ch, s32 fallback) {
    s32 result;
    u8 refs;
    u8 newRefs;
    s32 top;
    void *topSlot;
    void *entry16;
    void *entry;
    int temp;
    s32 topIdx;

    result = fallback;
    top = (*(u8 *)((s8 *)ch + 0xDB)) - 1;
    topSlot = ch + top;
    refs = (*(u8 *)((s8 *)topSlot + 0x120));
    if ((refs & 0xFF) != 0xFF) {
        
        newRefs = (refs - 1);
        (*(u8 *)((s8 *)topSlot + 0x120)) = newRefs;
        if (!(newRefs & 0xFF)) {
            (*(u8 *)((s8 *)ch + 0xDB)) = top;
            top = -1U;
        }
    }
    topIdx = (s32) top;
    if (topIdx >= 0) {
        entry = (void *)((top * 4)); entry = (void *)((char *)entry + (s32)(ch));
        result = (*(s32 *)((s8 *)entry + 0xE0));
        (*(s32 *)((s8 *)ch + 0x38)) = (s32) (*(s32 *)((s8 *)entry + 0xF0));
        (*(s32 *)((s8 *)ch + 0x34)) = (s32) (*(s32 *)((s8 *)entry + 0x100));
        (*(u8 *)((s8 *)ch + 0xBC)) = (u8) (*(u8 *)((s8 *)(ch + top) + 0x124));
        (*(f32 *)((s8 *)ch + 0x70)) = (f32) (*(f32 *)((s8 *)entry + 0x128));
        entry16 = (void *)((top * 2)); entry16 = (void *)((char *)entry16 + (s32)(ch));
        (*(u16 *)((s8 *)ch + 0xA2)) = (u16) (*(u16 *)((s8 *)entry16 + 0x110));
        (*(u16 *)((s8 *)ch + 0xA4)) = (u16) (*(u16 *)((s8 *)entry16 + 0x118));
        (*(f32 *)((s8 *)ch + 0x24)) = (f32) ((*(f32 *)((s8 *)ch + 0x70)) * (*(f32 *)((s8 *)ch + 0x6C)));
    }
    return result;
}
