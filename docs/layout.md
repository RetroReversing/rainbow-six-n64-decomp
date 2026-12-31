# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x80000400` | 80 bytes |  | 0 | 0 |
| `main` | `0x00001050` | `0x80000450` | 3,128 bytes |  | 0 | 0 |
| `code_80001088` | `0x00001C88` | `0x80001088` | 246,440 bytes |  | 976: [spawnMarkerActor](../progress/src/spawnMarkerActor.c "[[spawnMarkerActor]]"), [noopMarkerUpdate](../progress/src/noopMarkerUpdate.c "[[noopMarkerUpdate]]"), [emptyCallback](../progress/src/emptyCallback.c "[[emptyCallback]]"), [setActorAnim](../progress/src/setActorAnim.c "[[setActorAnim]]"), [advanceRenderTimer](../progress/src/advanceRenderTimer.c "[[advanceRenderTimer]]"), … | 963 |
| `code_8003D330` | `0x0003DF30` | `0x8003D330` | 66,936 bytes |  | 321: [findEntryNearActor](../src/actor/findEntryNearActor.c "[[findEntryNearActor]]"), [removeFromLadderGroup](../progress/src/removeFromLadderGroup.c "[[removeFromLadderGroup]]"), [addLevelEntryItem](../progress/src/addLevelEntryItem.c "[[addLevelEntryItem]]"), [spinLevelEntryCount](../src/util/spinLevelEntryCount.c "[[spinLevelEntryCount]]"), [allocLevelEntryTable](../src/actor/allocLevelEntryTable.c "[[allocLevelEntryTable]]"), … | 319 |
| `code_8004D8B0` | `0x0004E4B0` | `0x8004D8B0` | 37,844 bytes |  | 134: [showDeleteDialog](../progress/src/showDeleteDialog.c "[[showDeleteDialog]]"), [hideDeleteDialog](../progress/src/hideDeleteDialog.c "[[hideDeleteDialog]]"), [onDeleteSlotPressed](../progress/src/onDeleteSlotPressed.c "[[onDeleteSlotPressed]]"), [cancelDeleteDialog](../progress/src/cancelDeleteDialog.c "[[cancelDeleteDialog]]"), [setupPakScreen](../src/disk/setupPakScreen.c "[[setupPakScreen]]"), … | 134 |
| `code_80056C84` | `0x00057884` | `0x80056C84` | 27,324 bytes |  | 64: [mapObjSetPos](../src/gfx/hud/mapObjSetPos.c "[[mapObjSetPos]]"), [setHudMapObjScale](../src/gfx/hud/setHudMapObjScale.c "[[setHudMapObjScale]]"), [mapObjSetAngle](../src/gfx/hud/mapObjSetAngle.c "[[mapObjSetAngle]]"), [setHudObjField48](../src/gfx/hud/setHudObjField48.c "[[setHudObjField48]]"), [setHudObjPos](../src/gfx/hud/setHudObjPos.c "[[setHudObjPos]]"), … | 64 |
| `code_8005D740` | `0x0005E340` | `0x8005D740` | 122,432 bytes |  | 481: [updateHudPanel](../progress/src/updateHudPanel.c "[[updateHudPanel]]"), [updateMenuPanel](../progress/src/updateMenuPanel.c "[[updateMenuPanel]]"), [popFlaggedMarkerPos](../progress/src/popFlaggedMarkerPos.c "[[popFlaggedMarkerPos]]"), [drawPadBindingPanel](../progress/src/drawPadBindingPanel.c "[[drawPadBindingPanel]]"), [tickHudPanel](../progress/src/tickHudPanel.c "[[tickHudPanel]]"), … | 389 |
