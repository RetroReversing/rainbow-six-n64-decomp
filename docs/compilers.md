# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -g` | 1,206: [spawnMarkerActor](../progress/src/spawnMarkerActor.c "[[spawnMarkerActor]]"), [setActorAnim](../progress/src/setActorAnim.c "[[setActorAnim]]"), [spawnSparkAtSavedPos](../progress/src/spawnSparkAtSavedPos.c "[[spawnSparkAtSavedPos]]"), [getActorPartPos](../progress/src/getActorPartPos.c "[[getActorPartPos]]"), [getObjPartEntry](../progress/src/getObjPartEntry.c "[[getObjPartEntry]]"), … | 1,206 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 717: [noopMarkerUpdate](../progress/src/noopMarkerUpdate.c "[[noopMarkerUpdate]]"), [emptyCallback](../progress/src/emptyCallback.c "[[emptyCallback]]"), [advanceRenderTimer](../progress/src/advanceRenderTimer.c "[[advanceRenderTimer]]"), [popFreeEffectNode](../progress/src/popFreeEffectNode.c "[[popFreeEffectNode]]"), [pushFreeEffectNode](../progress/src/pushFreeEffectNode.c "[[pushFreeEffectNode]]"), … | 610 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-expensive-optimizations -g` | 18: [vec3fTransformByMtx](../progress/src/vec3fTransformByMtx.c "[[vec3fTransformByMtx]]"), [clearFrameBuffer](../progress/src/clearFrameBuffer.c "[[clearFrameBuffer]]"), [finishTask](../progress/src/finishTask.c "[[finishTask]]"), [idleTaskLoop](../progress/src/idleTaskLoop.c "[[idleTaskLoop]]"), [randomRange](../progress/src/randomRange.c "[[randomRange]]"), … | 18 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 11: [animUnlinkFromChain](../progress/src/animUnlinkFromChain.c "[[animUnlinkFromChain]]"), [resetPlayerPadState](../progress/src/resetPlayerPadState.c "[[resetPlayerPadState]]"), [addObjGroupEntry](../progress/src/addObjGroupEntry.c "[[addObjGroupEntry]]"), [clearRenderSlotTable](../src/gfx/clearRenderSlotTable.c "[[clearRenderSlotTable]]"), [parseDecimal](../src/util/parseDecimal.c "[[parseDecimal]]"), … | 11 |
| SN64 GCC 2.7.2 (0001 + 0004 assembler) | `-G0 -mips3 -O2 -mgas -meb -mhard-float` | 10: [updateFlashMarker](../progress/src/updateFlashMarker.c "[[updateFlashMarker]]"), [sinCosDeg](../progress/src/sinCosDeg.c "[[sinCosDeg]]"), [sinDeg](../progress/src/sinDeg.c "[[sinDeg]]"), [cosDeg](../progress/src/cosDeg.c "[[cosDeg]]"), [projectPointToPlane](../progress/src/projectPointToPlane.c "[[projectPointToPlane]]"), … | 10 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -g` | 5: [signalRumbleThread](../progress/src/signalRumbleThread.c "[[signalRumbleThread]]"), [resetReplayState](../progress/src/resetReplayState.c "[[resetReplayState]]"), [setupLocationScreen](../src/actor/setupLocationScreen.c "[[setupLocationScreen]]"), [menuSelectPrev](../progress/src/menuSelectPrev.c "[[menuSelectPrev]]"), [strncmp](../src/util/strncmp.c "[[strncmp]]") | 5 |
| SN64 GCC 2.7.2 (0001) | `-G0 -mips3 -O1 -mgas -meb -mhard-float` | 3: [setDrawColor](../progress/src/setDrawColor.c "[[setDrawColor]]"), [setPrimColor](../progress/src/setPrimColor.c "[[setPrimColor]]"), [setAuxColor](../progress/src/setAuxColor.c "[[setAuxColor]]") | 3 |
| SN64 GCC 2.7.2 (0006) | `-G0 -mips3 -mgp32 -mfp32 -O2` | 2: [destroyObject](../progress/src/destroyObject.c "[[destroyObject]]"), [adjustWeaponSlotCount](../progress/src/adjustWeaponSlotCount.c "[[adjustWeaponSlotCount]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2` | 2: [acquirePiAccess](../progress/src/acquirePiAccess.c "[[acquirePiAccess]]"), [\_\_osSiGetAccess](../progress/src/__osSiGetAccess.c "[[__osSiGetAccess]]") | 2 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 1: [skipActorScriptCmd](../progress/src/skipActorScriptCmd.c "[[skipActorScriptCmd]]") | 1 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O3 -funsigned-char` | 1: [pfsInitPak](../src/disk/pfsInitPak.c "[[pfsInitPak]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| KMC GCC 2.7.2 -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0001 + 0004 assembler) -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0001) -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0006) -G0 | $gp-relative |
| SN64 GCC 2.8.1 -G0 | $gp-relative |
