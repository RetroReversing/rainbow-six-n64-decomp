#include "common.h"

/* identical to func_8008ACD4 in Tigger's Honey Hunt (matched), with its names changed by decompdecomp */
/* identical to func_8008A234 in SHADOWGATE64 (matched), with its names changed by decompdecomp */
/* identical to func_800C0288 in Ready to Rumble (matched), with its names changed by decompdecomp */
/* identical to func_80083568 in ROAD RASH 64 (matched), with its names changed by decompdecomp */
/* identical to func_800A4B48 in READY 2 RUMBLE (matched), with its names changed by decompdecomp */
/* identical to func_800945C4 in RAT ATTACK (matched), with its names changed by decompdecomp */
/* identical to func_8007FCE8 in RALLY CHALLENGE (matched), with its names changed by decompdecomp */
/* identical to func_8004E4F4 in QUAKE II (matched), with its names changed by decompdecomp */
/* identical to func_8002C7B8 in NASCAR 2000 (matched), with its names changed by decompdecomp */
/* identical to func_800848F4 in OgreBattle64 (matched), with its names changed by decompdecomp */
/* identical to func_800898B8 in NUCLEARSTRIKE64 (matched), with its names changed by decompdecomp */
/* identical to func_8000A0C8 in blitz2k (matched), with its names changed by decompdecomp */
/* identical to func_8007548C in monopoly (matched), with its names changed by decompdecomp */
/* identical to func_800AB410 in TONY HAWK PRO SKATER (matched), with its names changed by decompdecomp */
/* identical to func_800D3490 in THPS2 (matched), with its names changed by decompdecomp */
/* identical to func_800D81A0 in THPS3 (matched), with its names changed by decompdecomp */
/* identical to func_800DBB00 in SPIDERMAN (matched), with its names changed by decompdecomp */
/* identical to func_800368F4 in CruisnExotica (matched), with its names changed by decompdecomp */
/* identical to func_8000EE78 in LEGORacers (matched), with its names changed by decompdecomp */
/* identical to func_80050F08 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to func_8006CFC8 in SCOOBY-DOO (matched), with its names changed by decompdecomp */
/* Partial candidate from function #648540063178 in project #151; rechecked locally. */
/* adapted from similar verified C in readActorScriptCmd in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
extern void (*D_800BB2A0)(s32, u8);

/* Steps a script cursor past one actor command (a command byte, then one or two operand bytes). For actors of type 2, calls D_800BB2A0 with the actor's id and the command. Returns the advanced cursor. */
/* Steps a script cursor past one actor command (a command byte, then one or two operand bytes). For type 2 actors, calls the command hook with the actor's id and the command. */ u8 *skipActorScriptCmd(s32 *actor, u8 *cursor) {
    u8 cmd = *cursor++;
    s32 actorType;
    do { if (*cursor++ & 0x80) {
        cursor++;
    } } while (0);
    actorType = actor[0] & 3;
    if (actorType == 2) {
        if (D_800BB2A0 != 0) {
            D_800BB2A0(actor[0x11], cmd);
        }
    }
    return cursor;
}
