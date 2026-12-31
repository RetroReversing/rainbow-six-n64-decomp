# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

No C++ classes found in this game.

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_handleBulletImpact_arg3` | 157 | 2,404 bytes | 1 | 183: [advanceRenderTimer](../progress/src/advanceRenderTimer.c "[[advanceRenderTimer]]"), [applyHitDamage](../progress/src/applyHitDamage.c "[[applyHitDamage]]"), [spawnSparkAt](../progress/src/spawnSparkAt.c "[[spawnSparkAt]]"), [spawnDebugParticle](../progress/src/spawnDebugParticle.c "[[spawnDebugParticle]]"), [explodeGrenade](../progress/src/explodeGrenade.c "[[explodeGrenade]]"), … |
| `S_gCurLevel_0` | 26 | 108 bytes | 0 | 75: [handleBulletImpact](../progress/src/handleBulletImpact.c "[[handleBulletImpact]]"), [addGroundDecal](../progress/src/addGroundDecal.c "[[addGroundDecal]]"), [updateDebrisParticle](../progress/src/updateDebrisParticle.c "[[updateDebrisParticle]]"), [explodeGrenade](../progress/src/explodeGrenade.c "[[explodeGrenade]]"), [applyActorMotionToLevelEntry](../progress/src/applyActorMotionToLevelEntry.c "[[applyActorMotionToLevelEntry]]"), … |
| `S_gGfxPool` | 38 | 152 bytes | 0 | 46: [loadTexPalette](../progress/src/loadTexPalette.c "[[loadTexPalette]]"), [loadTexImage](../progress/src/loadTexImage.c "[[loadTexImage]]"), [drawTexEntry](../progress/src/drawTexEntry.c "[[drawTexEntry]]"), [drawTexEntryTinted](../progress/src/drawTexEntryTinted.c "[[drawTexEntryTinted]]"), [drawTexEntryRange](../progress/src/drawTexEntryRange.c "[[drawTexEntryRange]]"), … |
| `S_seqChannelPlayNote_arg0` | 89 | 224 bytes | 0 | 32: [initAudioDriver](../src/audio/initAudioDriver.c "[[initAudioDriver]]"), [runSeqUntilMarker](../progress/src/runSeqUntilMarker.c "[[runSeqUntilMarker]]"), [fadeVoiceChannelsByType](../src/audio/fadeVoiceChannelsByType.c "[[fadeVoiceChannelsByType]]"), [countActiveVoicesMasked](../progress/src/countActiveVoicesMasked.c "[[countActiveVoicesMasked]]"), [releaseVoicesForOwner](../src/audio/releaseVoicesForOwner.c "[[releaseVoicesForOwner]]"), … |
| `S_findPointFlagMask_arg0` | 11 | 44 bytes | 0 | 31: [findPointFlagMask](../progress/src/findPointFlagMask.c "[[findPointFlagMask]]"), [spawnAiActor](../progress/src/spawnAiActor.c "[[spawnAiActor]]"), [initListNode](../progress/src/initListNode.c "[[initListNode]]"), [appendLinkedNode](../progress/src/appendLinkedNode.c "[[appendLinkedNode]]"), [releaseOwnerNode](../progress/src/releaseOwnerNode.c "[[releaseOwnerNode]]"), … |
| `S_gViewports` | 28 | 188 bytes | 0 | 26: [updateFlashMarker](../progress/src/updateFlashMarker.c "[[updateFlashMarker]]"), [drawDebugOverlay](../progress/src/drawDebugOverlay.c "[[drawDebugOverlay]]"), [allocCamera](../progress/src/allocCamera.c "[[allocCamera]]"), [setCameraWordAtA4](../progress/src/setCameraWordAtA4.c "[[setCameraWordAtA4]]"), [setViewportRect](../progress/src/setViewportRect.c "[[setViewportRect]]"), … |
| `S_gTeamLists` | 5 | 620 bytes | 0 | 26: [spawnTeamActors](../progress/src/spawnTeamActors.c "[[spawnTeamActors]]"), [groupHasState3Member](../progress/src/groupHasState3Member.c "[[groupHasState3Member]]"), [groupHasState4Member](../progress/src/groupHasState4Member.c "[[groupHasState4Member]]"), [teamHasState5Member](../progress/src/teamHasState5Member.c "[[teamHasState5Member]]"), [allTeamInSpawnBox](../progress/src/allTeamInSpawnBox.c "[[allTeamInSpawnBox]]"), … |
| `S_gAudioSynth` | 19 | 76 bytes | 0 | 23: [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]"), [allocSynFx](../progress/src/allocSynFx.c "[[allocSynFx]]"), [loadSynFxParams](../progress/src/loadSynFxParams.c "[[loadSynFxParams]]"), [startSynFx](../progress/src/startSynFx.c "[[startSynFx]]"), [setFxParam](../progress/src/setFxParam.c "[[setFxParam]]"), … |
| `S_setMenuScrollParams_arg0` | 17 | 84 bytes | 0 | 22: [runMenuScrollTask](../progress/src/runMenuScrollTask.c "[[runMenuScrollTask]]"), [setMenuScrollPos](../progress/src/setMenuScrollPos.c "[[setMenuScrollPos]]"), [getMenuScrollTargetPos](../progress/src/getMenuScrollTargetPos.c "[[getMenuScrollTargetPos]]"), [clampMenuScrollItem](../progress/src/clampMenuScrollItem.c "[[clampMenuScrollItem]]"), [createHudBar](../progress/src/createHudBar.c "[[createHudBar]]"), … |
| `S_animSetPlaybackChain_arg0` | 15 | 68 bytes | 0 | 22: [animSetPlaybackChain](../progress/src/animSetPlaybackChain.c "[[animSetPlaybackChain]]"), [setAnimSpeedChain](../progress/src/setAnimSpeedChain.c "[[setAnimSpeedChain]]"), [orAnimFlagsChain](../progress/src/orAnimFlagsChain.c "[[orAnimFlagsChain]]"), [animPostEventChain](../progress/src/animPostEventChain.c "[[animPostEventChain]]"), [animAdvanceChain](../progress/src/animAdvanceChain.c "[[animAdvanceChain]]"), … |
| `S_gPadStates` | 6 | 12 bytes | 0 | 22: [updateSoundTestMenu](../progress/src/updateSoundTestMenu.c "[[updateSoundTestMenu]]"), [drawMidiScoreMenu](../progress/src/drawMidiScoreMenu.c "[[drawMidiScoreMenu]]"), [getMaskedSlotFlagsC](../progress/src/getMaskedSlotFlagsC.c "[[getMaskedSlotFlagsC]]"), [getMaskedSlotFlagsAlt](../progress/src/getMaskedSlotFlagsAlt.c "[[getMaskedSlotFlagsAlt]]"), [isPortActionHeld](../progress/src/isPortActionHeld.c "[[isPortActionHeld]]"), … |
| `S_gPfs` | 13 | 102 bytes | 0 | 21: `osPfsAllocateFile`, [\_\_osPfsDeclearPage](../progress/src/__osPfsDeclearPage.c "[[__osPfsDeclearPage]]"), [\_\_osClearPage](../progress/src/__osClearPage.c "[[__osClearPage]]"), `osPfsDeleteFile`, `__osPfsReleasePages`, … |
| `S_D_0007E310` | 40 | 64 bytes | 5 | 20: [drawTexEntry3D](../progress/src/drawTexEntry3D.c "[[drawTexEntry3D]]"), [drawTexQuad](../progress/src/drawTexQuad.c "[[drawTexQuad]]"), [drawObjTexQuad](../progress/src/drawObjTexQuad.c "[[drawObjTexQuad]]"), [drawTexEntryQuad](../progress/src/drawTexEntryQuad.c "[[drawTexEntryQuad]]"), [resetItemTable](../progress/src/resetItemTable.c "[[resetItemTable]]"), … |
| `S_hudMaps` | 5 | 418 bytes | 0 | 20: [spawnAiActor](../progress/src/spawnAiActor.c "[[spawnAiActor]]"), [initListNode](../progress/src/initListNode.c "[[initListNode]]"), [appendLinkedNode](../progress/src/appendLinkedNode.c "[[appendLinkedNode]]"), [releaseOwnerNode](../progress/src/releaseOwnerNode.c "[[releaseOwnerNode]]"), [popListHead](../progress/src/popListHead.c "[[popListHead]]"), … |
| `S_shatterGlassPane_arg0` | 24 | 164 bytes | 0 | 19: [handleBulletImpact](../progress/src/handleBulletImpact.c "[[handleBulletImpact]]"), [shatterGlassPane](../progress/src/shatterGlassPane.c "[[shatterGlassPane]]"), [explodeGrenade](../progress/src/explodeGrenade.c "[[explodeGrenade]]"), [applyActorMotionToLevelEntry](../progress/src/applyActorMotionToLevelEntry.c "[[applyActorMotionToLevelEntry]]"), [setEntryFlagBit2](../progress/src/setEntryFlagBit2.c "[[setEntryFlagBit2]]"), … |
| `S_D_800B4AC8` | 20 | 68 bytes | 0 | 19: [buildAgentPathTo](../progress/src/buildAgentPathTo.c "[[buildAgentPathTo]]"), [advanceMapRoute](../progress/src/advanceMapRoute.c "[[advanceMapRoute]]"), [setObjMapFlag](../progress/src/setObjMapFlag.c "[[setObjMapFlag]]"), [setHudPanelSelection](../progress/src/setHudPanelSelection.c "[[setHudPanelSelection]]"), [buildLineQuad](../progress/src/buildLineQuad.c "[[buildLineQuad]]"), … |
| `S_flagNearbyEntities_arg1` | 17 | 92 bytes | 0 | 19: [drawItemSprites](../progress/src/drawItemSprites.c "[[drawItemSprites]]"), [updateFloorSound](../progress/src/updateFloorSound.c "[[updateFloorSound]]"), [drawDebugMenu](../progress/src/drawDebugMenu.c "[[drawDebugMenu]]"), [drawDebugOverlay](../progress/src/drawDebugOverlay.c "[[drawDebugOverlay]]"), [initLevelData](../progress/src/initLevelData.c "[[initLevelData]]"), … |
| `S_D_800B4BD8` | 52 | 148 bytes | 0 | 18: [freeSubBlock](../src/actor/freeSubBlock.c "[[freeSubBlock]]"), [setHudMapObjRect](../src/gfx/setHudMapObjRect.c "[[setHudMapObjRect]]"), [buildFloorMapGeometry](../src/gfx/buildFloorMapGeometry.c "[[buildFloorMapGeometry]]"), [mapObjSetPos](../src/gfx/hud/mapObjSetPos.c "[[mapObjSetPos]]"), [setHudMapObjScale](../src/gfx/hud/setHudMapObjScale.c "[[setHudMapObjScale]]"), … |
| `S_gSpritePool` | 21 | 72 bytes | 1 | 18: [setFont](../progress/src/setFont.c "[[setFont]]"), [setTextStateAndScissor](../progress/src/setTextStateAndScissor.c "[[setTextStateAndScissor]]"), [spriteCreate](../progress/src/spriteCreate.c "[[spriteCreate]]"), [releaseTextureSlot](../progress/src/releaseTextureSlot.c "[[releaseTextureSlot]]"), [setTextPos](../progress/src/setTextPos.c "[[setTextPos]]"), … |
| `S_gSlotPool` | 4 | 10 bytes | 0 | 17: [runLevelLoop](../progress/src/runLevelLoop.c "[[runLevelLoop]]"), [setupLevelScene](../progress/src/setupLevelScene.c "[[setupLevelScene]]"), [getWaitListCount](../progress/src/getWaitListCount.c "[[getWaitListCount]]"), [spawnTeamActors](../progress/src/spawnTeamActors.c "[[spawnTeamActors]]"), [tryReassignActor](../progress/src/tryReassignActor.c "[[tryReassignActor]]"), … |
| `S_getPortalNeighbor_arg0` | 26 | 113 bytes | 0 | 16: [explodeGrenade](../progress/src/explodeGrenade.c "[[explodeGrenade]]"), [initLevelData](../progress/src/initLevelData.c "[[initLevelData]]"), [updateDoorsAndZones](../progress/src/updateDoorsAndZones.c "[[updateDoorsAndZones]]"), [traverseSectorPortals](../progress/src/traverseSectorPortals.c "[[traverseSectorPortals]]"), [findNearestLevelObj](../progress/src/findNearestLevelObj.c "[[findNearestLevelObj]]"), … |
| `S_applyHitDamage_arg1` | 15 | 148 bytes | 0 | 15: [applyHitDamage](../progress/src/applyHitDamage.c "[[applyHitDamage]]"), [spawnWeaponEffects](../progress/src/spawnWeaponEffects.c "[[spawnWeaponEffects]]"), [getWeaponObjState](../progress/src/getWeaponObjState.c "[[getWeaponObjState]]"), [getSlotBestValue](../progress/src/getSlotBestValue.c "[[getSlotBestValue]]"), [getWeaponFireRate](../progress/src/getWeaponFireRate.c "[[getWeaponFireRate]]"), … |
| `S_createMenuScroll_ret` | 10 | 40 bytes | 0 | 13: [runMenuScrollTask](../progress/src/runMenuScrollTask.c "[[runMenuScrollTask]]"), [createMenuScroll](../progress/src/createMenuScroll.c "[[createMenuScroll]]"), [setMenuScrollParams](../progress/src/setMenuScrollParams.c "[[setMenuScrollParams]]"), [setMenuCursorPos](../progress/src/setMenuCursorPos.c "[[setMenuCursorPos]]"), [getMenuScrollPos](../progress/src/getMenuScrollPos.c "[[getMenuScrollPos]]"), … |
| `S_gWorld` | 3 | 12 bytes | 0 | 13: [initHeap](../progress/src/initHeap.c "[[initHeap]]"), [blockPoolAlloc](../progress/src/blockPoolAlloc.c "[[blockPoolAlloc]]"), [blockPoolFree](../progress/src/blockPoolFree.c "[[blockPoolFree]]"), [heapAddFreeRegion](../progress/src/heapAddFreeRegion.c "[[heapAddFreeRegion]]"), [heapAllocAt](../progress/src/heapAllocAt.c "[[heapAllocAt]]"), … |
| `S_gRunningThread_0` | 60 | 432 bytes | 0 | 12: [osDestroyThread](../src/disk/osDestroyThread.c "[[osDestroyThread]]"), [osRecvMesg](../src/util/osRecvMesg.c "[[osRecvMesg]]"), [osSendMesg](../src/util/osSendMesg.c "[[osSendMesg]]"), [osSetThreadPri](../src/actor/osSetThreadPri.c "[[osSetThreadPri]]"), [osStartThread](../src/util/osStartThread.c "[[osStartThread]]"), … |
| `S_taskListNextReady_ret` | 11 | 160 bytes | 0 | 12: [taskListNextReady](../progress/src/taskListNextReady.c "[[taskListNextReady]]"), [findTaskById](../progress/src/findTaskById.c "[[findTaskById]]"), [countTasksById](../progress/src/countTasksById.c "[[countTasksById]]"), [spawnTask](../progress/src/spawnTask.c "[[spawnTask]]"), [setActiveObjectValue](../progress/src/setActiveObjectValue.c "[[setActiveObjectValue]]"), … |
| `S_findRoomAtPoint_arg1` | 2 | 8 bytes | 0 | 12: [initLevelData](../progress/src/initLevelData.c "[[initLevelData]]"), [findRoomAtPoint](../progress/src/findRoomAtPoint.c "[[findRoomAtPoint]]"), [findPointFlagMask](../progress/src/findPointFlagMask.c "[[findPointFlagMask]]"), [tryBuildObstacleRoute](../progress/src/tryBuildObstacleRoute.c "[[tryBuildObstacleRoute]]"), [createHudBar](../progress/src/createHudBar.c "[[createHudBar]]"), … |
| `S_setHudPanelMapFromObj_arg3` | 3 | 12 bytes | 0 | 11: [applyAgentPathLink](../progress/src/applyAgentPathLink.c "[[applyAgentPathLink]]"), [buildAgentPathTo](../progress/src/buildAgentPathTo.c "[[buildAgentPathTo]]"), [advanceMapRoute](../progress/src/advanceMapRoute.c "[[advanceMapRoute]]"), [refreshObjMapMarker](../progress/src/refreshObjMapMarker.c "[[refreshObjMapMarker]]"), [hudPanelBuildLines](../progress/src/hudPanelBuildLines.c "[[hudPanelBuildLines]]"), … |
| `S_pointInBoxXY_arg0` | 11 | 44 bytes | 0 | 10: [pointInBoxXY](../progress/src/pointInBoxXY.c "[[pointInBoxXY]]"), [updateDoorsAndZones](../progress/src/updateDoorsAndZones.c "[[updateDoorsAndZones]]"), [initTeamSpawn](../progress/src/initTeamSpawn.c "[[initTeamSpawn]]"), [processLevelTriggers](../progress/src/processLevelTriggers.c "[[processLevelTriggers]]"), [createHudBar](../progress/src/createHudBar.c "[[createHudBar]]"), … |
| `S_viContextBuffer` | 11 | 48 bytes | 0 | 10: [readViCounter](../src/gfx/vi/readViCounter.c "[[readViCounter]]"), [readViCounterAlt](../src/gfx/vi/readViCounterAlt.c "[[readViCounterAlt]]"), [viMgrMain](../progress/src/viMgrMain.c "[[viMgrMain]]"), [osViSetEvent](../src/gfx/vi/osViSetEvent.c "[[osViSetEvent]]"), [osViSetMode](../src/gfx/vi/osViSetMode.c "[[osViSetMode]]"), … |
| `S_getSurfaceNormal_ret` | 3 | 12 bytes | 0 | 10: [handleBulletImpact](../progress/src/handleBulletImpact.c "[[handleBulletImpact]]"), [addGroundDecal](../progress/src/addGroundDecal.c "[[addGroundDecal]]"), [getSurfaceNormal](../progress/src/getSurfaceNormal.c "[[getSurfaceNormal]]"), [findFloorTri](../progress/src/findFloorTri.c "[[findFloorTri]]"), [raycastLevelWall](../progress/src/raycastLevelWall.c "[[raycastLevelWall]]"), … |
| `S_gRosterSlots` | 3 | 10 bytes | 0 | 10: [rebuildRosterLists](../progress/src/rebuildRosterLists.c "[[rebuildRosterLists]]"), [moveRosterToOutList](../progress/src/moveRosterToOutList.c "[[moveRosterToOutList]]"), [assignRosterSlots](../progress/src/assignRosterSlots.c "[[assignRosterSlots]]"), [hudGetIndicatorValue](../progress/src/hudGetIndicatorValue.c "[[hudGetIndicatorValue]]"), [drawDebriefPanel](../progress/src/drawDebriefPanel.c "[[drawDebriefPanel]]"), … |
| `S_gViewportWidth` | 2 | 12 bytes | 0 | 10: [setViewportRect](../progress/src/setViewportRect.c "[[setViewportRect]]"), [beginViewport](../progress/src/beginViewport.c "[[beginViewport]]"), [initRenderContext](../progress/src/initRenderContext.c "[[initRenderContext]]"), [reallocRenderBuffers](../progress/src/reallocRenderBuffers.c "[[reallocRenderBuffers]]"), [beginRenderFrame](../progress/src/beginRenderFrame.c "[[beginRenderFrame]]"), … |
| `S_parseLevelRouteDefs_arg0` | 12 | 53 bytes | 0 | 9: [parseLevelRouteDefs](../progress/src/parseLevelRouteDefs.c "[[parseLevelRouteDefs]]"), [collectLevelMarkers](../progress/src/collectLevelMarkers.c "[[collectLevelMarkers]]"), [createMarkerWidget](../progress/src/createMarkerWidget.c "[[createMarkerWidget]]"), [setWidgetSelected](../progress/src/setWidgetSelected.c "[[setWidgetSelected]]"), [stepSelectionCounter](../progress/src/stepSelectionCounter.c "[[stepSelectionCounter]]"), … |
| `S_gFrameBufferBase` | 5 | 36 bytes | 0 | 9: [haltGameDisplay](../progress/src/haltGameDisplay.c "[[haltGameDisplay]]"), [beginViewport](../progress/src/beginViewport.c "[[beginViewport]]"), [initRenderContext](../progress/src/initRenderContext.c "[[initRenderContext]]"), [reallocRenderBuffers](../progress/src/reallocRenderBuffers.c "[[reallocRenderBuffers]]"), [clearFrameBuffer](../progress/src/clearFrameBuffer.c "[[clearFrameBuffer]]"), … |
| `S_vec3Lerp_arg0` | 4 | 16 bytes | 0 | 9: [vec3Lerp](../progress/src/vec3Lerp.c "[[vec3Lerp]]"), [vec3SineLerp](../progress/src/vec3SineLerp.c "[[vec3SineLerp]]"), [quatToMtx](../progress/src/quatToMtx.c "[[quatToMtx]]"), [quatNormalize](../progress/src/quatNormalize.c "[[quatNormalize]]"), [copyQuat](../progress/src/copyQuat.c "[[copyQuat]]"), … |
| `S_gProxSlots` | 2 | 40 bytes | 0 | 9: [areType1SlotsSettled](../progress/src/areType1SlotsSettled.c "[[areType1SlotsSettled]]"), [areType4SlotsSettled](../progress/src/areType4SlotsSettled.c "[[areType4SlotsSettled]]"), [areTeamSlotsDone](../progress/src/areTeamSlotsDone.c "[[areTeamSlotsDone]]"), [updateTaskObjective](../progress/src/updateTaskObjective.c "[[updateTaskObjective]]"), [findNearbyActiveSlot](../progress/src/findNearbyActiveSlot.c "[[findNearbyActiveSlot]]"), … |
| `S_releaseTimedEffect_arg0` | 14 | 64 bytes | 0 | 8: [removeTimedEffect](../progress/src/removeTimedEffect.c "[[removeTimedEffect]]"), [updateAnimTween](../progress/src/updateAnimTween.c "[[updateAnimTween]]"), [updateTimedEffects](../progress/src/updateTimedEffects.c "[[updateTimedEffects]]"), [updateObjTree](../progress/src/updateObjTree.c "[[updateObjTree]]"), [advanceAnimTimer](../progress/src/advanceAnimTimer.c "[[advanceAnimTimer]]"), … |
| `S_freeNode_arg0` | 11 | 68 bytes | 0 | 8: [initNodeFreeList](../progress/src/initNodeFreeList.c "[[initNodeFreeList]]"), [allocModelObj](../progress/src/allocModelObj.c "[[allocModelObj]]"), [freeNode](../progress/src/freeNode.c "[[freeNode]]"), [freeNodeList](../progress/src/freeNodeList.c "[[freeNodeList]]"), [animPushToChain](../progress/src/animPushToChain.c "[[animPushToChain]]"), … |
| `S_addTriggerZone_ret` | 9 | 27 bytes | 0 | 8: [areType1SlotsSettled](../progress/src/areType1SlotsSettled.c "[[areType1SlotsSettled]]"), [areType4SlotsSettled](../progress/src/areType4SlotsSettled.c "[[areType4SlotsSettled]]"), [areTeamSlotsDone](../progress/src/areTeamSlotsDone.c "[[areTeamSlotsDone]]"), [updateTaskObjective](../progress/src/updateTaskObjective.c "[[updateTaskObjective]]"), [findNearbyActiveSlot](../progress/src/findNearbyActiveSlot.c "[[findNearbyActiveSlot]]"), … |
| `S_schedulerThreadMain_arg0` | 9 | 644 bytes | 0 | 8: [schedulerThreadMain](../progress/src/schedulerThreadMain.c "[[schedulerThreadMain]]"), [\_\_scHandleRetrace](../progress/src/__scHandleRetrace.c "[[__scHandleRetrace]]"), [\_\_scHandleRSP](../progress/src/__scHandleRSP.c "[[__scHandleRSP]]"), [\_\_scHandleRDP](../progress/src/__scHandleRDP.c "[[__scHandleRDP]]"), [\_\_scAppendList](../progress/src/__scAppendList.c "[[__scAppendList]]"), … |
| `S_gContPifRam` | 6 | 41 bytes | 2 | 8: `__osPfsRequestData`, [\_\_osPfsGetOneChannelData](../progress/src/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]"), [readPakEntry](../src/disk/readPakEntry.c "[[readPakEntry]]"), [readPakEntryAlt](../src/disk/readPakEntryAlt.c "[[readPakEntryAlt]]"), `__osContRamRead`, … |
| `S_snapActorToFloor_ret` | 4 | 32 bytes | 0 | 8: [playBounceEffect](../progress/src/playBounceEffect.c "[[playBounceEffect]]"), [updateFloorSound](../progress/src/updateFloorSound.c "[[updateFloorSound]]"), [drawLevelDebugOverlay](../progress/src/drawLevelDebugOverlay.c "[[drawLevelDebugOverlay]]"), [tryBuildObstacleRoute](../progress/src/tryBuildObstacleRoute.c "[[tryBuildObstacleRoute]]"), [updateActorSurface](../progress/src/updateActorSurface.c "[[updateActorSurface]]"), … |
| `S_gLabelColorR` | 3 | 3 bytes | 0 | 8: [drawLocalizedLabel](../progress/src/drawLocalizedLabel.c "[[drawLocalizedLabel]]"), [drawValueRow](../progress/src/drawValueRow.c "[[drawValueRow]]"), [drawOptionRow](../progress/src/drawOptionRow.c "[[drawOptionRow]]"), [drawSlider](../progress/src/drawSlider.c "[[drawSlider]]"), [drawNumberLabel](../progress/src/drawNumberLabel.c "[[drawNumberLabel]]"), … |
| `S_setMapPointPos_arg0` | 2 | 12 bytes | 0 | 8: [setMapPointPos](../progress/src/setMapPointPos.c "[[setMapPointPos]]"), [setObjVec2](../progress/src/setObjVec2.c "[[setObjVec2]]"), [runMenuScrollTask](../progress/src/runMenuScrollTask.c "[[runMenuScrollTask]]"), [setMenuScrollPos](../progress/src/setMenuScrollPos.c "[[setMenuScrollPos]]"), [getMenuScrollTargetPos](../progress/src/getMenuScrollTargetPos.c "[[getMenuScrollTargetPos]]"), … |
| `S_playSoundAndRefreshChild_arg0` | 12 | 53 bytes | 0 | 7: [createSlotList](../progress/src/createSlotList.c "[[createSlotList]]"), [playSoundAndRefreshChild](../progress/src/playSoundAndRefreshChild.c "[[playSoundAndRefreshChild]]"), [playSoundAndAdvanceChild](../progress/src/playSoundAndAdvanceChild.c "[[playSoundAndAdvanceChild]]"), [selectPrevEntry](../progress/src/selectPrevEntry.c "[[selectPrevEntry]]"), [stepSelectionIndex](../progress/src/stepSelectionIndex.c "[[stepSelectionIndex]]"), … |
| `S_sliderIncrement_arg0` | 10 | 32 bytes | 0 | 7: [sliderIncrement](../progress/src/sliderIncrement.c "[[sliderIncrement]]"), [sliderDecrement](../progress/src/sliderDecrement.c "[[sliderDecrement]]"), [isItemChanged](../progress/src/isItemChanged.c "[[isItemChanged]]"), [drawObjInfoRow](../progress/src/drawObjInfoRow.c "[[drawObjInfoRow]]"), [isSlotAvailable](../progress/src/isSlotAvailable.c "[[isSlotAvailable]]"), … |
| `S___scTaskComplete_arg1` | 9 | 88 bytes | 0 | 7: [\_\_scHandleRSP](../progress/src/__scHandleRSP.c "[[__scHandleRSP]]"), [\_\_scHandleRDP](../progress/src/__scHandleRDP.c "[[__scHandleRDP]]"), [\_\_scTaskComplete](../progress/src/__scTaskComplete.c "[[__scTaskComplete]]"), [\_\_scAppendList](../progress/src/__scAppendList.c "[[__scAppendList]]"), `__scExec`, … |
| `S_raycastLevelTri_ret` | 8 | 16 bytes | 0 | 7: [findFloorTri](../progress/src/findFloorTri.c "[[findFloorTri]]"), [raycastLevelWall](../progress/src/raycastLevelWall.c "[[raycastLevelWall]]"), [raycastLevelTri](../progress/src/raycastLevelTri.c "[[raycastLevelTri]]"), [raycastLevelDown](../progress/src/raycastLevelDown.c "[[raycastLevelDown]]"), [findTriBelow](../progress/src/findTriBelow.c "[[findTriBelow]]"), … |
| `S_freeObjBaseTexture_arg0` | 7 | 84 bytes | 0 | 7: [freeObjBaseTexture](../progress/src/freeObjBaseTexture.c "[[freeObjBaseTexture]]"), [runActorAction](../progress/src/runActorAction.c "[[runActorAction]]"), [placeTeamMember](../progress/src/placeTeamMember.c "[[placeTeamMember]]"), [restartPathLoop](../progress/src/restartPathLoop.c "[[restartPathLoop]]"), [toggleActorFlag](../src/actor/toggleActorFlag.c "[[toggleActorFlag]]"), … |
| `S_alSynAllocVoice_arg1` | 6 | 28 bytes | 0 | 7: [alSynAllocVoice](../progress/src/alSynAllocVoice.c "[[alSynAllocVoice]]"), [alSynStopVoice](../progress/src/alSynStopVoice.c "[[alSynStopVoice]]"), [alSynStartVoice](../progress/src/alSynStartVoice.c "[[alSynStartVoice]]"), [alSynSetPitch](../progress/src/alSynSetPitch.c "[[alSynSetPitch]]"), [alSynSetVol](../progress/src/alSynSetVol.c "[[alSynSetVol]]"), … |
| `S_isSeparatorChar_arg0` | 5 | 88 bytes | 0 | 7: [isSeparatorChar](../progress/src/isSeparatorChar.c "[[isSeparatorChar]]"), [isDelimiterChar](../progress/src/isDelimiterChar.c "[[isDelimiterChar]]"), [isTextParserAtEnd](../progress/src/isTextParserAtEnd.c "[[isTextParserAtEnd]]"), [atTerminator](../progress/src/atTerminator.c "[[atTerminator]]"), [skipToTerminator](../progress/src/skipToTerminator.c "[[skipToTerminator]]"), … |
| `S_gCamViews` | 2 | 8 bytes | 0 | 7: [updateDebugCameras](../progress/src/updateDebugCameras.c "[[updateDebugCameras]]"), [setupLevelScene](../progress/src/setupLevelScene.c "[[setupLevelScene]]"), [updateFlareOcclusion](../progress/src/updateFlareOcclusion.c "[[updateFlareOcclusion]]"), [hudInit](../src/gfx/hudInit.c "[[hudInit]]"), [hudUpdateBars](../progress/src/hudUpdateBars.c "[[hudUpdateBars]]"), … |
| `S_createMenuScroll_arg0` | 2 | 16 bytes | 0 | 7: [runMenuScrollTask](../progress/src/runMenuScrollTask.c "[[runMenuScrollTask]]"), [createMenuScroll](../progress/src/createMenuScroll.c "[[createMenuScroll]]"), [setMenuCursorPos](../progress/src/setMenuCursorPos.c "[[setMenuCursorPos]]"), [getMenuScrollPos](../progress/src/getMenuScrollPos.c "[[getMenuScrollPos]]"), [clampMenuScrollPos](../progress/src/clampMenuScrollPos.c "[[clampMenuScrollPos]]"), … |
| `S_gHudMapLayout` | 2 | 30 bytes | 0 | 7: [hudInit](../src/gfx/hudInit.c "[[hudInit]]"), [drawHudFrame](../src/gfx/drawHudFrame.c "[[drawHudFrame]]"), [hudUpdateBars](../progress/src/hudUpdateBars.c "[[hudUpdateBars]]"), [setupMissionSlots](../src/disk/setupMissionSlots.c "[[setupMissionSlots]]"), [initHudMapDefaults](../src/gfx/initHudMapDefaults.c "[[initHudMapDefaults]]"), … |
| `S_resetTimedEffect_arg0` | 12 | 52 bytes | 0 | 6: [createTimedEffect](../progress/src/createTimedEffect.c "[[createTimedEffect]]"), [resetTimedEffect](../progress/src/resetTimedEffect.c "[[resetTimedEffect]]"), [restartTimedEffect](../progress/src/restartTimedEffect.c "[[restartTimedEffect]]"), [waitForTimedEffect](../progress/src/waitForTimedEffect.c "[[waitForTimedEffect]]"), [setTimedEffectTime](../progress/src/setTimedEffectTime.c "[[setTimedEffectTime]]"), … |
| `S_releaseTexture_ret` | 7 | 40 bytes | 0 | 6: [getAssetLastUse](../progress/src/getAssetLastUse.c "[[getAssetLastUse]]"), [acquireTexture](../progress/src/acquireTexture.c "[[acquireTexture]]"), [getTexTable](../progress/src/getTexTable.c "[[getTexTable]]"), [releaseTexture](../progress/src/releaseTexture.c "[[releaseTexture]]"), [lookupSampleData](../progress/src/lookupSampleData.c "[[lookupSampleData]]"), … |
| `S_gPakSlots` | 2 | 8 bytes | 0 | 6: [updateRumble](../progress/src/updateRumble.c "[[updateRumble]]"), [applyVoiceCommand](../progress/src/applyVoiceCommand.c "[[applyVoiceCommand]]"), [pollRumblePak](../progress/src/pollRumblePak.c "[[pollRumblePak]]"), [initRumblePaks](../progress/src/initRumblePaks.c "[[initRumblePaks]]"), [initControllerPaks](../progress/src/initControllerPaks.c "[[initControllerPaks]]"), … |
| `S_doneActionFlags` | 2 | 4 bytes | 0 | 6: [pollLevelState](../progress/src/pollLevelState.c "[[pollLevelState]]"), [setDoneActionFlags](../progress/src/setDoneActionFlags.c "[[setDoneActionFlags]]"), [markActionDone](../progress/src/markActionDone.c "[[markActionDone]]"), [getDoneActionFlagsLow](../progress/src/getDoneActionFlagsLow.c "[[getDoneActionFlagsLow]]"), [getDoneActionHiFlags](../progress/src/getDoneActionHiFlags.c "[[getDoneActionHiFlags]]"), … |
| `S_gSlotTeams` | 24 | 700 bytes | 3 | 5: [updateKitLoadout](../progress/src/updateKitLoadout.c "[[updateKitLoadout]]"), [saveSlotTeamsDefault](../src/actor/saveSlotTeamsDefault.c "[[saveSlotTeamsDefault]]"), [resetSlotTeamsDefault](../src/actor/resetSlotTeamsDefault.c "[[resetSlotTeamsDefault]]"), [unpackPackedFlags](../progress/src/unpackPackedFlags.c "[[unpackPackedFlags]]"), [unpackFlagBitfields](../progress/src/unpackFlagBitfields.c "[[unpackFlagBitfields]]") |
| `S_D_80085528` | 19 | 52 bytes | 0 | 5: [menuSelectNext](../progress/src/menuSelectNext.c "[[menuSelectNext]]"), [menuSelectPrev](../progress/src/menuSelectPrev.c "[[menuSelectPrev]]"), [drawCurrentMenu](../src/gfx/drawCurrentMenu.c "[[drawCurrentMenu]]"), [runMenu](../src/actor/runMenu.c "[[runMenu]]"), [initMenu](../progress/src/initMenu.c "[[initMenu]]") |
| `S_osEPiRawStartDma_arg0` | 18 | 96 bytes | 0 | 5: [osEPiRawStartDma](../progress/src/osEPiRawStartDma.c "[[osEPiRawStartDma]]"), [osEpiRawReadWord](../progress/src/osEpiRawReadWord.c "[[osEpiRawReadWord]]"), [piAccessDevice](../progress/src/piAccessDevice.c "[[piAccessDevice]]"), [\_\_osLeoInterrupt](../progress/src/__osLeoInterrupt.c "[[__osLeoInterrupt]]"), [\_\_osLeoAbnormalResume](../progress/src/__osLeoAbnormalResume.c "[[__osLeoAbnormalResume]]") |
| `S_gViModes` | 14 | 60 bytes | 0 | 5: [haltGameDisplay](../progress/src/haltGameDisplay.c "[[haltGameDisplay]]"), [osViSetMode](../src/gfx/vi/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../src/gfx/vi/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), `__osViSwapContext`, [osViInit](../progress/src/osViInit.c "[[osViInit]]") |
| `S_drawKitSlot_arg0` | 11 | 48 bytes | 0 | 5: [createKitSlot](../progress/src/createKitSlot.c "[[createKitSlot]]"), [drawKitSlot](../progress/src/drawKitSlot.c "[[drawKitSlot]]"), [updateKitSlot](../progress/src/updateKitSlot.c "[[updateKitSlot]]"), [skipKitSlotEntries](../progress/src/skipKitSlotEntries.c "[[skipKitSlotEntries]]"), [updateRosterDisplay](../progress/src/updateRosterDisplay.c "[[updateRosterDisplay]]") |
| `S_restartPathLoop_ret` | 10 | 40 bytes | 0 | 5: [runActorAction](../progress/src/runActorAction.c "[[runActorAction]]"), [placeTeamMember](../progress/src/placeTeamMember.c "[[placeTeamMember]]"), [restartPathLoop](../progress/src/restartPathLoop.c "[[restartPathLoop]]"), [advancePathNode](../src/actor/advancePathNode.c "[[advancePathNode]]"), [setActorPathWaypoint](../src/actor/path/setActorPathWaypoint.c "[[setActorPathWaypoint]]") |
| `S_pushAudioFreeNode_arg0` | 10 | 28 bytes | 0 | 5: [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]"), [alEnvmixerPull](../progress/src/alEnvmixerPull.c "[[alEnvmixerPull]]"), [alSynNewAlt](../progress/src/alSynNewAlt.c "[[alSynNewAlt]]"), [allocSynParam](../progress/src/allocSynParam.c "[[allocSynParam]]"), [pushAudioFreeNode](../progress/src/pushAudioFreeNode.c "[[pushAudioFreeNode]]") |
| `S_sfxEmitters` | 9 | 32 bytes | 0 | 5: [resetSfxEmitters](../progress/src/resetSfxEmitters.c "[[resetSfxEmitters]]"), [updateSoundSlots](../progress/src/updateSoundSlots.c "[[updateSoundSlots]]"), [updateSfxEmitterPans](../progress/src/updateSfxEmitterPans.c "[[updateSfxEmitterPans]]"), [queueEffect](../progress/src/queueEffect.c "[[queueEffect]]"), [stopWorldSoundSlot](../progress/src/stopWorldSoundSlot.c "[[stopWorldSoundSlot]]") |
| `S_setHudPanelMapFromObj_arg0` | 9 | 44 bytes | 0 | 5: [createMatchSlot](../progress/src/createMatchSlot.c "[[createMatchSlot]]"), [setHudPanelMapFromObj](../progress/src/setHudPanelMapFromObj.c "[[setHudPanelMapFromObj]]"), [setSlotPanelColor](../progress/src/setSlotPanelColor.c "[[setSlotPanelColor]]"), [setObjMapFlag](../progress/src/setObjMapFlag.c "[[setObjMapFlag]]"), [setHudPanelSelection](../progress/src/setHudPanelSelection.c "[[setHudPanelSelection]]") |
| `S_drawTextureRect_arg0` | 6 | 16 bytes | 0 | 5: [createKitSlot](../progress/src/createKitSlot.c "[[createKitSlot]]"), [drawKitSlot](../progress/src/drawKitSlot.c "[[drawKitSlot]]"), [updateKitSlot](../progress/src/updateKitSlot.c "[[updateKitSlot]]"), [skipKitSlotEntries](../progress/src/skipKitSlotEntries.c "[[skipKitSlotEntries]]"), [drawTextureRect](../src/gfx/draw/drawTextureRect.c "[[drawTextureRect]]") |
| `S_gMenuRect` | 6 | 24 bytes | 0 | 5: [rectCopy](../progress/src/rectCopy.c "[[rectCopy]]"), [boundsAddPoint](../progress/src/boundsAddPoint.c "[[boundsAddPoint]]"), [drawTeamStatusHud](../progress/src/drawTeamStatusHud.c "[[drawTeamStatusHud]]"), [drawDebriefPanel](../progress/src/drawDebriefPanel.c "[[drawDebriefPanel]]"), [drawCurrentMenu](../src/gfx/drawCurrentMenu.c "[[drawCurrentMenu]]") |
| `S_relocateVoiceBank_arg0` | 6 | 32 bytes | 0 | 5: [startSeqWithVoiceBank](../src/audio/startSeqWithVoiceBank.c "[[startSeqWithVoiceBank]]"), [playBankVoice](../src/audio/playBankVoice.c "[[playBankVoice]]"), [relocateVoiceBank](../src/audio/relocateVoiceBank.c "[[relocateVoiceBank]]"), [initBankVoice](../progress/src/initBankVoice.c "[[initBankVoice]]"), [startSeqOnVoice](../progress/src/startSeqOnVoice.c "[[startSeqOnVoice]]") |
| `S_D_800C1D72` | 2 | 4 bytes | 0 | 5: [spawnTeamActors](../progress/src/spawnTeamActors.c "[[spawnTeamActors]]"), [drawTeamStatusHud](../progress/src/drawTeamStatusHud.c "[[drawTeamStatusHud]]"), [initSlotTeams](../src/disk/initSlotTeams.c "[[initSlotTeams]]"), [assignSlotToGroup](../src/disk/assignSlotToGroup.c "[[assignSlotToGroup]]"), [removeSlotFromTeam](../src/actor/removeSlotFromTeam.c "[[removeSlotFromTeam]]") |
| `S_setMapPointPos_ret` | 2 | 4 bytes | 0 | 5: [setMapPointPos](../progress/src/setMapPointPos.c "[[setMapPointPos]]"), [runMenuScrollTask](../progress/src/runMenuScrollTask.c "[[runMenuScrollTask]]"), [setMenuScrollPos](../progress/src/setMenuScrollPos.c "[[setMenuScrollPos]]"), [getMenuScrollTargetPos](../progress/src/getMenuScrollTargetPos.c "[[getMenuScrollTargetPos]]"), [clampMenuScrollItem](../progress/src/clampMenuScrollItem.c "[[clampMenuScrollItem]]") |
| `S_gCombinedMtxF` | 16 | 64 bytes | 0 | 4: [mtxMultiplyF](../progress/src/mtxMultiplyF.c "[[mtxMultiplyF]]"), [worldToScreen](../progress/src/worldToScreen.c "[[worldToScreen]]"), [classifyBoxFrustum](../progress/src/classifyBoxFrustum.c "[[classifyBoxFrustum]]"), [projectBoxToScreen](../progress/src/projectBoxToScreen.c "[[projectBoxToScreen]]") |
| `S__Putfld_arg0` | 15 | 53 bytes | 1 | 4: `_Putfld`, `_Litob`, `_Ldtob`, `_Genld` |
| `S_updateBonePose_arg2` | 13 | 456 bytes | 0 | 4: [findClosestAnimFrame](../progress/src/findClosestAnimFrame.c "[[findClosestAnimFrame]]"), [walkBoneHierarchy](../progress/src/walkBoneHierarchy.c "[[walkBoneHierarchy]]"), [raycastActors](../progress/src/raycastActors.c "[[raycastActors]]"), [updateObjSkeleton](../progress/src/updateObjSkeleton.c "[[updateObjSkeleton]]") |
| `S_pushFreeEffectNode_arg0` | 12 | 68 bytes | 0 | 4: [initNodePool](../progress/src/initNodePool.c "[[initNodePool]]"), [popFreeEffectNode](../progress/src/popFreeEffectNode.c "[[popFreeEffectNode]]"), [pushFreeEffectNode](../progress/src/pushFreeEffectNode.c "[[pushFreeEffectNode]]"), [allocEffect](../progress/src/allocEffect.c "[[allocEffect]]") |
| `S_setObjPartTexture_arg0` | 11 | 1,980 bytes | 0 | 4: [spawnMarkerActor](../progress/src/spawnMarkerActor.c "[[spawnMarkerActor]]"), [setObjPartTexture](../progress/src/setObjPartTexture.c "[[setObjPartTexture]]"), [spawnAiActor](../progress/src/spawnAiActor.c "[[spawnAiActor]]"), [spawnRouteActor](../progress/src/spawnRouteActor.c "[[spawnRouteActor]]") |
| `S_drawMenuItems_arg0` | 10 | 52 bytes | 0 | 4: [drawMenuItems](../progress/src/drawMenuItems.c "[[drawMenuItems]]"), [updateHudPanel](../progress/src/updateHudPanel.c "[[updateHudPanel]]"), [updateMenuPanel](../progress/src/updateMenuPanel.c "[[updateMenuPanel]]"), [tickHudPanel](../progress/src/tickHudPanel.c "[[tickHudPanel]]") |
| `S_initBankVoice_arg0` | 10 | 178 bytes | 0 | 4: [playBankVoice](../src/audio/playBankVoice.c "[[playBankVoice]]"), [allocSeqVoice](../progress/src/allocSeqVoice.c "[[allocSeqVoice]]"), [initBankVoice](../progress/src/initBankVoice.c "[[initBankVoice]]"), [startSeqOnVoice](../progress/src/startSeqOnVoice.c "[[startSeqOnVoice]]") |
| `S_getSegmentEndpoints_arg0` | 8 | 44 bytes | 0 | 4: [updateActorLadderClimb](../progress/src/updateActorLadderClimb.c "[[updateActorLadderClimb]]"), [findEntryNearActor](../src/actor/findEntryNearActor.c "[[findEntryNearActor]]"), [findNearestElem](../progress/src/findNearestElem.c "[[findNearestElem]]"), [getSegmentEndpoints](../progress/src/getSegmentEndpoints.c "[[getSegmentEndpoints]]") |
| `S___osInsertTimer_arg0` | 8 | 32 bytes | 0 | 4: `__osTimerServicesInit`, [osTimerInterrupt](../progress/src/osTimerInterrupt.c "[[osTimerInterrupt]]"), [\_\_osInsertTimer](../progress/src/__osInsertTimer.c "[[__osInsertTimer]]"), [osSetTimer](../progress/src/osSetTimer.c "[[osSetTimer]]") |
| `S_D_800871A0` | 7 | 64 bytes | 0 | 4: [drawWithObjMaterial](../progress/src/drawWithObjMaterial.c "[[drawWithObjMaterial]]"), [updateViewportProjection](../progress/src/updateViewportProjection.c "[[updateViewportProjection]]"), [updateLevelSlotMatrix](../progress/src/updateLevelSlotMatrix.c "[[updateLevelSlotMatrix]]"), [fadeSurfaceMeshes](../progress/src/fadeSurfaceMeshes.c "[[fadeSurfaceMeshes]]") |
| `S_updateDmaCache_ret` | 6 | 24 bytes | 0 | 4: [initDmaPool](../progress/src/initDmaPool.c "[[initDmaPool]]"), [updateDmaCache](../progress/src/updateDmaCache.c "[[updateDmaCache]]"), [romToRamAddr](../progress/src/romToRamAddr.c "[[romToRamAddr]]"), [dmaCacheGet](../progress/src/dmaCacheGet.c "[[dmaCacheGet]]") |
| `S_alFxPull_arg0` | 6 | 37 bytes | 0 | 4: [alFxPull](../progress/src/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [\_loadBuffer](../progress/src/_loadBuffer.c "[[_loadBuffer]]"), [\_saveBuffer](../progress/src/_saveBuffer.c "[[_saveBuffer]]") |
| `S_findRoomAtPoint_arg0` | 5 | 36 bytes | 0 | 4: [findRoomAtPoint](../progress/src/findRoomAtPoint.c "[[findRoomAtPoint]]"), [buildPathAroundObstacles](../progress/src/buildPathAroundObstacles.c "[[buildPathAroundObstacles]]"), [updateNodeApproach](../progress/src/updateNodeApproach.c "[[updateNodeApproach]]"), [updateActorPathState](../progress/src/updateActorPathState.c "[[updateActorPathState]]") |
| `S_missionTable` | 4 | 16 bytes | 0 | 4: [startMission](../progress/src/startMission.c "[[startMission]]"), [activateLevel](../progress/src/activateLevel.c "[[activateLevel]]"), [initMatchState](../src/gfx/initMatchState.c "[[initMatchState]]"), [updateHudMaps](../src/gfx/updateHudMaps.c "[[updateHudMaps]]") |
| `S_gLensFlare` | 4 | 52 bytes | 0 | 4: [clearRenderStateWord](../progress/src/clearRenderStateWord.c "[[clearRenderStateWord]]"), [initRenderOrigin](../progress/src/initRenderOrigin.c "[[initRenderOrigin]]"), [updateFlareOcclusion](../progress/src/updateFlareOcclusion.c "[[updateFlareOcclusion]]"), [drawLensFlare](../progress/src/drawLensFlare.c "[[drawLensFlare]]") |
| `S_handleBulletImpact_arg1` | 3 | 12 bytes | 0 | 4: [handleBulletImpact](../progress/src/handleBulletImpact.c "[[handleBulletImpact]]"), [shatterGlassPane](../progress/src/shatterGlassPane.c "[[shatterGlassPane]]"), [fireWeapon](../progress/src/fireWeapon.c "[[fireWeapon]]"), [alertNearbyActors](../src/actor/alertNearbyActors.c "[[alertNearbyActors]]") |
| `S_resetNodePool_ret` | 3 | 12 bytes | 0 | 4: [resetNodePool](../progress/src/resetNodePool.c "[[resetNodePool]]"), [registerCallback](../progress/src/registerCallback.c "[[registerCallback]]"), [releaseCallbackSlot](../progress/src/releaseCallbackSlot.c "[[releaseCallbackSlot]]"), [runCallbackList](../progress/src/runCallbackList.c "[[runCallbackList]]") |
| `S_D_800B3A40` | 2 | 20 bytes | 0 | 4: [applyHitDamage](../progress/src/applyHitDamage.c "[[applyHitDamage]]"), [fireHitscan](../progress/src/fireHitscan.c "[[fireHitscan]]"), [updateProjectile](../progress/src/updateProjectile.c "[[updateProjectile]]"), [raycastActors](../progress/src/raycastActors.c "[[raycastActors]]") |
| `S_animKeyBlendFactor_ret` | 2 | 8 bytes | 0 | 4: [animKeyBlendFactor](../progress/src/animKeyBlendFactor.c "[[animKeyBlendFactor]]"), [animSyncKeyframe](../progress/src/animSyncKeyframe.c "[[animSyncKeyframe]]"), [animSampleTrack](../progress/src/animSampleTrack.c "[[animSampleTrack]]"), [animSampleRotation](../progress/src/animSampleRotation.c "[[animSampleRotation]]") |
| `S_setMenuCursorPos_ret` | 2 | 4 bytes | 0 | 4: [runMenuScrollTask](../progress/src/runMenuScrollTask.c "[[runMenuScrollTask]]"), [setMenuCursorPos](../progress/src/setMenuCursorPos.c "[[setMenuCursorPos]]"), [getMenuScrollPos](../progress/src/getMenuScrollPos.c "[[getMenuScrollPos]]"), [clampMenuScrollPos](../progress/src/clampMenuScrollPos.c "[[clampMenuScrollPos]]") |
| `S_applyAgentPathLink_arg3` | 2 | 16 bytes | 0 | 4: [applyAgentPathLink](../progress/src/applyAgentPathLink.c "[[applyAgentPathLink]]"), [buildAgentPathTo](../progress/src/buildAgentPathTo.c "[[buildAgentPathTo]]"), [collectRegionCrossings](../progress/src/collectRegionCrossings.c "[[collectRegionCrossings]]"), [isSegmentClear](../src/actor/isSegmentClear.c "[[isSegmentClear]]") |
| `S_mergeEventMaxBounds_arg0` | 16 | 64 bytes | 0 | 3: [createEventObj](../progress/src/createEventObj.c "[[createEventObj]]"), [mergeEventMaxBounds](../progress/src/mergeEventMaxBounds.c "[[mergeEventMaxBounds]]"), [createSlotList](../progress/src/createSlotList.c "[[createSlotList]]") |
| `S_newLayoutNode_ret` | 16 | 60 bytes | 0 | 3: [newLayoutNode](../progress/src/newLayoutNode.c "[[newLayoutNode]]"), [parseLayoutBlock](../progress/src/parseLayoutBlock.c "[[parseLayoutBlock]]"), [buildNameBuffer](../progress/src/buildNameBuffer.c "[[buildNameBuffer]]") |
| `S_func_8003ED64_ret` | 13 | 128 bytes | 0 | 3: [parseLevelDefText](../progress/src/parseLevelDefText.c "[[parseLevelDefText]]"), `func_8003ED64`, [parseLevelRouteDefs](../progress/src/parseLevelRouteDefs.c "[[parseLevelRouteDefs]]") |
| `S_spawnWeaponEffects_arg0` | 12 | 2,336 bytes | 0 | 3: [spawnWeaponEffects](../progress/src/spawnWeaponEffects.c "[[spawnWeaponEffects]]"), [updateWeaponSlot](../progress/src/updateWeaponSlot.c "[[updateWeaponSlot]]"), [fireWeapon](../progress/src/fireWeapon.c "[[fireWeapon]]") |
| `S_setRenderTexSet_ret` | 11 | 818 bytes | 0 | 3: [recordReplayFrame](../progress/src/recordReplayFrame.c "[[recordReplayFrame]]"), [clearRenderObjWord4](../progress/src/clearRenderObjWord4.c "[[clearRenderObjWord4]]"), [playReplayFrame](../progress/src/playReplayFrame.c "[[playReplayFrame]]") |
| `S__loadOutputBuffer_arg1` | 11 | 40 bytes | 0 | 3: [alFxPull](../progress/src/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [updateModLfo](../progress/src/updateModLfo.c "[[updateModLfo]]") |
| `S_gConfigParser` | 9 | 88 bytes | 0 | 3: [setParserBlockSize](../progress/src/setParserBlockSize.c "[[setParserBlockSize]]"), [initTextParser](../progress/src/initTextParser.c "[[initTextParser]]"), [releaseDataFileTexture](../progress/src/releaseDataFileTexture.c "[[releaseDataFileTexture]]") |
| `S_allocSeqVoice_arg0` | 8 | 44 bytes | 0 | 3: [seqChannelPlayNote](../progress/src/seqChannelPlayNote.c "[[seqChannelPlayNote]]"), [allocSeqVoice](../progress/src/allocSeqVoice.c "[[allocSeqVoice]]"), [startSeqBank](../progress/src/startSeqBank.c "[[startSeqBank]]") |
| `S_alAuxBusNew_arg0` | 8 | 69 bytes | 0 | 3: [loadSynFxParams](../progress/src/loadSynFxParams.c "[[loadSynFxParams]]"), [alAuxBusNew](../progress/src/alAuxBusNew.c "[[alAuxBusNew]]"), [alSynCommandAppend](../progress/src/alSynCommandAppend.c "[[alSynCommandAppend]]") |
| `S_initAudioSynthPools_arg1` | 7 | 36 bytes | 0 | 3: [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]"), [allocFxBuffers](../progress/src/allocFxBuffers.c "[[allocFxBuffers]]"), [initSynthPoolHeader](../progress/src/initSynthPoolHeader.c "[[initSynthPoolHeader]]") |
| `S_D_800BF040` | 6 | 1,656 bytes | 0 | 3: [initScheduler](../progress/src/initScheduler.c "[[initScheduler]]"), [schedRemoveClient](../progress/src/schedRemoveClient.c "[[schedRemoveClient]]"), [schedulerThread](../progress/src/schedulerThread.c "[[schedulerThread]]") |
| `S_isBoxInView_arg1` | 6 | 24 bytes | 0 | 3: [rectCopy](../progress/src/rectCopy.c "[[rectCopy]]"), [aabbOverlapXY](../progress/src/aabbOverlapXY.c "[[aabbOverlapXY]]"), [traverseSectorPortals](../progress/src/traverseSectorPortals.c "[[traverseSectorPortals]]") |
| `S_setSpacing_arg0` | 5 | 60 bytes | 0 | 3: [setSpacing](../progress/src/setSpacing.c "[[setSpacing]]"), [setMaxLength](../progress/src/setMaxLength.c "[[setMaxLength]]"), [applyConfigKeyword](../progress/src/applyConfigKeyword.c "[[applyConfigKeyword]]") |
| `S_alSaveNew_arg0` | 5 | 28 bytes | 0 | 3: [alSaveNew](../progress/src/alSaveNew.c "[[alSaveNew]]"), [alSaveParam](../progress/src/alSaveParam.c "[[alSaveParam]]"), [alAudioFrame](../progress/src/alAudioFrame.c "[[alAudioFrame]]") |
| `S_updateBonePose_arg0` | 4 | 16 bytes | 0 | 3: [findClosestAnimFrame](../progress/src/findClosestAnimFrame.c "[[findClosestAnimFrame]]"), [resetBoneMatrices](../progress/src/resetBoneMatrices.c "[[resetBoneMatrices]]"), [walkBoneHierarchy](../progress/src/walkBoneHierarchy.c "[[walkBoneHierarchy]]") |
| `S_isCurrentSlotIdle_arg0` | 4 | 2,336 bytes | 0 | 3: [updateTargetReticle](../progress/src/updateTargetReticle.c "[[updateTargetReticle]]"), [isCurrentSlotIdle](../progress/src/isCurrentSlotIdle.c "[[isCurrentSlotIdle]]"), [isCurrentSlotReady](../progress/src/isCurrentSlotReady.c "[[isCurrentSlotReady]]") |
| `S_insertFrameTask_arg0` | 3 | 24 bytes | 0 | 3: [allocNodePool](../progress/src/allocNodePool.c "[[allocNodePool]]"), [insertFrameTask](../progress/src/insertFrameTask.c "[[insertFrameTask]]"), [removeCallbackNode](../progress/src/removeCallbackNode.c "[[removeCallbackNode]]") |
| `S_fireHitscan_arg1` | 3 | 12 bytes | 0 | 3: [fireHitscan](../progress/src/fireHitscan.c "[[fireHitscan]]"), [closestPointOnSegment](../progress/src/closestPointOnSegment.c "[[closestPointOnSegment]]"), [raycastActors](../progress/src/raycastActors.c "[[raycastActors]]") |
| `S_applyHitDamage_arg2` | 3 | 12 bytes | 0 | 3: [fireHitscan](../progress/src/fireHitscan.c "[[fireHitscan]]"), [actorHitReact](../progress/src/actorHitReact.c "[[actorHitReact]]"), [steerActorAroundObstacles](../progress/src/steerActorAroundObstacles.c "[[steerActorAroundObstacles]]") |
| `S_tblCopy_arg0` | 3 | 12 bytes | 0 | 3: [tblCopy](../progress/src/tblCopy.c "[[tblCopy]]"), [blendTables](../progress/src/blendTables.c "[[blendTables]]"), [updateObjTree](../progress/src/updateObjTree.c "[[updateObjTree]]") |
| `S_resizeNodePool_ret` | 2 | 8 bytes | 0 | 3: [buildNodeFreeList](../progress/src/buildNodeFreeList.c "[[buildNodeFreeList]]"), [nodeListRemove](../progress/src/nodeListRemove.c "[[nodeListRemove]]"), [nodeListPushFront](../progress/src/nodeListPushFront.c "[[nodeListPushFront]]") |
| `S_createKitSlot_arg0` | 2 | 4 bytes | 0 | 3: [createKitSlot](../progress/src/createKitSlot.c "[[createKitSlot]]"), [drawKitSlot](../progress/src/drawKitSlot.c "[[drawKitSlot]]"), [updateKitSlot](../progress/src/updateKitSlot.c "[[updateKitSlot]]") |
| `S_D_80084B38` | 2 | 4 bytes | 0 | 3: [createTextWidget](../progress/src/createTextWidget.c "[[createTextWidget]]"), [createEventObj](../progress/src/createEventObj.c "[[createEventObj]]"), [mergeEventMaxBounds](../progress/src/mergeEventMaxBounds.c "[[mergeEventMaxBounds]]") |
| `S_setMenuScrollParams_arg0_8` | 2 | 4 bytes | 0 | 3: [runMenuScrollTask](../progress/src/runMenuScrollTask.c "[[runMenuScrollTask]]"), [clampMenuScrollItem](../progress/src/clampMenuScrollItem.c "[[clampMenuScrollItem]]"), [createHudBar](../progress/src/createHudBar.c "[[createHudBar]]") |
| `S_setObjVec2_ret` | 2 | 8 bytes | 0 | 3: [setObjVec2](../progress/src/setObjVec2.c "[[setObjVec2]]"), [tickScrollOffsets](../progress/src/tickScrollOffsets.c "[[tickScrollOffsets]]"), [retractScrollOffsets](../progress/src/retractScrollOffsets.c "[[retractScrollOffsets]]") |
| `S_D_80085BC8` | 2 | 8 bytes | 0 | 3: [loadSynFxParams](../progress/src/loadSynFxParams.c "[[loadSynFxParams]]"), [getMaxSynFxSize](../progress/src/getMaxSynFxSize.c "[[getMaxSynFxSize]]"), [getMaxSynFxBufferSize](../progress/src/getMaxSynFxBufferSize.c "[[getMaxSynFxBufferSize]]") |
| `S_gViCountAccum` | 2 | 8 bytes | 0 | 3: `osGetTime`, `__osTimerServicesInit`, [viMgrMain](../progress/src/viMgrMain.c "[[viMgrMain]]") |
| `S_D_800BB250` | 2 | 20 bytes | 0 | 3: [initAudioDriver](../src/audio/initAudioDriver.c "[[initAudioDriver]]"), [findNextVoice](../progress/src/findNextVoice.c "[[findNextVoice]]"), [alSynAddPlayer](../progress/src/alSynAddPlayer.c "[[alSynAddPlayer]]") |
| `S_gObjEntryTable_0` | 50 | 6,532 bytes | 0 | 2: [initObjEntryTable](../progress/src/initObjEntryTable.c "[[initObjEntryTable]]"), [updateLevelObjects](../progress/src/updateLevelObjects.c "[[updateLevelObjects]]") |
| `S_transferActorState_arg1` | 42 | 2,392 bytes | 0 | 2: [transferActorState](../progress/src/transferActorState.c "[[transferActorState]]"), [copyActorStateMapped](../progress/src/copyActorStateMapped.c "[[copyActorStateMapped]]") |
| `S_transferActorState_arg0` | 40 | 2,392 bytes | 0 | 2: [transferActorState](../progress/src/transferActorState.c "[[transferActorState]]"), [copyActorStateMapped](../progress/src/copyActorStateMapped.c "[[copyActorStateMapped]]") |
| `S_D_800B1730` | 21 | 88 bytes | 0 | 2: [submitRenderTask](../progress/src/submitRenderTask.c "[[submitRenderTask]]"), [initGfxTask](../progress/src/initGfxTask.c "[[initGfxTask]]") |
| `S_alEnvmixerPull_arg0` | 21 | 76 bytes | 0 | 2: [alEnvmixerPull](../progress/src/alEnvmixerPull.c "[[alEnvmixerPull]]"), [\_pullSubFrame](../progress/src/_pullSubFrame.c "[[_pullSubFrame]]") |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: [osCreateThread](../src/disk/osCreateThread.c "[[osCreateThread]]"), [osDestroyThread](../src/disk/osDestroyThread.c "[[osDestroyThread]]") |
| `S_initAudioDriver_arg0` | 17 | 68 bytes | 0 | 2: [initAudioDriver](../src/audio/initAudioDriver.c "[[initAudioDriver]]"), [initAudioSynth](../progress/src/initAudioSynth.c "[[initAudioSynth]]") |
| `S_spawnTrailEffect_ret` | 14 | 64 bytes | 0 | 2: [spawnTrailEffect](../progress/src/spawnTrailEffect.c "[[spawnTrailEffect]]"), [detonateGrenade](../progress/src/detonateGrenade.c "[[detonateGrenade]]") |
| `S_alAdpcmPull_arg0` | 13 | 72 bytes | 0 | 2: [alAdpcmPull](../progress/src/alAdpcmPull.c "[[alAdpcmPull]]"), [\_decodeChunk](../progress/src/_decodeChunk.c "[[_decodeChunk]]") |
| `S_vec3fTransformByMtx_arg2` | 12 | 60 bytes | 0 | 2: [vec3fTransformByMtx](../progress/src/vec3fTransformByMtx.c "[[vec3fTransformByMtx]]"), [vec3fAddMtxTranslation](../progress/src/vec3fAddMtxTranslation.c "[[vec3fAddMtxTranslation]]") |
| `S_spawnWideActor_ret` | 11 | 1,920 bytes | 0 | 2: [spawnAiActor](../progress/src/spawnAiActor.c "[[spawnAiActor]]"), [spawnWideActor](../progress/src/spawnWideActor.c "[[spawnWideActor]]") |
| `S_spawnGrenade_ret` | 10 | 68 bytes | 0 | 2: [spawnGrenade](../progress/src/spawnGrenade.c "[[spawnGrenade]]"), [throwGrenade](../progress/src/throwGrenade.c "[[throwGrenade]]") |
| `S_spawnAimLaser_ret` | 10 | 68 bytes | 0 | 2: [spawnAimLaser](../progress/src/spawnAimLaser.c "[[spawnAimLaser]]"), [updateAimLaser](../progress/src/updateAimLaser.c "[[updateAimLaser]]") |
| `S_rosterSkillLevels` | 10 | 362 bytes | 0 | 2: [initTeamActorStats](../progress/src/initTeamActorStats.c "[[initTeamActorStats]]"), [updateRosterDisplay](../progress/src/updateRosterDisplay.c "[[updateRosterDisplay]]") |
| `S__decodeChunk_arg0` | 10 | 40 bytes | 0 | 2: [alAdpcmPull](../progress/src/alAdpcmPull.c "[[alAdpcmPull]]"), [\_decodeChunk](../progress/src/_decodeChunk.c "[[_decodeChunk]]") |
| `S_createAttachedWidget_arg1` | 9 | 44 bytes | 0 | 2: [createBasicWidget](../progress/src/createBasicWidget.c "[[createBasicWidget]]"), [createAttachedWidget](../progress/src/createAttachedWidget.c "[[createAttachedWidget]]") |
| `S_packEntry_arg1` | 9 | 44 bytes | 0 | 2: [packEntry](../progress/src/packEntry.c "[[packEntry]]"), [writeEntryBlock](../progress/src/writeEntryBlock.c "[[writeEntryBlock]]") |
| `S_swapWordInPlace_arg0` | 7 | 36 bytes | 0 | 2: [swapWordInPlace](../progress/src/swapWordInPlace.c "[[swapWordInPlace]]"), [byteSwapNodeList](../progress/src/byteSwapNodeList.c "[[byteSwapNodeList]]") |
| `S_osEPiStartDma_arg1` | 7 | 24 bytes | 0 | 2: [dmaCacheGet](../progress/src/dmaCacheGet.c "[[dmaCacheGet]]"), [osEPiStartDma](../progress/src/osEPiStartDma.c "[[osEPiStartDma]]") |
| `S_alFxNew_arg1` | 7 | 36 bytes | 0 | 2: `alFxNew`, [alSynNewAlt](../progress/src/alSynNewAlt.c "[[alSynNewAlt]]") |
| `S_resetAabb_arg0` | 6 | 24 bytes | 0 | 2: [resetAabb](../progress/src/resetAabb.c "[[resetAabb]]"), [boundsAddPoint2d](../progress/src/boundsAddPoint2d.c "[[boundsAddPoint2d]]") |
| `S_traverseSectorPortals_arg0` | 5 | 28 bytes | 0 | 2: [traverseSectorPortals](../progress/src/traverseSectorPortals.c "[[traverseSectorPortals]]"), [drawLevelFrame](../progress/src/drawLevelFrame.c "[[drawLevelFrame]]") |
| `S_setFallbackSoundBank_arg0` | 5 | 48 bytes | 0 | 2: [setSeqFallbackBank](../src/audio/setSeqFallbackBank.c "[[setSeqFallbackBank]]"), [relocateSoundBank](../progress/src/relocateSoundBank.c "[[relocateSoundBank]]") |
| `S_gPakFiles` | 5 | 15 bytes | 0 | 2: [setupPakScreen](../src/disk/setupPakScreen.c "[[setupPakScreen]]"), `osPfsFileState` |
| `S_gViModeNtscTemplate` | 4 | 16 bytes | 0 | 2: [haltGameDisplay](../progress/src/haltGameDisplay.c "[[haltGameDisplay]]"), [initVideoMode](../progress/src/initVideoMode.c "[[initVideoMode]]") |
| `S_gViModeMpalTemplate` | 4 | 16 bytes | 0 | 2: [haltGameDisplay](../progress/src/haltGameDisplay.c "[[haltGameDisplay]]"), [initVideoMode](../progress/src/initVideoMode.c "[[initVideoMode]]") |
| `S_computeTriangleNormal_arg0` | 4 | 16 bytes | 0 | 2: [vec3Cross](../progress/src/vec3Cross.c "[[vec3Cross]]"), [planeFromTriangle](../progress/src/planeFromTriangle.c "[[planeFromTriangle]]") |
| `S_gLastMaterial` | 4 | 16 bytes | 0 | 2: [initRenderContext](../progress/src/initRenderContext.c "[[initRenderContext]]"), [applyMaterialState](../progress/src/applyMaterialState.c "[[applyMaterialState]]") |
| `S_insertFrameTask_ret` | 4 | 16 bytes | 0 | 2: [insertFrameTask](../progress/src/insertFrameTask.c "[[insertFrameTask]]"), [removeCallbackNode](../progress/src/removeCallbackNode.c "[[removeCallbackNode]]") |
| `S_gEnvColor` | 4 | 4 bytes | 1 | 2: [beginRenderFrame](../progress/src/beginRenderFrame.c "[[beginRenderFrame]]"), [applyMaterialState](../progress/src/applyMaterialState.c "[[applyMaterialState]]") |
| `S_walkActionQueue_arg0` | 4 | 1,988 bytes | 0 | 2: [walkActionQueue](../progress/src/walkActionQueue.c "[[walkActionQueue]]"), [setActorAction](../progress/src/setActorAction.c "[[setActorAction]]") |
| `S_spawnSmallActor_ret` | 4 | 1,884 bytes | 0 | 2: [spawnAiActor](../progress/src/spawnAiActor.c "[[spawnAiActor]]"), [spawnSmallActor](../progress/src/spawnSmallActor.c "[[spawnSmallActor]]") |
| `S_gActorEntries` | 4 | 40 bytes | 0 | 2: [sweepStaleAssets](../progress/src/sweepStaleAssets.c "[[sweepStaleAssets]]"), [drawActorModel](../progress/src/drawActorModel.c "[[drawActorModel]]") |
| `S_removeFromLadderGroup_ret` | 4 | 32 bytes | 0 | 2: [removeFromLadderGroup](../progress/src/removeFromLadderGroup.c "[[removeFromLadderGroup]]"), [addLevelEntryItem](../progress/src/addLevelEntryItem.c "[[addLevelEntryItem]]") |
| `S_objDetachChild_arg1` | 4 | 45 bytes | 0 | 2: [updateObjTree](../progress/src/updateObjTree.c "[[updateObjTree]]"), [objDetachChild](../progress/src/objDetachChild.c "[[objDetachChild]]") |
| `S_D_80084BF0` | 4 | 20 bytes | 0 | 2: [runMenuScrollTask](../progress/src/runMenuScrollTask.c "[[runMenuScrollTask]]"), [clampMenuScrollPos](../progress/src/clampMenuScrollPos.c "[[clampMenuScrollPos]]") |
| `S_setMenuScrollParams_arg1` | 4 | 20 bytes | 0 | 2: [runMenuScrollTask](../progress/src/runMenuScrollTask.c "[[runMenuScrollTask]]"), [clampMenuScrollItem](../progress/src/clampMenuScrollItem.c "[[clampMenuScrollItem]]") |
| `S_hudPanelColors` | 4 | 4 bytes | 0 | 2: [setHudPanelSelection](../progress/src/setHudPanelSelection.c "[[setHudPanelSelection]]"), [hudPanelSetColor](../src/gfx/hud/hudPanelSetColor.c "[[hudPanelSetColor]]") |
| `S_gDefaultSlotTeams` | 4 | 16 bytes | 0 | 2: [saveSlotTeamsDefault](../src/actor/saveSlotTeamsDefault.c "[[saveSlotTeamsDefault]]"), [resetSlotTeamsDefault](../src/actor/resetSlotTeamsDefault.c "[[resetSlotTeamsDefault]]") |
| `S_D_800E85C0` | 4 | 16 bytes | 0 | 2: [allocFxBuffers](../progress/src/allocFxBuffers.c "[[allocFxBuffers]]"), [loadSynFxParams](../progress/src/loadSynFxParams.c "[[loadSynFxParams]]") |
| `S_gAudioHeap` | 4 | 16 bytes | 0 | 2: [getAudioHeapUsed](../progress/src/getAudioHeapUsed.c "[[getAudioHeapUsed]]"), [alHeapInit](../progress/src/alHeapInit.c "[[alHeapInit]]") |
| `S_vec3fTransformByMtx_arg0` | 3 | 12 bytes | 0 | 2: [vec3fTransformByMtx](../progress/src/vec3fTransformByMtx.c "[[vec3fTransformByMtx]]"), [vec3fAddMtxTranslation](../progress/src/vec3fAddMtxTranslation.c "[[vec3fAddMtxTranslation]]") |
| `S_gPakCtrls` | 3 | 112 bytes | 0 | 2: [setupPakSlot](../progress/src/setupPakSlot.c "[[setupPakSlot]]"), [initPakSlot](../progress/src/initPakSlot.c "[[initPakSlot]]") |
| `S_gObjGroups` | 3 | 12 bytes | 0 | 2: [drawObjGroup](../progress/src/drawObjGroup.c "[[drawObjGroup]]"), [addObjGroupEntry](../progress/src/addObjGroupEntry.c "[[addObjGroupEntry]]") |
| `S_closestPointOnSegment_arg2` | 3 | 12 bytes | 0 | 2: [closestPointOnSegment](../progress/src/closestPointOnSegment.c "[[closestPointOnSegment]]"), [raycastActors](../progress/src/raycastActors.c "[[raycastActors]]") |
| `S_raycastLevelWall_arg0` | 3 | 12 bytes | 0 | 2: [raycastLevelWall](../progress/src/raycastLevelWall.c "[[raycastLevelWall]]"), [pushOutOfWalls](../progress/src/pushOutOfWalls.c "[[pushOutOfWalls]]") |
| `S_isPointInActorReach_arg1` | 3 | 16 bytes | 0 | 2: [steerActorToWaypoint](../progress/src/steerActorToWaypoint.c "[[steerActorToWaypoint]]"), [isPointInActorReach](../progress/src/isPointInActorReach.c "[[isPointInActorReach]]") |
| `S_copyActorPosToScratch_arg0` | 3 | 1,788 bytes | 0 | 2: [copyActorPosToScratch](../progress/src/copyActorPosToScratch.c "[[copyActorPosToScratch]]"), [pursueTeamTarget](../progress/src/pursueTeamTarget.c "[[pursueTeamTarget]]") |
| `S_fillWeaponSlots_arg0` | 3 | 84 bytes | 0 | 2: [fillWeaponSlots](../progress/src/fillWeaponSlots.c "[[fillWeaponSlots]]"), [adjustWeaponSlotCount](../progress/src/adjustWeaponSlotCount.c "[[adjustWeaponSlotCount]]") |
| `S_stepObjChildBack_arg0` | 3 | 50 bytes | 0 | 2: [stepObjChildBack](../progress/src/stepObjChildBack.c "[[stepObjChildBack]]"), [refreshObjChild](../progress/src/refreshObjChild.c "[[refreshObjChild]]") |
| `S_advanceChildCursor_arg0` | 3 | 50 bytes | 0 | 2: [advanceChildCursor](../progress/src/advanceChildCursor.c "[[advanceChildCursor]]"), [refreshObjChildAlt](../progress/src/refreshObjChildAlt.c "[[refreshObjChildAlt]]") |
| `S_alMainBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alMainBusNew](../progress/src/alMainBusNew.c "[[alMainBusNew]]"), [synCommandAppend](../progress/src/synCommandAppend.c "[[synCommandAppend]]") |
| `S_alUnlink_arg0` | 3 | 220 bytes | 0 | 2: [alEnvmixerPull](../progress/src/alEnvmixerPull.c "[[alEnvmixerPull]]"), `alUnlink` |
| `S_gContPif` | 3 | 64 bytes | 0 | 2: [packContReadData](../progress/src/packContReadData.c "[[packContReadData]]"), [\_\_osPackRequestData](../progress/src/__osPackRequestData.c "[[__osPackRequestData]]") |
| `S__Putfld_ret` | 3 | 3 bytes | 0 | 2: `_Putfld`, `_Ldtob` |
| `S_gProfileStartTicks` | 2 | 8 bytes | 0 | 2: [resetProfileSlots](../progress/src/resetProfileSlots.c "[[resetProfileSlots]]"), [profileStart](../progress/src/profileStart.c "[[profileStart]]") |
| `S_gVideoFlags` | 2 | 8 bytes | 0 | 2: [setVideoConfig](../progress/src/setVideoConfig.c "[[setVideoConfig]]"), [reallocRenderBuffers](../progress/src/reallocRenderBuffers.c "[[reallocRenderBuffers]]") |
| `S_gLastFrameOsTime` | 2 | 8 bytes | 0 | 2: [initFrameTiming](../progress/src/initFrameTiming.c "[[initFrameTiming]]"), [updateFrameTime](../progress/src/updateFrameTime.c "[[updateFrameTime]]") |
| `S_D_800C46D2` | 2 | 8 bytes | 0 | 2: [setupLevelScene](../progress/src/setupLevelScene.c "[[setupLevelScene]]"), [initHudMapDefaults](../src/gfx/initHudMapDefaults.c "[[initHudMapDefaults]]") |
| `S_D_800EBD20` | 2 | 132 bytes | 0 | 2: [scrollTexCoordsU](../progress/src/scrollTexCoordsU.c "[[scrollTexCoordsU]]"), [updateFixedObjScroll](../progress/src/updateFixedObjScroll.c "[[updateFixedObjScroll]]") |
| `S_tblCopy_ret` | 2 | 8 bytes | 0 | 2: [tblCopy](../progress/src/tblCopy.c "[[tblCopy]]"), [blendTables](../progress/src/blendTables.c "[[blendTables]]") |
| `S_applyAgentPathLink_arg0` | 2 | 44 bytes | 0 | 2: [applyAgentPathLink](../progress/src/applyAgentPathLink.c "[[applyAgentPathLink]]"), [buildAgentPathTo](../progress/src/buildAgentPathTo.c "[[buildAgentPathTo]]") |
| `S_D_800C1F1C` | 2 | 4 bytes | 0 | 2: [setupMissionMenu](../src/gfx/setupMissionMenu.c "[[setupMissionMenu]]"), [unassignSlot](../src/disk/unassignSlot.c "[[unassignSlot]]") |
| `S_unpackFlagBitfields_arg0` | 2 | 8 bytes | 0 | 2: [unpackFlagBitfields](../progress/src/unpackFlagBitfields.c "[[unpackFlagBitfields]]"), [isValidPassword](../progress/src/isValidPassword.c "[[isValidPassword]]") |
| `S_gAudFrameBufs_0` | 2 | 8 bytes | 0 | 2: [initAudioSynth](../progress/src/initAudioSynth.c "[[initAudioSynth]]"), [audioThreadMain](../progress/src/audioThreadMain.c "[[audioThreadMain]]") |
| `S_applyMaterialState_arg0` | 35 | 52 bytes | 0 | 1: [applyMaterialState](../progress/src/applyMaterialState.c "[[applyMaterialState]]") |
| `S_updateCameraProjection_arg0` | 31 | 168 bytes | 0 | 1: [updateCameraProjection](../progress/src/updateCameraProjection.c "[[updateCameraProjection]]") |
| `S_resetSeqChannel_arg0` | 30 | 212 bytes | 0 | 1: [resetSeqChannel](../progress/src/resetSeqChannel.c "[[resetSeqChannel]]") |
| `S_gHeli_0` | 25 | 1,056 bytes | 0 | 1: [updateHeliRotors](../progress/src/updateHeliRotors.c "[[updateHeliRotors]]") |
| `S_func_8001D904_arg0` | 24 | 120 bytes | 0 | 1: `func_8001D904` |
| `S_initSegmentRow_arg0` | 19 | 1,808 bytes | 0 | 1: [initSegmentRow](../progress/src/initSegmentRow.c "[[initSegmentRow]]") |
| `S_type203` | 18 | 62 bytes | 0 | 1: [spawnGlassShard](../progress/src/spawnGlassShard.c "[[spawnGlassShard]]") |
| `S_swayObjUpdate_arg0` | 18 | 84 bytes | 0 | 1: [swayObjUpdate](../progress/src/swayObjUpdate.c "[[swayObjUpdate]]") |
| `S_type374` | 18 | 76 bytes | 0 | 1: [spawnWeaponEffects](../progress/src/spawnWeaponEffects.c "[[spawnWeaponEffects]]") |
| `S_pushHistoryIfMoved_arg0` | 18 | 1,760 bytes | 0 | 1: [pushHistoryIfMoved](../progress/src/pushHistoryIfMoved.c "[[pushHistoryIfMoved]]") |
| `S_alEnvmixerNew_arg0` | 18 | 76 bytes | 0 | 1: [alEnvmixerNew](../progress/src/alEnvmixerNew.c "[[alEnvmixerNew]]") |
| `S_type263` | 17 | 64 bytes | 0 | 1: [spawnDebugParticle](../progress/src/spawnDebugParticle.c "[[spawnDebugParticle]]") |
| `S_updatePositionHistory_arg0` | 17 | 1,428 bytes | 0 | 1: [updatePositionHistory](../progress/src/updatePositionHistory.c "[[updatePositionHistory]]") |
| `S_byteSwapHeader_arg0` | 17 | 72 bytes | 0 | 1: [byteSwapHeader](../progress/src/byteSwapHeader.c "[[byteSwapHeader]]") |
| `S_popStateEntry_arg0` | 17 | 300 bytes | 0 | 1: [popStateEntry](../progress/src/popStateEntry.c "[[popStateEntry]]") |
| `S_type274` | 16 | 84 bytes | 0 | 1: [spawnSwayEffect](../progress/src/spawnSwayEffect.c "[[spawnSwayEffect]]") |
| `S_setMatrixScale_arg0` | 16 | 64 bytes | 0 | 1: [setMatrixScale](../progress/src/setMatrixScale.c "[[setMatrixScale]]") |
| `S_setIdentityMtx_arg0` | 16 | 64 bytes | 0 | 1: [setIdentityMtx](../progress/src/setIdentityMtx.c "[[setIdentityMtx]]") |
| `S_mtxCopy_arg1` | 16 | 64 bytes | 0 | 1: [mtxCopy](../progress/src/mtxCopy.c "[[mtxCopy]]") |
| `S_mtxCopy_arg0` | 16 | 64 bytes | 0 | 1: [mtxCopy](../progress/src/mtxCopy.c "[[mtxCopy]]") |
| `S_mtxMultiplyCopy_arg0` | 16 | 64 bytes | 0 | 1: [mtxMultiplyCopy](../progress/src/mtxMultiplyCopy.c "[[mtxMultiplyCopy]]") |
| `S_mtxMultiply_arg0` | 16 | 64 bytes | 0 | 1: [mtxMultiply](../progress/src/mtxMultiply.c "[[mtxMultiply]]") |
| `S_mtxMultiply3x3_arg0` | 16 | 64 bytes | 0 | 1: [mtxMultiply3x3](../progress/src/mtxMultiply3x3.c "[[mtxMultiply3x3]]") |
| `S_mtxMultiplyF_arg1` | 16 | 64 bytes | 0 | 1: [mtxMultiplyF](../progress/src/mtxMultiplyF.c "[[mtxMultiplyF]]") |
| `S_mtxMultiplyF_arg2` | 16 | 64 bytes | 0 | 1: [mtxMultiplyF](../progress/src/mtxMultiplyF.c "[[mtxMultiplyF]]") |
| `S_setRotationX_arg0` | 16 | 64 bytes | 0 | 1: [setRotationX](../progress/src/setRotationX.c "[[setRotationX]]") |
| `S_setRotationY_arg0` | 16 | 64 bytes | 0 | 1: [setRotationY](../progress/src/setRotationY.c "[[setRotationY]]") |
| `S_setRotationZ_arg0` | 16 | 64 bytes | 0 | 1: [setRotationZ](../progress/src/setRotationZ.c "[[setRotationZ]]") |
| `S_buildEulerMatrix_arg0` | 16 | 64 bytes | 0 | 1: [buildEulerMatrix](../progress/src/buildEulerMatrix.c "[[buildEulerMatrix]]") |
| `S_buildRotationMatrixDeg_arg0` | 16 | 64 bytes | 0 | 1: [buildRotationMatrixDeg](../progress/src/buildRotationMatrixDeg.c "[[buildRotationMatrixDeg]]") |
| `S_mtxLookAt_arg0` | 16 | 64 bytes | 0 | 1: [mtxLookAt](../progress/src/mtxLookAt.c "[[mtxLookAt]]") |
| `S_buildBasisMatrix_arg0` | 16 | 64 bytes | 0 | 1: [buildBasisMatrix](../progress/src/buildBasisMatrix.c "[[buildBasisMatrix]]") |
| `S_quatToMtx_arg0` | 16 | 64 bytes | 0 | 1: [quatToMtx](../progress/src/quatToMtx.c "[[quatToMtx]]") |
| `S_resetBoneMatrices_arg1` | 16 | 92 bytes | 0 | 1: [resetBoneMatrices](../progress/src/resetBoneMatrices.c "[[resetBoneMatrices]]") |
| `S_type121` | 15 | 68 bytes | 0 | 1: [handleBulletImpact](../progress/src/handleBulletImpact.c "[[handleBulletImpact]]") |
| `S_scaleMatrixAxes_arg0` | 15 | 60 bytes | 0 | 1: [scaleMatrixAxes](../progress/src/scaleMatrixAxes.c "[[scaleMatrixAxes]]") |
| `S_pushSeqCallFrame_arg0` | 15 | 300 bytes | 0 | 1: [pushSeqCallFrame](../progress/src/pushSeqCallFrame.c "[[pushSeqCallFrame]]") |
| `S_type116` | 14 | 68 bytes | 0 | 1: [handleBulletImpact](../progress/src/handleBulletImpact.c "[[handleBulletImpact]]") |
| `S_type147` | 14 | 68 bytes | 0 | 1: [particleSpawnChildren](../progress/src/particleSpawnChildren.c "[[particleSpawnChildren]]") |
| `S_emitTriangleGfx_arg0` | 14 | 64 bytes | 0 | 1: [emitTriangleGfx](../progress/src/emitTriangleGfx.c "[[emitTriangleGfx]]") |
| `S_drawColoredTriangle_arg0` | 14 | 64 bytes | 0 | 1: [drawColoredTriangle](../progress/src/drawColoredTriangle.c "[[drawColoredTriangle]]") |
| `S_particleSpawnChildren_arg0` | 13 | 72 bytes | 0 | 1: [particleSpawnChildren](../progress/src/particleSpawnChildren.c "[[particleSpawnChildren]]") |
| `S_drawGlassShard_arg0` | 13 | 62 bytes | 0 | 1: [drawGlassShard](../progress/src/drawGlassShard.c "[[drawGlassShard]]") |
| `S_type211` | 13 | 68 bytes | 0 | 1: [spawnSparkEffect](../progress/src/spawnSparkEffect.c "[[spawnSparkEffect]]") |
| `S_updateTrailEffect_arg0` | 13 | 64 bytes | 0 | 1: [updateTrailEffect](../progress/src/updateTrailEffect.c "[[updateTrailEffect]]") |
| `S_buildPasswordFromSave_arg0` | 13 | 13 bytes | 0 | 1: [encodePasswordChars](../progress/src/encodePasswordChars.c "[[encodePasswordChars]]") |
| `S_type113` | 12 | 44 bytes | 0 | 1: [handleBulletImpact](../progress/src/handleBulletImpact.c "[[handleBulletImpact]]") |
| `S_invertRigidMtx_arg1` | 12 | 60 bytes | 0 | 1: [invertRigidMtx](../progress/src/invertRigidMtx.c "[[invertRigidMtx]]") |
| `S_invertRigidMtx_arg0` | 12 | 60 bytes | 0 | 1: [invertRigidMtx](../progress/src/invertRigidMtx.c "[[invertRigidMtx]]") |
| `S_applyPassword_arg0` | 12 | 12 bytes | 0 | 1: [decodePasswordChars](../progress/src/decodePasswordChars.c "[[decodePasswordChars]]") |
| `S_guMtxXFMF_arg0` | 12 | 60 bytes | 0 | 1: `guMtxXFMF` |
| `S_updateParticle_arg0` | 11 | 68 bytes | 0 | 1: [updateParticle](../progress/src/updateParticle.c "[[updateParticle]]") |
| `S_advanceParticleMotion_arg0` | 11 | 68 bytes | 0 | 1: [advanceParticleMotion](../progress/src/advanceParticleMotion.c "[[advanceParticleMotion]]") |
| `S_type291` | 11 | 76 bytes | 0 | 1: [spawnScanLine](../progress/src/spawnScanLine.c "[[spawnScanLine]]") |
| `S_updateScanLine_arg0` | 11 | 76 bytes | 0 | 1: [updateScanLine](../progress/src/updateScanLine.c "[[updateScanLine]]") |
| `S_type316` | 11 | 56 bytes | 0 | 1: [detonateGrenade](../progress/src/detonateGrenade.c "[[detonateGrenade]]") |
| `S_type360` | 11 | 44 bytes | 0 | 1: [spawnBounceEffect](../progress/src/spawnBounceEffect.c "[[spawnBounceEffect]]") |
| `S_setObjPartTexture_arg0_78` | 11 | 108 bytes | 0 | 1: [setObjPartTexture](../progress/src/setObjPartTexture.c "[[setObjPartTexture]]") |
| `S_type2556` | 11 | 56 bytes | 0 | 1: [updateHeliRotors](../progress/src/updateHeliRotors.c "[[updateHeliRotors]]") |
| `S_createRotatingPreview_ret` | 11 | 52 bytes | 0 | 1: [createRotatingPreview](../progress/src/createRotatingPreview.c "[[createRotatingPreview]]") |
| `S_createAttachedWidget_ret` | 11 | 49 bytes | 0 | 1: [createAttachedWidget](../progress/src/createAttachedWidget.c "[[createAttachedWidget]]") |
| `S_readSeqEnvelope_arg0` | 11 | 201 bytes | 0 | 1: [readSeqEnvelope](../progress/src/readSeqEnvelope.c "[[readSeqEnvelope]]") |
| `S_gFxBuffers_0` | 11 | 40 bytes | 0 | 1: [loadSynFxParams](../progress/src/loadSynFxParams.c "[[loadSynFxParams]]") |
| `S_alFxNew_arg0_20` | 11 | 40 bytes | 0 | 1: `alFxNew` |
| `S___osRepairPackId_arg2` | 11 | 32 bytes | 0 | 1: `__osRepairPackId` |
| `S_getActorPartPos_arg0` | 10 | 180 bytes | 0 | 1: [getActorPartPos](../progress/src/getActorPartPos.c "[[getActorPartPos]]") |
| `S_spawnParticle_ret` | 10 | 56 bytes | 0 | 1: [spawnParticle](../progress/src/spawnParticle.c "[[spawnParticle]]") |
| `S_particleStep_arg0` | 10 | 68 bytes | 0 | 1: [particleStep](../progress/src/particleStep.c "[[particleStep]]") |
| `S_updateDebrisParticle_arg0` | 10 | 68 bytes | 0 | 1: [updateDebrisParticle](../progress/src/updateDebrisParticle.c "[[updateDebrisParticle]]") |
| `S_spawnTrailSegment_ret` | 10 | 64 bytes | 0 | 1: [spawnTrailSegment](../progress/src/spawnTrailSegment.c "[[spawnTrailSegment]]") |
| `S_updateDebugParticle_arg0` | 10 | 56 bytes | 0 | 1: [updateDebugParticle](../progress/src/updateDebugParticle.c "[[updateDebugParticle]]") |
| `S_type335` | 10 | 56 bytes | 0 | 1: [explodeGrenade](../progress/src/explodeGrenade.c "[[explodeGrenade]]") |
| `S_type372` | 10 | 76 bytes | 0 | 1: [spawnWeaponEffects](../progress/src/spawnWeaponEffects.c "[[spawnWeaponEffects]]") |
| `S_type1539` | 10 | 56 bytes | 0 | 1: [setObjPartAnim](../progress/src/setObjPartAnim.c "[[setObjPartAnim]]") |
| `S_createTextWidget_ret` | 10 | 52 bytes | 0 | 1: [createTextWidget](../progress/src/createTextWidget.c "[[createTextWidget]]") |
| `S_drawSquadSelectScreen_arg0` | 10 | 52 bytes | 0 | 1: [drawSquadSelectScreen](../progress/src/drawSquadSelectScreen.c "[[drawSquadSelectScreen]]") |
| `S_osCreateScheduler_arg0` | 10 | 640 bytes | 0 | 1: [osCreateScheduler](../progress/src/osCreateScheduler.c "[[osCreateScheduler]]") |
| `S_updateSparkParticle_arg0` | 9 | 68 bytes | 0 | 1: [updateSparkParticle](../progress/src/updateSparkParticle.c "[[updateSparkParticle]]") |
| `S_spawnWhiteEffect_ret` | 9 | 32 bytes | 0 | 1: [spawnWhiteEffect](../progress/src/spawnWhiteEffect.c "[[spawnWhiteEffect]]") |
| `S_mtxScale_arg0` | 9 | 44 bytes | 0 | 1: [mtxScale](../progress/src/mtxScale.c "[[mtxScale]]") |
| `S_copyMtxRotationTransposed_arg1` | 9 | 44 bytes | 0 | 1: [copyMtxRotationTransposed](../progress/src/copyMtxRotationTransposed.c "[[copyMtxRotationTransposed]]") |
| `S_copyMtxRotationTransposed_arg0` | 9 | 44 bytes | 0 | 1: [copyMtxRotationTransposed](../progress/src/copyMtxRotationTransposed.c "[[copyMtxRotationTransposed]]") |
| `S_copyMotionVectors_arg1` | 9 | 44 bytes | 0 | 1: [copyMotionVectors](../progress/src/copyMotionVectors.c "[[copyMotionVectors]]") |
| `S_copyMotionVectors_arg0` | 9 | 44 bytes | 0 | 1: [copyMotionVectors](../progress/src/copyMotionVectors.c "[[copyMotionVectors]]") |
| `S_mtxMultiply3x3_arg1` | 9 | 44 bytes | 0 | 1: [mtxMultiply3x3](../progress/src/mtxMultiply3x3.c "[[mtxMultiply3x3]]") |
| `S_mtxMultiply3x3_arg2` | 9 | 44 bytes | 0 | 1: [mtxMultiply3x3](../progress/src/mtxMultiply3x3.c "[[mtxMultiply3x3]]") |
| `S_mtxToQuat_arg0` | 9 | 44 bytes | 0 | 1: [mtxToQuat](../progress/src/mtxToQuat.c "[[mtxToQuat]]") |
| `S_uiRectCreate_ret` | 9 | 40 bytes | 0 | 1: [uiRectCreate](../progress/src/uiRectCreate.c "[[uiRectCreate]]") |
| `S_drawPadBindingPanel_arg0` | 9 | 52 bytes | 0 | 1: [drawPadBindingPanel](../progress/src/drawPadBindingPanel.c "[[drawPadBindingPanel]]") |
| `S_guRotateF_arg0` | 9 | 44 bytes | 0 | 1: [guRotateF](../progress/src/guRotateF.c "[[guRotateF]]") |
| `S_alLoadParam_arg0` | 9 | 72 bytes | 0 | 1: [alLoadParam](../progress/src/alLoadParam.c "[[alLoadParam]]") |
| `S_bcopy_arg0` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_bcopy_arg1` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_type1534` | 8 | 52 bytes | 0 | 1: [setObjPartTexId](../progress/src/setObjPartTexId.c "[[setObjPartTexId]]") |
| `S_resetActorAlertState_arg0` | 8 | 2,368 bytes | 0 | 1: [resetActorAlertState](../progress/src/resetActorAlertState.c "[[resetActorAlertState]]") |
| `S_loadWeaponRecords_arg0` | 8 | 2,152 bytes | 0 | 1: [loadWeaponRecords](../progress/src/loadWeaponRecords.c "[[loadWeaponRecords]]") |
| `S_type3700` | 8 | 104 bytes | 0 | 1: [saveEntryList](../progress/src/saveEntryList.c "[[saveEntryList]]") |
| `S_strToDouble_arg0` | 8 | 8 bytes | 0 | 1: [strToDouble](../progress/src/strToDouble.c "[[strToDouble]]") |
| `S_layoutWidgetChain_arg0` | 8 | 60 bytes | 0 | 1: [layoutWidgetChain](../progress/src/layoutWidgetChain.c "[[layoutWidgetChain]]") |
| `S_updateObjBounds_arg0` | 8 | 76 bytes | 0 | 1: [updateObjBounds](../progress/src/updateObjBounds.c "[[updateObjBounds]]") |
| `S_alResampleNew_arg0` | 8 | 52 bytes | 0 | 1: [alResampleNew](../progress/src/alResampleNew.c "[[alResampleNew]]") |
| `S_alRaw16Pull_arg0` | 8 | 72 bytes | 0 | 1: [alRaw16Pull](../progress/src/alRaw16Pull.c "[[alRaw16Pull]]") |
| `S_updateProjectile_arg0` | 7 | 68 bytes | 0 | 1: [updateProjectile](../progress/src/updateProjectile.c "[[updateProjectile]]") |
| `S_type229` | 7 | 44 bytes | 0 | 1: [spawnSparkAt](../progress/src/spawnSparkAt.c "[[spawnSparkAt]]") |
| `S_updateBounceMotion_arg0` | 7 | 68 bytes | 0 | 1: [updateBounceMotion](../progress/src/updateBounceMotion.c "[[updateBounceMotion]]") |
| `S_type338` | 7 | 68 bytes | 0 | 1: [explodeGrenade](../progress/src/explodeGrenade.c "[[explodeGrenade]]") |
| `S_stepEffectParticle_arg0` | 7 | 68 bytes | 0 | 1: [stepEffectParticle](../progress/src/stepEffectParticle.c "[[stepEffectParticle]]") |
| `S_initItemMatrices_arg0` | 7 | 28 bytes | 0 | 1: [initItemMatrices](../progress/src/initItemMatrices.c "[[initItemMatrices]]") |
| `S_type1671` | 7 | 20 bytes | 0 | 1: [loadModelParts](../progress/src/loadModelParts.c "[[loadModelParts]]") |
| `S_type1673` | 7 | 20 bytes | 0 | 1: [attachModelParts](../progress/src/attachModelParts.c "[[attachModelParts]]") |
| `S_turnActorToYaw_arg0` | 7 | 1,820 bytes | 0 | 1: [turnActorToYaw](../progress/src/turnActorToYaw.c "[[turnActorToYaw]]") |
| `S_writeEntryBlock_arg1` | 7 | 96 bytes | 0 | 1: [writeEntryBlock](../progress/src/writeEntryBlock.c "[[writeEntryBlock]]") |
| `S_readSeqEnvelope_arg1` | 7 | 7 bytes | 0 | 1: [readSeqEnvelope](../progress/src/readSeqEnvelope.c "[[readSeqEnvelope]]") |
| `S_readPackedObjPosition_arg0` | 7 | 166 bytes | 0 | 1: [readPackedObjPosition](../progress/src/readPackedObjPosition.c "[[readPackedObjPosition]]") |
| `S_guOrthoF_arg0` | 7 | 64 bytes | 0 | 1: [guOrthoF](../progress/src/guOrthoF.c "[[guOrthoF]]") |
| `S_alFxNew_arg0` | 7 | 44 bytes | 0 | 1: `alFxNew` |
| `S_type6778` | 7 | 48 bytes | 0 | 1: `alFxNew` |
| `S_alResamplePull_arg0` | 7 | 40 bytes | 0 | 1: [alResamplePull](../progress/src/alResamplePull.c "[[alResamplePull]]") |
| `S_D_800C1F80` | 7 | 64 bytes | 0 | 1: [pfsInitPak](../src/disk/pfsInitPak.c "[[pfsInitPak]]") |
| `S_D_800E83E8` | 7 | 64 bytes | 0 | 1: [pfsInitPak](../src/disk/pfsInitPak.c "[[pfsInitPak]]") |
| `S_D_800C1BD0` | 7 | 24 bytes | 0 | 1: [osPiStartDma](../src/disk/osPiStartDma.c "[[osPiStartDma]]") |
| `S_type61` | 6 | 8 bytes | 0 | 1: [drawTexEntry](../progress/src/drawTexEntry.c "[[drawTexEntry]]") |
| `S_type64` | 6 | 8 bytes | 0 | 1: [drawTexEntryRange](../progress/src/drawTexEntryRange.c "[[drawTexEntryRange]]") |
| `S_drawTransformedObj_arg0` | 6 | 56 bytes | 0 | 1: [drawTransformedObj](../progress/src/drawTransformedObj.c "[[drawTransformedObj]]") |
| `S_drawObjWithTransform_arg0` | 6 | 56 bytes | 0 | 1: [drawObjWithTransform](../progress/src/drawObjWithTransform.c "[[drawObjWithTransform]]") |
| `S_drawFlickerEffect_arg0` | 6 | 76 bytes | 0 | 1: [drawFlickerEffect](../progress/src/drawFlickerEffect.c "[[drawFlickerEffect]]") |
| `S_rotateMatrixAroundX_arg0` | 6 | 44 bytes | 0 | 1: [rotateMatrixAroundX](../progress/src/rotateMatrixAroundX.c "[[rotateMatrixAroundX]]") |
| `S_rotateMatrixAroundY_arg0` | 6 | 44 bytes | 0 | 1: [rotateMatrixAroundY](../progress/src/rotateMatrixAroundY.c "[[rotateMatrixAroundY]]") |
| `S_rotateMatrixAroundZ_arg0` | 6 | 28 bytes | 0 | 1: [rotateMatrixAroundZ](../progress/src/rotateMatrixAroundZ.c "[[rotateMatrixAroundZ]]") |
| `S_classifyBoxFrustum_arg0` | 6 | 24 bytes | 0 | 1: [classifyBoxFrustum](../progress/src/classifyBoxFrustum.c "[[classifyBoxFrustum]]") |
| `S_aabbOverlaps_arg0` | 6 | 24 bytes | 0 | 1: [aabbOverlaps](../progress/src/aabbOverlaps.c "[[aabbOverlaps]]") |
| `S_aabbOverlaps_arg1` | 6 | 24 bytes | 0 | 1: [aabbOverlaps](../progress/src/aabbOverlaps.c "[[aabbOverlaps]]") |
| `S_pointInBox_arg0` | 6 | 24 bytes | 0 | 1: [pointInBox](../progress/src/pointInBox.c "[[pointInBox]]") |
| `S_isBoxInView_arg0` | 6 | 24 bytes | 0 | 1: [projectBoxToScreen](../progress/src/projectBoxToScreen.c "[[projectBoxToScreen]]") |
| `S_rebuildObjMatrix_arg0` | 6 | 56 bytes | 0 | 1: [rebuildObjMatrix](../progress/src/rebuildObjMatrix.c "[[rebuildObjMatrix]]") |
| `S_rebaseElemPositions_arg0` | 6 | 40 bytes | 0 | 1: [rebaseElemPositions](../progress/src/rebaseElemPositions.c "[[rebaseElemPositions]]") |
| `S_type1795` | 6 | 8 bytes | 0 | 1: [drawText](../progress/src/drawText.c "[[drawText]]") |
| `S_gActorPool_0` | 6 | 792 bytes | 0 | 1: [updateTexScrolls](../progress/src/updateTexScrolls.c "[[updateTexScrolls]]") |
| `S_gObjPool_0` | 6 | 3,402 bytes | 0 | 1: [updateObjTiltAnims](../progress/src/updateObjTiltAnims.c "[[updateObjTiltAnims]]") |
| `S_type3001` | 6 | 1,440 bytes | 0 | 1: [updateChaseRoute](../progress/src/updateChaseRoute.c "[[updateChaseRoute]]") |
| `S_kNameCodeTable` | 6 | 16 bytes | 0 | 1: [lookupNameCode](../progress/src/lookupNameCode.c "[[lookupNameCode]]") |
| `S_findOverlappingActor_arg1` | 6 | 24 bytes | 0 | 1: [findOverlappingActor](../progress/src/findOverlappingActor.c "[[findOverlappingActor]]") |
| `S_saveEntryList_arg1` | 6 | 76 bytes | 0 | 1: [saveEntryList](../progress/src/saveEntryList.c "[[saveEntryList]]") |
| `S_drawTextWidget_arg0` | 6 | 54 bytes | 0 | 1: [drawTextWidget](../progress/src/drawTextWidget.c "[[drawTextWidget]]") |
| `S_drawSlider_arg0` | 6 | 20 bytes | 0 | 1: [drawSlider](../progress/src/drawSlider.c "[[drawSlider]]") |
| `S_drawDebriefPanel_arg0` | 6 | 46 bytes | 0 | 1: [drawDebriefPanel](../progress/src/drawDebriefPanel.c "[[drawDebriefPanel]]") |
| `S_copySaveIfValid_arg1` | 6 | 384 bytes | 0 | 1: [copySaveIfValid](../progress/src/copySaveIfValid.c "[[copySaveIfValid]]") |
| `S_clearAudioVoiceState_arg0` | 6 | 124 bytes | 0 | 1: [clearAudioVoiceState](../progress/src/clearAudioVoiceState.c "[[clearAudioVoiceState]]") |
| `S_readPackedObjPosition_arg1` | 6 | 6 bytes | 0 | 1: [readPackedObjPosition](../progress/src/readPackedObjPosition.c "[[readPackedObjPosition]]") |
| `S_seqCmdStartVoice_arg0` | 6 | 178 bytes | 0 | 1: [seqCmdStartVoice](../progress/src/seqCmdStartVoice.c "[[seqCmdStartVoice]]") |
| `S_osCreateMesgQueue_arg0` | 6 | 24 bytes | 0 | 1: [osCreateMesgQueue](../src/util/osCreateMesgQueue.c "[[osCreateMesgQueue]]") |
| `S_lowPassCalcCoefs_arg0` | 6 | 48 bytes | 0 | 1: [lowPassCalcCoefs](../progress/src/lowPassCalcCoefs.c "[[lowPassCalcCoefs]]") |
| `S_alLoadNew_arg0` | 6 | 72 bytes | 0 | 1: [alLoadNew](../progress/src/alLoadNew.c "[[alLoadNew]]") |
| `S_alEnvmixerParam_arg0` | 6 | 76 bytes | 0 | 1: [alEnvmixerParam](../progress/src/alEnvmixerParam.c "[[alEnvmixerParam]]") |
| `S_initAudioFilter_arg0` | 6 | 20 bytes | 0 | 1: [initAudioFilter](../progress/src/initAudioFilter.c "[[initAudioFilter]]") |
| `S_alResampleParam_arg0` | 6 | 52 bytes | 0 | 1: [alResampleParam](../progress/src/alResampleParam.c "[[alResampleParam]]") |
| `S_filterBufferDL_arg3` | 6 | 24 bytes | 0 | 1: [filterBufferDL](../progress/src/filterBufferDL.c "[[filterBufferDL]]") |
| `S_D_800BEDF0` | 6 | 288 bytes | 0 | 1: `gExceptionVectorCode` |
| `S___osRepairPackId_arg1` | 6 | 28 bytes | 0 | 1: `__osRepairPackId` |
| `S___osPfsRWInode_arg0` | 6 | 102 bytes | 0 | 1: `__osPfsRWInode` |
| `S_type67` | 5 | 8 bytes | 0 | 1: [drawTexEntry3D](../progress/src/drawTexEntry3D.c "[[drawTexEntry3D]]") |
| `S_type72` | 5 | 8 bytes | 0 | 1: [drawTexQuad](../progress/src/drawTexQuad.c "[[drawTexQuad]]") |
| `S_type77` | 5 | 8 bytes | 0 | 1: [drawObjTexQuad](../progress/src/drawObjTexQuad.c "[[drawObjTexQuad]]") |
| `S_type82` | 5 | 8 bytes | 0 | 1: [drawTexEntryQuad](../progress/src/drawTexEntryQuad.c "[[drawTexEntryQuad]]") |
| `S_type140` | 5 | 8 bytes | 0 | 1: [drawItemSprites](../progress/src/drawItemSprites.c "[[drawItemSprites]]") |
| `S_armTaskRecord_arg1` | 5 | 148 bytes | 0 | 1: [armTaskRecord](../progress/src/armTaskRecord.c "[[armTaskRecord]]") |
| `S_setPathIndexAndOffset_arg0` | 5 | 40 bytes | 0 | 1: [setPathIndexAndOffset](../progress/src/setPathIndexAndOffset.c "[[setPathIndexAndOffset]]") |
| `S_type2354` | 5 | 24 bytes | 0 | 1: [updateMeshFade](../progress/src/updateMeshFade.c "[[updateMeshFade]]") |
| `S_type2375` | 5 | 23 bytes | 0 | 1: [tintTexEntriesRed](../progress/src/tintTexEntriesRed.c "[[tintTexEntriesRed]]") |
| `S_gSpinState_0` | 5 | 136 bytes | 0 | 1: [updateSpinItems](../progress/src/updateSpinItems.c "[[updateSpinItems]]") |
| `S_popActorActionEntry_arg0` | 5 | 716 bytes | 0 | 1: [popActorActionEntry](../progress/src/popActorActionEntry.c "[[popActorActionEntry]]") |
| `S_advanceActorAction_arg0` | 5 | 716 bytes | 0 | 1: [advanceActorAction](../progress/src/advanceActorAction.c "[[advanceActorAction]]") |
| `S_replaceActorAction_arg0` | 5 | 716 bytes | 0 | 1: [replaceActorAction](../progress/src/replaceActorAction.c "[[replaceActorAction]]") |
| `S_pushWaypoint_arg0` | 5 | 1,784 bytes | 0 | 1: [pushWaypoint](../progress/src/pushWaypoint.c "[[pushWaypoint]]") |
| `S_type3033` | 5 | 1,808 bytes | 0 | 1: [updateSlotPositions](../progress/src/updateSlotPositions.c "[[updateSlotPositions]]") |
| `S_updateLayoutChildren_arg0` | 5 | 60 bytes | 0 | 1: [updateLayoutChildren](../progress/src/updateLayoutChildren.c "[[updateLayoutChildren]]") |
| `S_appendWidgetChild_arg1` | 5 | 64 bytes | 0 | 1: [appendWidgetChild](../progress/src/appendWidgetChild.c "[[appendWidgetChild]]") |
| `S_addButtonListener_ret` | 5 | 12 bytes | 0 | 1: [addButtonListener](../progress/src/addButtonListener.c "[[addButtonListener]]") |
| `S_setHudMapObjLayout_arg0` | 5 | 84 bytes | 0 | 1: [setHudMapObjLayout](../progress/src/setHudMapObjLayout.c "[[setHudMapObjLayout]]") |
| `S_drawWidgetMarkers_arg0` | 5 | 53 bytes | 0 | 1: [drawWidgetMarkers](../progress/src/drawWidgetMarkers.c "[[drawWidgetMarkers]]") |
| `S_hudBarInit_arg0` | 5 | 120 bytes | 0 | 1: [hudBarInit](../src/gfx/hudBarInit.c "[[hudBarInit]]") |
| `S_type5665` | 5 | 40 bytes | 0 | 1: [drawTeamStatusHud](../progress/src/drawTeamStatusHud.c "[[drawTeamStatusHud]]") |
| `S_writeEntryBlock_arg0` | 5 | 724 bytes | 0 | 1: [writeEntryBlock](../progress/src/writeEntryBlock.c "[[writeEntryBlock]]") |
| `S_loadChannelStreams_arg1` | 5 | 384 bytes | 0 | 1: [loadChannelStreams](../progress/src/loadChannelStreams.c "[[loadChannelStreams]]") |
| `S_osRecvMesg_arg0` | 5 | 24 bytes | 0 | 1: [osRecvMesg](../src/util/osRecvMesg.c "[[osRecvMesg]]") |
| `S_osSendMesg_arg0` | 5 | 24 bytes | 0 | 1: [osSendMesg](../src/util/osSendMesg.c "[[osSendMesg]]") |
| `S_alLoadParam_arg2` | 5 | 20 bytes | 0 | 1: [alLoadParam](../progress/src/alLoadParam.c "[[alLoadParam]]") |
| `S_type7082` | 5 | 16 bytes | 0 | 1: [alSynStartVoice](../progress/src/alSynStartVoice.c "[[alSynStartVoice]]") |
| `S_type7094` | 5 | 20 bytes | 0 | 1: [alSynSetVol](../progress/src/alSynSetVol.c "[[alSynSetVol]]") |
| `S___osDevMgrMain_arg0` | 5 | 28 bytes | 0 | 1: [\_\_osDevMgrMain](../progress/src/__osDevMgrMain.c "[[__osDevMgrMain]]") |
| `S_osJamMesg_arg0` | 5 | 24 bytes | 0 | 1: [osJamMesg](../progress/src/osJamMesg.c "[[osJamMesg]]") |
| `S_type1` | 4 | 80 bytes | 0 | 1: [spawnMarkerActor](../progress/src/spawnMarkerActor.c "[[spawnMarkerActor]]") |
| `S_type2` | 4 | 80 bytes | 0 | 1: [spawnMarkerActor](../progress/src/spawnMarkerActor.c "[[spawnMarkerActor]]") |
| `S_drawTexQuad_arg3` | 4 | 4 bytes | 0 | 1: [drawTexQuad](../progress/src/drawTexQuad.c "[[drawTexQuad]]") |
| `S_drawTexEntryQuad_arg3` | 4 | 4 bytes | 0 | 1: [drawTexEntryQuad](../progress/src/drawTexEntryQuad.c "[[drawTexEntryQuad]]") |
| `S_handleBulletImpact_arg2` | 4 | 16 bytes | 0 | 1: [handleBulletImpact](../progress/src/handleBulletImpact.c "[[handleBulletImpact]]") |
| `S_type195` | 4 | 14 bytes | 0 | 1: [shatterGlassPane](../progress/src/shatterGlassPane.c "[[shatterGlassPane]]") |
| `S_updateGlassShard_arg0` | 4 | 44 bytes | 0 | 1: [updateGlassShard](../progress/src/updateGlassShard.c "[[updateGlassShard]]") |
| `S_applyActorMotionToLevelEntry_arg0` | 4 | 68 bytes | 0 | 1: [applyActorMotionToLevelEntry](../progress/src/applyActorMotionToLevelEntry.c "[[applyActorMotionToLevelEntry]]") |
| `S_runRspUcodeTask_arg0` | 4 | 16 bytes | 0 | 1: [runRspUcodeTask](../progress/src/runRspUcodeTask.c "[[runRspUcodeTask]]") |
| `S_setMatrixTranslation_arg0` | 4 | 64 bytes | 0 | 1: [setMatrixTranslation](../progress/src/setMatrixTranslation.c "[[setMatrixTranslation]]") |
| `S_floatMtxToFixed_arg0` | 4 | 16 bytes | 0 | 1: [floatMtxToFixed](../progress/src/floatMtxToFixed.c "[[floatMtxToFixed]]") |
| `S_D_8007C728` | 4 | 16 bytes | 0 | 1: [updateOptionsMenu](../progress/src/updateOptionsMenu.c "[[updateOptionsMenu]]") |
| `S_gfxSetScissor_arg0` | 4 | 76 bytes | 0 | 1: [gfxSetScissor](../progress/src/gfxSetScissor.c "[[gfxSetScissor]]") |
| `S_D_8007E1E0` | 4 | 16 bytes | 0 | 1: [initRenderContext](../progress/src/initRenderContext.c "[[initRenderContext]]") |
| `S_gViMode` | 4 | 16 bytes | 0 | 1: [initVideoMode](../progress/src/initVideoMode.c "[[initVideoMode]]") |
| `S_aabbOverlapXY_arg0` | 4 | 20 bytes | 0 | 1: [aabbOverlapXY](../progress/src/aabbOverlapXY.c "[[aabbOverlapXY]]") |
| `S_projectPointToPlane_arg0` | 4 | 16 bytes | 0 | 1: [projectPointToPlane](../progress/src/projectPointToPlane.c "[[projectPointToPlane]]") |
| `S_mtxToQuat_arg1` | 4 | 16 bytes | 0 | 1: [mtxToQuat](../progress/src/mtxToQuat.c "[[mtxToQuat]]") |
| `S_eulerToQuat_arg1` | 4 | 16 bytes | 0 | 1: [eulerToQuat](../progress/src/eulerToQuat.c "[[eulerToQuat]]") |
| `S_addVec4f_arg1` | 4 | 16 bytes | 0 | 1: [addVec4f](../progress/src/addVec4f.c "[[addVec4f]]") |
| `S_addVec4f_arg2` | 4 | 16 bytes | 0 | 1: [addVec4f](../progress/src/addVec4f.c "[[addVec4f]]") |
| `S_addVec4f_arg0` | 4 | 16 bytes | 0 | 1: [addVec4f](../progress/src/addVec4f.c "[[addVec4f]]") |

The 400 most used of 832 layouts.

```c
typedef struct S_handleBulletImpact_arg3 {
    /* 0x00 */ f32 unk_00; /* 59 functions; also u8 at 0x3 */
    /* 0x04 */ f32 unk_04; /* 58 functions */
    /* 0x08 */ f32 unk_08; /* 56 functions */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ struct S_flagNearbyEntities_arg1 *unk_18; /* 17 functions */
    /* 0x1C */ f32 unk_1C; /* 6 functions */
    /* 0x20 */ f32 unk_20; /* 6 functions */
    /* 0x24 */ f32 unk_24; /* 5 functions */
    /* 0x28 */ f32 unk_28; /* 6 functions */
    /* 0x2C */ f32 unk_2C; /* 4 functions */
    /* 0x30 */ f32 unk_30; /* 4 functions */
    /* 0x34 */ f32 unk_34; /* 9 functions */
    /* 0x38 */ u8 unk_38[0x40];
    /* 0x78 */ struct S_handleBulletImpact_arg3_78 *unk_78; /* 3 functions */
    /* 0x7C */ s32 unk_7C; /* 2 functions */
    /* 0x80 */ s32 unk_80; /* 11 functions */
    /* 0x84 */ s32 unk_84; /* 2 functions */
    /* 0x88 */ s32 unk_88; /* 2 functions */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 5 functions */
    /* 0x94 */ s32 unk_94; /* 4 functions */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ struct S_handleBulletImpact_arg3_A0 *unk_A0; /* 4 functions */
    /* 0xA4 */ struct S_gActorEntries *unk_A4; /* 5 functions; 2 read it as f32 */
    /* 0xA8 */ s32 unk_A8; /* 2 functions */
    /* 0xAC */ f32 unk_AC; /* 3 functions */
    /* 0xB0 */ s32 unk_B0; /* 2 functions */
    /* 0xB4 */ f32 unk_B4; /* 6 functions */
    /* 0xB8 */ f32 unk_B8; /* 4 functions */
    /* 0xBC */ f32 unk_BC; /* 2 functions */
    /* 0xC0 */ f32 unk_C0; /* 4 functions */
    /* 0xC4 */ f32 unk_C4; /* 5 functions */
    /* 0xC8 */ f32 unk_C8; /* 2 functions */
    /* 0xCC */ f32 unk_CC; /* 1 function */
    /* 0xD0 */ f32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 2 functions */
    /* 0xD8 */ u8 unk_D8[0xC];
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x18];
    /* 0x104 */ struct S_D_0007E310 *unk_104; /* 1 function */
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ f32 unk_10C; /* 4 functions */
    /* 0x110 */ s32 unk_110; /* 11 functions */
    /* 0x114 */ struct S_snapActorToFloor_ret *unk_114; /* 9 functions */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 2 functions */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ struct S_findRoomAtPoint_arg0 *unk_12C; /* 8 functions */
    /* 0x130 */ u8 unk_130[0x2C];
    /* 0x15C */ f32 unk_15C; /* 2 functions */
    /* 0x160 */ f32 unk_160; /* 2 functions */
    /* 0x164 */ f32 unk_164; /* 2 functions */
    /* 0x168 */ s32 unk_168; /* 1 function */
    /* 0x16C */ s32 unk_16C; /* 1 function */
    /* 0x170 */ f32 unk_170; /* 1 function */
    /* 0x174 */ u8 unk_174[0xC];
    /* 0x180 */ s32 unk_180; /* 1 function */
    /* 0x184 */ s32 unk_184; /* 1 function */
    /* 0x188 */ f32 unk_188; /* 1 function */
    /* 0x18C */ s32 unk_18C; /* 2 functions */
    /* 0x190 */ f32 unk_190; /* 1 function */
    /* 0x194 */ f32 unk_194; /* 1 function */
    /* 0x198 */ u8 unk_198[0x8];
    /* 0x1A0 */ s32 unk_1A0; /* 1 function */
    /* 0x1A4 */ struct S_handleBulletImpact_arg3 *unk_1A4; /* 5 functions */
    /* 0x1A8 */ s32 unk_1A8; /* 1 function */
    /* 0x1AC */ f32 unk_1AC; /* 1 function */
    /* 0x1B0 */ f32 unk_1B0; /* 1 function */
    /* 0x1B4 */ s32 unk_1B4; /* 2 functions */
    /* 0x1B8 */ u8 unk_1B8[0x108];
    /* 0x2C0 */ struct S_handleBulletImpact_arg3 *unk_2C0; /* 32 functions */
    /* 0x2C4 */ s32 unk_2C4; /* 13 functions */
    /* 0x2C8 */ s32 unk_2C8; /* 9 functions */
    /* 0x2CC */ u8 unk_2CC[0x4];
    /* 0x2D0 */ s32 unk_2D0; /* 5 functions */
    /* 0x2D4 */ u8 unk_2D4[0xC];
    /* 0x2E0 */ s32 unk_2E0; /* 1 function */
    /* 0x2E4 */ u8 unk_2E4[0x400];
    /* 0x6E4 */ f32 unk_6E4; /* 1 function */
    /* 0x6E8 */ f32 unk_6E8; /* 1 function */
    /* 0x6EC */ f32 unk_6EC; /* 1 function */
    /* 0x6F0 */ s32 unk_6F0; /* 1 function */
    /* 0x6F4 */ s32 unk_6F4; /* 5 functions */
    /* 0x6F8 */ f32 unk_6F8; /* 14 functions */
    /* 0x6FC */ f32 unk_6FC; /* 22 functions */
    /* 0x700 */ f32 unk_700; /* 3 functions */
    /* 0x704 */ f32 unk_704; /* 3 functions */
    /* 0x708 */ f32 unk_708; /* 10 functions */
    /* 0x70C */ f32 unk_70C; /* 10 functions */
    /* 0x710 */ f32 unk_710; /* 3 functions */
    /* 0x714 */ f32 unk_714; /* 4 functions */
    /* 0x718 */ f32 unk_718; /* 4 functions */
    /* 0x71C */ f32 unk_71C; /* 4 functions */
    /* 0x720 */ f32 unk_720; /* 3 functions */
    /* 0x724 */ struct S_getSegmentEndpoints_arg0 *unk_724; /* 5 functions */
    /* 0x728 */ f32 unk_728; /* 3 functions */
    /* 0x72C */ f32 unk_72C; /* 3 functions */
    /* 0x730 */ f32 unk_730; /* 3 functions */
    /* 0x734 */ s32 unk_734; /* 3 functions */
    /* 0x738 */ struct S_freeObjBaseTexture_arg0 *unk_738; /* 6 functions */
    /* 0x73C */ u8 unk_73C[0x4];
    /* 0x740 */ s32 unk_740; /* 1 function */
    /* 0x744 */ s16 unk_744; /* 2 functions */
    /* 0x746 */ s16 unk_746; /* 2 functions */
    /* 0x748 */ s32 unk_748; /* 22 functions */
    /* 0x74C */ s32 unk_74C; /* 20 functions */
    /* 0x750 */ u8 unk_750[0x8];
    /* 0x758 */ s32 unk_758; /* 28 functions */
    /* 0x75C */ f32 unk_75C; /* 12 functions */
    /* 0x760 */ s32 unk_760; /* 6 functions */
    /* 0x764 */ s32 unk_764; /* 36 functions */
    /* 0x768 */ s32 unk_768; /* 5 functions */
    /* 0x76C */ s32 unk_76C; /* 5 functions */
    /* 0x770 */ s32 unk_770; /* 5 functions */
    /* 0x774 */ f32 unk_774; /* 3 functions */
    /* 0x778 */ s32 unk_778; /* 9 functions */
    /* 0x77C */ s32 unk_77C; /* 2 functions */
    /* 0x780 */ s32 unk_780; /* 1 function */
    /* 0x784 */ s32 unk_784; /* 2 functions */
    /* 0x788 */ f32 unk_788; /* 5 functions */
    /* 0x78C */ s32 unk_78C; /* 2 functions */
    /* 0x790 */ s32 unk_790; /* 2 functions */
    /* 0x794 */ s32 unk_794; /* 2 functions */
    /* 0x798 */ s32 unk_798; /* 2 functions */
    /* 0x79C */ f32 unk_79C; /* 3 functions */
    /* 0x7A0 */ f32 unk_7A0; /* 3 functions */
    /* 0x7A4 */ s32 unk_7A4; /* 3 functions */
    /* 0x7A8 */ s32 unk_7A8; /* 2 functions */
    /* 0x7AC */ s32 unk_7AC; /* 2 functions */
    /* 0x7B0 */ u8 unk_7B0[0x4];
    /* 0x7B4 */ s32 unk_7B4; /* 1 function */
    /* 0x7B8 */ s32 unk_7B8; /* 4 functions */
    /* 0x7BC */ struct S_handleBulletImpact_arg3 *unk_7BC; /* 6 functions */
    /* 0x7C0 */ u8 unk_7C0[0x12C];
    /* 0x8EC */ s32 unk_8EC; /* 1 function; also u8 at 0x8ED; also u8 at 0x8EF */
    /* 0x8F0 */ s32 unk_8F0; /* 1 function */
    /* 0x8F4 */ struct S_applyHitDamage_arg1 *unk_8F4; /* 7 functions */
    /* 0x8F8 */ s32 unk_8F8; /* 1 function */
    /* 0x8FC */ s32 unk_8FC; /* 1 function */
    /* 0x900 */ struct S_fillWeaponSlots_arg0 *unk_900; /* 2 functions */
    /* 0x904 */ s32 unk_904; /* 1 function */
    /* 0x908 */ s32 unk_908; /* 1 function */
    /* 0x90C */ s32 unk_90C; /* 1 function */
    /* 0x910 */ s32 unk_910; /* 1 function */
    /* 0x914 */ s32 unk_914; /* 1 function */
    /* 0x918 */ s32 unk_918; /* 1 function */
    /* 0x91C */ s32 unk_91C; /* 12 functions */
    /* 0x920 */ struct S_handleBulletImpact_arg3 *unk_920; /* 3 functions */
    /* 0x924 */ f32 unk_924; /* 20 functions */
    /* 0x928 */ f32 unk_928; /* 18 functions */
    /* 0x92C */ f32 unk_92C; /* 8 functions */
    /* 0x930 */ f32 unk_930; /* 1 function */
    /* 0x934 */ struct S_handleBulletImpact_arg3 *unk_934; /* 4 functions */
    /* 0x938 */ s32 unk_938; /* 4 functions */
    /* 0x93C */ s32 unk_93C; /* 3 functions */
    /* 0x940 */ f32 unk_940; /* 2 functions */
    /* 0x944 */ f32 unk_944; /* 2 functions */
    /* 0x948 */ f32 unk_948; /* 2 functions */
    /* 0x94C */ f32 unk_94C; /* 1 function */
    /* 0x950 */ f32 unk_950; /* 1 function */
    /* 0x954 */ f32 unk_954; /* 1 function */
    /* 0x958 */ f32 unk_958; /* 1 function */
    /* 0x95C */ f32 unk_95C; /* 1 function */
    /* 0x960 */ f32 unk_960; /* 1 function */
} S_handleBulletImpact_arg3; /* at least 0x964 bytes */
```

```c
typedef struct S_gCurLevel_0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ struct S_shatterGlassPane_arg0 *unk_14; /* 16 functions */
    /* 0x18 */ s32 unk_18; /* 7 functions */
    /* 0x1C */ struct S_flagNearbyEntities_arg1 *unk_1C; /* 20 functions */
    /* 0x20 */ s32 unk_20; /* 6 functions */
    /* 0x24 */ struct S_getPortalNeighbor_arg0 *unk_24; /* 14 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_type2025 *unk_2C; /* 2 functions */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 9 functions */
    /* 0x3C */ struct S_pointInBoxXY_arg0 *unk_3C; /* 10 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ struct S_type2149 *unk_44; /* 4 functions */
    /* 0x48 */ s32 unk_48; /* 4 functions */
    /* 0x4C */ struct S_getSegmentEndpoints_arg0 *unk_4C; /* 5 functions */
    /* 0x50 */ s32 unk_50; /* 9 functions */
    /* 0x54 */ struct S_findRoomAtPoint_arg1 *unk_54; /* 9 functions */
    /* 0x58 */ struct S_type332 *unk_58; /* 3 functions */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ struct S_type2258 *unk_60; /* 3 functions */
    /* 0x64 */ struct S_raycastLevelTri_ret *unk_64; /* 8 functions */
    /* 0x68 */ struct S_getSurfaceNormal_ret *unk_68; /* 11 functions */
} S_gCurLevel_0; /* at least 0x6C bytes */
```

```c
typedef struct S_gGfxPool {
    /* 0x00 */ s32 unk_00; /* 46 functions */
    /* 0x04 */ struct S_D_0007E310 *unk_04; /* 46 functions */
    /* 0x08 */ s32 unk_08; /* 26 functions */
    /* 0x0C */ struct S_D_0007E310 *unk_0C; /* 26 functions */
    /* 0x10 */ s32 unk_10; /* 17 functions */
    /* 0x14 */ s32 unk_14; /* 17 functions */
    /* 0x18 */ s32 unk_18; /* 8 functions */
    /* 0x1C */ s32 unk_1C; /* 8 functions */
    /* 0x20 */ s32 unk_20; /* 6 functions */
    /* 0x24 */ s32 unk_24; /* 6 functions */
    /* 0x28 */ s32 unk_28; /* 6 functions */
    /* 0x2C */ s32 unk_2C; /* 6 functions */
    /* 0x30 */ s32 unk_30; /* 5 functions */
    /* 0x34 */ s32 unk_34; /* 5 functions */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
} S_gGfxPool; /* at least 0x98 bytes */
```

```c
typedef struct S_seqChannelPlayNote_arg0 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ struct S_seqChannelPlayNote_arg0_4 *unk_04; /* 7 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 7 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ struct S_seqChannelPlayNote_arg0_88 *unk_34; /* 4 functions */
    /* 0x38 */ struct S_seqChannelPlayNote_arg0_8C *unk_38; /* 4 functions */
    /* 0x3C */ s32 unk_3C; /* 4 functions */
    /* 0x40 */ s32 unk_40; /* 6 functions */
    /* 0x44 */ s32 unk_44; /* 15 functions */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ f32 unk_60; /* 2 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ struct S_allocSeqVoice_arg0 *unk_74; /* 7 functions */
    /* 0x78 */ struct S_seqChannelPlayNote_arg0_78 *unk_78; /* 7 functions */
    /* 0x7C */ struct S_seqChannelPlayNote_arg0_7C *unk_7C; /* 2 functions */
    /* 0x80 */ struct S_seqChannelPlayNote_arg0_4 *unk_80; /* 1 function */
    /* 0x84 */ struct S_seqChannelPlayNote_arg0_84 *unk_84; /* 1 function */
    /* 0x88 */ struct S_seqChannelPlayNote_arg0_88 *unk_88; /* 1 function */
    /* 0x8C */ struct S_seqChannelPlayNote_arg0_8C *unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 3 functions */
    /* 0x98 */ s16 unk_98; /* 1 function */
    /* 0x9A */ u16 unk_9A; /* 4 functions */
    /* 0x9C */ u16 unk_9C; /* 3 functions */
    /* 0x9E */ s16 unk_9E; /* 2 functions */
    /* 0xA0 */ u16 unk_A0; /* 2 functions */
    /* 0xA2 */ u16 unk_A2; /* 1 function */
    /* 0xA4 */ u16 unk_A4; /* 1 function */
    /* 0xA6 */ u8 unk_A6[0x2];
    /* 0xA8 */ u16 unk_A8; /* 2 functions */
    /* 0xAA */ u16 unk_AA; /* 5 functions */
    /* 0xAC */ u16 unk_AC; /* 2 functions */
    /* 0xAE */ u16 unk_AE; /* 1 function */
    /* 0xB0 */ s16 unk_B0; /* 2 functions */
    /* 0xB2 */ u16 unk_B2; /* 1 function */
    /* 0xB4 */ u16 unk_B4; /* 1 function */
    /* 0xB6 */ u8 unk_B6; /* 1 function */
    /* 0xB7 */ u8 unk_B7; /* 2 functions */
    /* 0xB8 */ u8 unk_B8; /* 1 function */
    /* 0xB9 */ u8 unk_B9; /* 1 function */
    /* 0xBA */ u8 unk_BA; /* 1 function */
    /* 0xBB */ u8 unk_BB; /* 4 functions */
    /* 0xBC */ u8 unk_BC; /* 2 functions */
    /* 0xBD */ u8 unk_BD; /* 4 functions */
    /* 0xBE */ u8 unk_BE; /* 2 functions */
    /* 0xBF */ u8 unk_BF; /* 3 functions */
    /* 0xC0 */ u8 unk_C0; /* 3 functions */
    /* 0xC1 */ u8 unk_C1; /* 2 functions */
    /* 0xC2 */ u8 unk_C2; /* 2 functions */
    /* 0xC3 */ u8 unk_C3; /* 4 functions */
    /* 0xC4 */ u8 unk_C4; /* 4 functions */
    /* 0xC5 */ u8 unk_C5; /* 3 functions */
    /* 0xC6 */ u8 unk_C6; /* 2 functions */
    /* 0xC7 */ u8 unk_C7; /* 2 functions */
    /* 0xC8 */ u8 unk_C8; /* 2 functions */
    /* 0xC9 */ u8 unk_C9; /* 4 functions */
    /* 0xCA */ u8 unk_CA; /* 1 function */
    /* 0xCB */ u8 unk_CB; /* 2 functions */
    /* 0xCC */ u8 unk_CC; /* 2 functions */
    /* 0xCD */ u8 unk_CD; /* 2 functions */
    /* 0xCE */ u8 unk_CE; /* 2 functions */
    /* 0xCF */ u8 unk_CF; /* 2 functions */
    /* 0xD0 */ u8 unk_D0; /* 2 functions */
    /* 0xD1 */ s8 unk_D1; /* 2 functions */
    /* 0xD2 */ u8 unk_D2; /* 3 functions */
    /* 0xD3 */ u8 unk_D3; /* 2 functions */
    /* 0xD4 */ u8 unk_D4; /* 3 functions */
    /* 0xD5 */ u8 unk_D5; /* 1 function */
    /* 0xD6 */ u8 unk_D6; /* 1 function */
    /* 0xD7 */ u8 unk_D7; /* 1 function */
    /* 0xD8 */ u8 unk_D8; /* 1 function */
    /* 0xD9 */ u8 unk_D9; /* 2 functions */
    /* 0xDA */ u8 unk_DA; /* 2 functions */
    /* 0xDB */ u8 unk_DB[0x1];
    /* 0xDC */ f32 unk_DC; /* 1 function */
} S_seqChannelPlayNote_arg0; /* at least 0xE0 bytes */
```

```c
typedef struct S_findPointFlagMask_arg0 {
    /* 0x00 */ f32 unk_00; /* 16 functions */
    /* 0x04 */ f32 unk_04; /* 16 functions */
    /* 0x08 */ f32 unk_08; /* 10 functions */
    /* 0x0C */ s32 unk_0C; /* 9 functions */
    /* 0x10 */ s32 unk_10; /* 9 functions */
    /* 0x14 */ s32 unk_14; /* 6 functions */
    /* 0x18 */ s32 unk_18; /* 5 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_findPointFlagMask_arg0 *unk_20; /* 7 functions */
    /* 0x24 */ struct S_findPointFlagMask_arg0 *unk_24; /* 3 functions */
    /* 0x28 */ struct S_setHudPanelMapFromObj_arg3 *unk_28; /* 14 functions */
} S_findPointFlagMask_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_gViewports {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ s16 unk_06; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x14];
    /* 0x20 */ f32 unk_20; /* 4 functions */
    /* 0x24 */ f32 unk_24; /* 4 functions */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ f32 unk_2C; /* 4 functions */
    /* 0x30 */ f32 unk_30; /* 4 functions */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ f32 unk_38; /* 6 functions */
    /* 0x3C */ f32 unk_3C; /* 7 functions */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 6 functions */
    /* 0x48 */ f32 unk_48; /* 6 functions */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50; /* 3 functions */
    /* 0x51 */ u8 unk_51; /* 3 functions */
    /* 0x52 */ u8 unk_52; /* 3 functions */
    /* 0x53 */ u8 unk_53; /* 2 functions */
    /* 0x54 */ u8 unk_54[0x40];
    /* 0x94 */ u16 unk_94; /* 1 function */
    /* 0x96 */ u8 unk_96[0x2];
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 2 functions */
    /* 0xA0 */ f32 unk_A0; /* 4 functions */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 4 functions */
    /* 0xAC */ f32 unk_AC; /* 4 functions */
    /* 0xB0 */ f32 unk_B0; /* 3 functions */
    /* 0xB4 */ f32 unk_B4; /* 3 functions */
    /* 0xB8 */ struct S_setCameraWordAtB8_arg1 *unk_B8; /* 3 functions */
} S_gViewports; /* at least 0xBC bytes */
```

```c
typedef struct S_gTeamLists {
    /* 0x00 */ struct S_handleBulletImpact_arg3 *unk_00; /* 24 functions */
    /* 0x04 */ u8 unk_04[0xC4];
    /* 0xC8 */ s32 unk_C8; /* 5 functions */
    /* 0xCC */ s32 unk_CC; /* 2 functions */
    /* 0xD0 */ u8 unk_D0[0xD0];
    /* 0x1A0 */ struct S_announceSlotTeamStatus_arg0 *unk_1A0; /* 1 function */
    /* 0x1A4 */ u8 unk_1A4[0xC4];
    /* 0x268 */ s32 unk_268; /* 1 function */
} S_gTeamLists; /* at least 0x26C bytes */
```

```c
typedef struct S_gAudioSynth {
    /* 0x00 */ struct S_D_800BB250 *unk_00; /* 5 functions */
    /* 0x04 */ struct S_alUnlink_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_gAudioSynth_C *unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_alUnlink_arg0 *unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 10 functions */
    /* 0x20 */ s32 unk_20; /* 5 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ struct S_pushAudioFreeNode_arg0 *unk_2C; /* 4 functions */
    /* 0x30 */ struct S_alMainBusNew_arg0 *unk_30; /* 4 functions */
    /* 0x34 */ struct S_alAuxBusNew_arg0 *unk_34; /* 6 functions */
    /* 0x38 */ struct S_alSaveNew_arg0 *unk_38; /* 3 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 6 functions */
    /* 0x48 */ s32 unk_48; /* 3 functions */
} S_gAudioSynth; /* at least 0x4C bytes */
```

```c
typedef struct S_setMenuScrollParams_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_setMenuScrollParams_arg0_8 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_setMapPointPos_arg0 *unk_0C; /* 8 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xA];
    /* 0x24 */ struct S_D_800B4BD8 *unk_24; /* 8 functions */
    /* 0x28 */ struct S_findRoomAtPoint_arg1 *unk_28; /* 8 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 4 functions */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x10];
    /* 0x4C */ s16 unk_4C; /* 3 functions */
    /* 0x4E */ s16 unk_4E; /* 3 functions */
    /* 0x50 */ s16 unk_50; /* 3 functions */
    /* 0x52 */ s16 unk_52; /* 3 functions */
} S_setMenuScrollParams_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_animSetPlaybackChain_arg0 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u16 unk_02; /* 8 functions */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 5 functions */
    /* 0x08 */ f32 unk_08; /* 6 functions */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 2 functions */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ struct S_animKeyBlendFactor_ret *unk_14; /* 4 functions */
    /* 0x18 */ struct S_vec3Lerp_arg0 *unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ f32 unk_2C; /* 4 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ struct S_vec3Lerp_arg0 *unk_34; /* 6 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 6 functions */
} S_animSetPlaybackChain_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_gPadStates {
    /* 0x00 */ u16 unk_00; /* 15 functions */
    /* 0x02 */ u8 unk_02; /* 5 functions */
    /* 0x03 */ u8 unk_03; /* 5 functions */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ u16 unk_06; /* 2 functions */
    /* 0x08 */ u16 unk_08; /* 9 functions */
    /* 0x0A */ u16 unk_0A; /* 2 functions */
} S_gPadStates; /* at least 0xC bytes */
```

```c
typedef struct S_gPfs {
    /* 0x00 */ s32 unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 16 functions */
    /* 0x08 */ s32 unk_08; /* 16 functions */
    /* 0x0C */ s8 unk_0C; /* 3 functions */
    /* 0x0D */ u8 unk_0D[0x3F];
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 8 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 3 functions */
    /* 0x5C */ s32 unk_5C; /* 10 functions */
    /* 0x60 */ s32 unk_60; /* 11 functions; also u16 at 0x62 */
    /* 0x64 */ u8 unk_64; /* 11 functions */
    /* 0x65 */ u8 unk_65; /* 13 functions */
} S_gPfs; /* at least 0x66 bytes */
```

```c
typedef struct S_D_0007E310 {
    /* 0x00 */ u16 unk_00; /* 12 functions; 3 read it as s32; 2 read it as s8; also u8 at 0x1 */
    /* 0x02 */ s16 unk_02; /* 12 functions; also u8 at 0x3 */
    /* 0x04 */ s16 unk_04; /* 11 functions; 2 read it as f32 */
    /* 0x06 */ u16 unk_06; /* 2 functions; 1 read it as s8; also u8 at 0x7 */
    /* 0x08 */ u16 unk_08; /* 7 functions; 2 read it as s8 */
    /* 0x0A */ s16 unk_0A; /* 5 functions */
    /* 0x0C */ s8 unk_0C; /* 7 functions; 3 read it as s32 */
    /* 0x0D */ s8 unk_0D; /* 7 functions */
    /* 0x0E */ s8 unk_0E; /* 7 functions */
    /* 0x0F */ s8 unk_0F; /* 7 functions */
    /* 0x10 */ s16 unk_10; /* 10 functions */
    /* 0x12 */ s16 unk_12; /* 10 functions */
    /* 0x14 */ s16 unk_14; /* 9 functions */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s16 unk_18; /* 5 functions */
    /* 0x1A */ s16 unk_1A; /* 5 functions */
    /* 0x1C */ s8 unk_1C; /* 7 functions */
    /* 0x1D */ s8 unk_1D; /* 7 functions */
    /* 0x1E */ s8 unk_1E; /* 7 functions */
    /* 0x1F */ s8 unk_1F; /* 7 functions */
    /* 0x20 */ s16 unk_20; /* 10 functions */
    /* 0x22 */ s16 unk_22; /* 10 functions */
    /* 0x24 */ s16 unk_24; /* 9 functions */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ s16 unk_28; /* 5 functions */
    /* 0x2A */ s16 unk_2A; /* 5 functions */
    /* 0x2C */ s8 unk_2C; /* 7 functions */
    /* 0x2D */ s8 unk_2D; /* 7 functions */
    /* 0x2E */ s8 unk_2E; /* 7 functions */
    /* 0x2F */ s8 unk_2F; /* 7 functions */
    /* 0x30 */ s16 unk_30; /* 7 functions */
    /* 0x32 */ s16 unk_32; /* 7 functions */
    /* 0x34 */ s16 unk_34; /* 6 functions */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s16 unk_38; /* 5 functions */
    /* 0x3A */ s16 unk_3A; /* 5 functions */
    /* 0x3C */ s8 unk_3C; /* 4 functions */
    /* 0x3D */ s8 unk_3D; /* 4 functions */
    /* 0x3E */ s8 unk_3E; /* 4 functions */
    /* 0x3F */ s8 unk_3F; /* 4 functions */
} S_D_0007E310; /* at least 0x40 bytes */
```

```c
typedef struct S_hudMaps {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ u8 unk_20[0x28];
    /* 0x48 */ struct S_findPointFlagMask_arg0 *unk_48; /* 9 functions */
    /* 0x4C */ struct S_findPointFlagMask_arg0 *unk_4C; /* 5 functions */
    /* 0x50 */ u8 unk_50[0x4];
    /* 0x54 */ struct S_findPointFlagMask_arg0 *unk_54; /* 15 functions */
    /* 0x58 */ u8 unk_58[0x148];
    /* 0x1A0 */ s16 unk_1A0; /* 1 function */
} S_hudMaps; /* at least 0x1A2 bytes */
```

```c
typedef struct S_shatterGlassPane_arg0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 14 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 5 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_D_800871A0 *unk_20; /* 6 functions */
    /* 0x24 */ struct S_D_800871A0 *unk_24; /* 4 functions */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xC];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 4 functions */
    /* 0x5C */ f32 unk_5C; /* 4 functions */
    /* 0x60 */ f32 unk_60; /* 4 functions */
    /* 0x64 */ struct S_pointInBoxXY_arg0 *unk_64; /* 2 functions */
    /* 0x68 */ u8 unk_68[0x30];
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ f32 unk_A0; /* 1 function */
} S_shatterGlassPane_arg0; /* at least 0xA4 bytes */
```

```c
typedef struct S_D_800B4AC8 {
    /* 0x00 */ struct S_D_800B4BD8 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_hudMaps *unk_04; /* 12 functions */
    /* 0x08 */ u8 unk_08; /* 3 functions */
    /* 0x09 */ u8 unk_09; /* 2 functions */
    /* 0x0A */ u8 unk_0A; /* 3 functions */
    /* 0x0B */ u8 unk_0B; /* 3 functions */
    /* 0x0C */ u8 unk_0C; /* 3 functions */
    /* 0x0D */ u8 unk_0D; /* 3 functions */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ struct S_findPointFlagMask_arg0 *unk_10; /* 2 functions */
    /* 0x14 */ struct S_setHudPanelMapFromObj_arg3 *unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ struct S_D_0007E310 *unk_1C; /* 5 functions */
    /* 0x20 */ s32 unk_20; /* 4 functions */
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ struct S_findPointFlagMask_arg0 *unk_28; /* 5 functions */
    /* 0x2C */ f32 unk_2C; /* 4 functions */
    /* 0x30 */ f32 unk_30; /* 4 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ struct S_findRoomAtPoint_arg1 *unk_3C; /* 5 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
} S_D_800B4AC8; /* at least 0x44 bytes */
```

```c
typedef struct S_flagNearbyEntities_arg1 {
    /* 0x00 */ s16 unk_00; /* 7 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_flagNearbyEntities_arg1_C *unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 4 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ u8 unk_34[0x18];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x6];
    /* 0x5A */ s16 unk_5A; /* 1 function */
} S_flagNearbyEntities_arg1; /* at least 0x5C bytes */
```

```c
typedef struct S_D_800B4BD8 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ f32 unk_1C; /* 4 functions */
    /* 0x20 */ f32 unk_20; /* 4 functions */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ f32 unk_28; /* 4 functions */
    /* 0x2C */ f32 unk_2C; /* 4 functions */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ f32 unk_34; /* 4 functions */
    /* 0x38 */ f32 unk_38; /* 4 functions */
    /* 0x3C */ f32 unk_3C; /* 4 functions */
    /* 0x40 */ f32 unk_40; /* 4 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58; /* 2 functions */
    /* 0x59 */ u8 unk_59; /* 2 functions */
    /* 0x5A */ u8 unk_5A; /* 2 functions */
    /* 0x5B */ u8 unk_5B; /* 2 functions */
    /* 0x5C */ u8 unk_5C; /* 2 functions */
    /* 0x5D */ u8 unk_5D; /* 2 functions */
    /* 0x5E */ u8 unk_5E; /* 2 functions */
    /* 0x5F */ u8 unk_5F; /* 2 functions */
    /* 0x60 */ u8 unk_60; /* 2 functions */
    /* 0x61 */ u8 unk_61; /* 2 functions */
    /* 0x62 */ u8 unk_62; /* 2 functions */
    /* 0x63 */ u8 unk_63; /* 2 functions */
    /* 0x64 */ u8 unk_64; /* 2 functions */
    /* 0x65 */ u8 unk_65; /* 2 functions */
    /* 0x66 */ u8 unk_66; /* 2 functions */
    /* 0x67 */ u8 unk_67; /* 2 functions */
    /* 0x68 */ u8 unk_68; /* 2 functions */
    /* 0x69 */ u8 unk_69; /* 2 functions */
    /* 0x6A */ u8 unk_6A; /* 2 functions */
    /* 0x6B */ u8 unk_6B; /* 2 functions */
    /* 0x6C */ u8 unk_6C; /* 2 functions */
    /* 0x6D */ u8 unk_6D; /* 2 functions */
    /* 0x6E */ u8 unk_6E; /* 2 functions */
    /* 0x6F */ u8 unk_6F; /* 2 functions */
    /* 0x70 */ u8 unk_70; /* 2 functions */
    /* 0x71 */ u8 unk_71; /* 2 functions */
    /* 0x72 */ u8 unk_72[0x2];
    /* 0x74 */ struct S_D_0007E310 *unk_74; /* 3 functions */
    /* 0x78 */ s32 unk_78; /* 2 functions */
    /* 0x7C */ s32 unk_7C; /* 2 functions */
    /* 0x80 */ s32 unk_80; /* 3 functions */
    /* 0x84 */ s32 unk_84; /* 3 functions */
    /* 0x88 */ s32 unk_88; /* 2 functions */
    /* 0x8C */ s32 unk_8C; /* 3 functions */
    /* 0x90 */ s32 unk_90; /* 2 functions */
} S_D_800B4BD8; /* at least 0x94 bytes */
```

```c
typedef struct S_gSpritePool {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_0007E310 *unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ s8 unk_34; /* 2 functions; 1 read it as s32 */
    /* 0x35 */ u8 unk_35; /* 2 functions */
    /* 0x36 */ u8 unk_36; /* 2 functions */
    /* 0x37 */ u8 unk_37; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s16 unk_3C; /* 3 functions */
    /* 0x3E */ u8 unk_3E; /* 3 functions */
    /* 0x3F */ u8 unk_3F; /* 2 functions */
    /* 0x40 */ u8 unk_40; /* 2 functions */
    /* 0x41 */ u8 unk_41[0x3];
    /* 0x44 */ struct S_setTextFontExtra_arg0 *unk_44; /* 2 functions */
} S_gSpritePool; /* at least 0x48 bytes */
```

```c
typedef struct S_gSlotPool {
    /* 0x00 */ s16 unk_00; /* 17 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_gSlotPool; /* at least 0xA bytes */
```

```c
typedef struct S_getPortalNeighbor_arg0 {
    /* 0x00 */ s32 unk_00; /* 10 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s16 unk_18; /* 4 functions */
    /* 0x1A */ s16 unk_1A; /* 4 functions */
    /* 0x1C */ u8 unk_1C[0x12];
    /* 0x2E */ u16 unk_2E; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 4 functions */
    /* 0x40 */ f32 unk_40; /* 4 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 4 functions */
    /* 0x4C */ f32 unk_4C; /* 4 functions */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 3 functions */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ s16 unk_66; /* 1 function */
    /* 0x68 */ struct S_getPortalNeighbor_arg0_68 *unk_68; /* 3 functions */
    /* 0x6C */ struct S_getPortalNeighbor_arg0_6C *unk_6C; /* 3 functions */
    /* 0x70 */ u8 unk_70; /* 4 functions */
} S_getPortalNeighbor_arg0; /* at least 0x71 bytes */
```

```c
typedef struct S_applyHitDamage_arg1 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ u8 unk_40; /* 1 function */
    /* 0x41 */ u8 unk_41; /* 4 functions */
    /* 0x42 */ u8 unk_42[0xF];
    /* 0x51 */ u8 unk_51; /* 2 functions */
    /* 0x52 */ u8 unk_52; /* 3 functions */
    /* 0x53 */ u8 unk_53[0x1];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ u8 unk_5C; /* 1 function */
    /* 0x5D */ u8 unk_5D[0x3];
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x8];
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0xC];
    /* 0x90 */ s32 unk_90; /* 2 functions */
} S_applyHitDamage_arg1; /* at least 0x94 bytes */
```

```c
typedef struct S_createMenuScroll_ret {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_createMenuScroll_arg0 *unk_04; /* 5 functions */
    /* 0x08 */ struct S_D_80084BF0 *unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_setMenuScrollParams_arg0 *unk_14; /* 6 functions */
    /* 0x18 */ struct S_setMenuScrollParams_arg1 *unk_18; /* 4 functions */
    /* 0x1C */ f32 unk_1C; /* 5 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
} S_createMenuScroll_ret; /* at least 0x28 bytes */
```

```c
typedef struct S_gWorld {
    /* 0x00 */ struct S_D_800EBD20 *unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 7 functions */
    /* 0x08 */ struct S_gWorld *unk_08; /* 10 functions */
} S_gWorld; /* at least 0xC bytes */
```

```c
typedef struct S_gRunningThread_0 {
    /* 0x00 */ struct S_gRunningThread_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S___osDequeueThread_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 9 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S_gRunningThread_0; /* at least 0x1B0 bytes */
```

```c
typedef struct S_taskListNextReady_ret {
    /* 0x00 */ u8 unk_00[0x70];
    /* 0x70 */ s32 unk_70; /* 3 functions */
    /* 0x74 */ s32 unk_74; /* 2 functions */
    /* 0x78 */ s32 unk_78; /* 4 functions */
    /* 0x7C */ struct S_taskListNextReady_ret_7C *unk_7C; /* 4 functions */
    /* 0x80 */ s32 unk_80; /* 2 functions */
    /* 0x84 */ struct S_taskListNextReady_ret_84 *unk_84; /* 2 functions */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 2 functions */
    /* 0x90 */ s32 unk_90; /* 6 functions */
    /* 0x94 */ u8 unk_94[0x4];
    /* 0x98 */ struct S_taskListNextReady_ret *unk_98; /* 7 functions */
    /* 0x9C */ s32 unk_9C; /* 1 function */
} S_taskListNextReady_ret; /* at least 0xA0 bytes */
```

```c
typedef struct S_findRoomAtPoint_arg1 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 11 functions */
    /* 0x04 */ struct S_findRoomAtPoint_arg1_4 *unk_04; /* 4 functions */
} S_findRoomAtPoint_arg1; /* at least 0x8 bytes */
```

```c
typedef struct S_setHudPanelMapFromObj_arg3 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ struct S_findRoomAtPoint_arg1 *unk_04; /* 8 functions */
    /* 0x08 */ s32 unk_08; /* 6 functions */
} S_setHudPanelMapFromObj_arg3; /* at least 0xC bytes */
```

```c
typedef struct S_pointInBoxXY_arg0 {
    /* 0x00 */ f32 unk_00; /* 10 functions */
    /* 0x04 */ f32 unk_04; /* 7 functions */
    /* 0x08 */ struct S_handleBulletImpact_arg3 *unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
} S_pointInBoxXY_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_viContextBuffer {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_gViModes *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_viContextBuffer; /* at least 0x30 bytes */
```

```c
typedef struct S_getSurfaceNormal_ret {
    /* 0x00 */ f32 unk_00; /* 10 functions */
    /* 0x04 */ f32 unk_04; /* 10 functions */
    /* 0x08 */ f32 unk_08; /* 10 functions */
} S_getSurfaceNormal_ret; /* at least 0xC bytes */
```

```c
typedef struct S_gRosterSlots {
    /* 0x00 */ s16 unk_00; /* 10 functions */
    /* 0x02 */ s16 unk_02; /* 9 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s16 unk_08; /* 1 function */
} S_gRosterSlots; /* at least 0xA bytes */
```

```c
typedef struct S_gViewportWidth {
    /* 0x00 */ f32 unk_00; /* 10 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_gViewportWidth; /* at least 0xC bytes */
```

```c
typedef struct S_parseLevelRouteDefs_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xA];
    /* 0x24 */ struct S_setMenuScrollParams_arg0 *unk_24; /* 3 functions */
    /* 0x28 */ struct S_findPointFlagMask_arg0 *unk_28; /* 6 functions */
    /* 0x2C */ s32 unk_2C; /* 6 functions */
    /* 0x30 */ s32 unk_30; /* 5 functions */
    /* 0x34 */ s8 unk_34; /* 2 functions */
} S_parseLevelRouteDefs_arg0; /* at least 0x35 bytes */
```

```c
typedef struct S_gFrameBufferBase {
    /* 0x00 */ struct S_gFrameBufferBase_0 *unk_00; /* 9 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 2 functions */
} S_gFrameBufferBase; /* at least 0x24 bytes */
```

```c
typedef struct S_vec3Lerp_arg0 {
    /* 0x00 */ f32 unk_00; /* 9 functions */
    /* 0x04 */ f32 unk_04; /* 9 functions */
    /* 0x08 */ f32 unk_08; /* 9 functions */
    /* 0x0C */ f32 unk_0C; /* 7 functions */
} S_vec3Lerp_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_gProxSlots {
    /* 0x00 */ struct S_addTriggerZone_ret *unk_00; /* 9 functions */
    /* 0x04 */ u8 unk_04[0x20];
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_gProxSlots; /* at least 0x28 bytes */
```

```c
typedef struct S_releaseTimedEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_tblCopy_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_releaseTimedEffect_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x3];
    /* 0x30 */ struct S_addEffectToList_arg0 *unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_releaseTimedEffect_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_freeNode_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x18];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ struct S_freeNode_arg0 *unk_40; /* 5 functions */
} S_freeNode_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_addTriggerZone_ret {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18; /* 7 functions */
    /* 0x19 */ u8 unk_19; /* 7 functions */
    /* 0x1A */ u8 unk_1A; /* 2 functions */
} S_addTriggerZone_ret; /* at least 0x1B bytes */
```

```c
typedef struct S_schedulerThreadMain_arg0 {
    /* 0x00 */ u8 unk_00[0x260];
    /* 0x260 */ struct S_schedulerThreadMain_arg0_260 *unk_260; /* 2 functions */
    /* 0x264 */ struct S___scTaskComplete_arg1 *unk_264; /* 2 functions */
    /* 0x268 */ struct S___scTaskComplete_arg1 *unk_268; /* 3 functions */
    /* 0x26C */ struct S___scTaskComplete_arg1 *unk_26C; /* 2 functions */
    /* 0x270 */ struct S___scTaskComplete_arg1 *unk_270; /* 3 functions */
    /* 0x274 */ struct S___scTaskComplete_arg1 *unk_274; /* 5 functions */
    /* 0x278 */ struct S___scTaskComplete_arg1 *unk_278; /* 4 functions */
    /* 0x27C */ s32 unk_27C; /* 1 function */
    /* 0x280 */ s32 unk_280; /* 3 functions */
} S_schedulerThreadMain_arg0; /* at least 0x284 bytes */
```

```c
typedef struct S_gContPifRam {
    /* 0x00 */ s32 unk_00; /* 6 functions; 1 read it as s8 */
    /* 0x04 */ s32 unk_04; /* 6 functions; 1 read it as s8; also s8 at 0x5 */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ s32 unk_0C; /* 6 functions */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 2 functions */
} S_gContPifRam; /* at least 0x29 bytes */
```

```c
typedef struct S_snapActorToFloor_ret {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x8];
    /* 0x0A */ s16 unk_0A; /* 4 functions */
    /* 0x0C */ u8 unk_0C[0x3];
    /* 0x0F */ u8 unk_0F; /* 2 functions */
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_snapActorToFloor_ret; /* at least 0x20 bytes */
```

```c
typedef struct S_gLabelColorR {
    /* 0x00 */ u8 unk_00; /* 8 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
} S_gLabelColorR; /* at least 0x3 bytes */
```

```c
typedef struct S_setMapPointPos_arg0 {
    /* 0x00 */ struct S_setMapPointPos_ret *unk_00; /* 5 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_setObjVec2_ret *unk_08; /* 3 functions */
} S_setMapPointPos_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_playSoundAndRefreshChild_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_playSoundAndRefreshChild_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_setMapPointPos_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xA];
    /* 0x24 */ s16 unk_24; /* 2 functions */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ struct S_newLayoutNode_ret *unk_28; /* 6 functions */
    /* 0x2C */ struct S_createAttachedWidget_arg1 *unk_2C; /* 1 function */
    /* 0x30 */ struct S_createAttachedWidget_ret *unk_30; /* 1 function */
    /* 0x34 */ s8 unk_34; /* 2 functions */
} S_playSoundAndRefreshChild_arg0; /* at least 0x35 bytes */
```

```c
typedef struct S_sliderIncrement_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_sliderIncrement_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ struct S_sliderIncrement_arg0_10 *unk_10; /* 7 functions */
    /* 0x14 */ s16 unk_14; /* 3 functions */
    /* 0x16 */ u8 unk_16; /* 2 functions */
    /* 0x17 */ u8 unk_17; /* 2 functions */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_sliderIncrement_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S___scTaskComplete_arg1 {
    /* 0x00 */ struct S___scTaskComplete_arg1 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 7 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 5 functions */
    /* 0x14 */ u8 unk_14[0x24];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S___scTaskComplete_arg1_3C *unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S___scTaskComplete_arg1; /* at least 0x58 bytes */
```

```c
typedef struct S_raycastLevelTri_ret {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ s16 unk_02; /* 7 functions */
    /* 0x04 */ s16 unk_04; /* 7 functions */
    /* 0x06 */ s16 unk_06; /* 7 functions */
    /* 0x08 */ s16 unk_08; /* 7 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s16 unk_0C; /* 7 functions */
    /* 0x0E */ u8 unk_0E; /* 3 functions */
    /* 0x0F */ u8 unk_0F; /* 1 function */
} S_raycastLevelTri_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_freeObjBaseTexture_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x14];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x20];
    /* 0x48 */ struct S_restartPathLoop_ret *unk_48; /* 3 functions */
    /* 0x4C */ struct S_restartPathLoop_ret *unk_4C; /* 5 functions */
    /* 0x50 */ struct S_restartPathLoop_ret *unk_50; /* 2 functions */
} S_freeObjBaseTexture_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_alSynAllocVoice_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_alSynAllocVoice_arg1_8 *unk_08; /* 7 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 2 functions */
} S_alSynAllocVoice_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_isSeparatorChar_arg0 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ u8 unk_40; /* 1 function */
    /* 0x41 */ u8 unk_41; /* 2 functions */
    /* 0x42 */ u8 unk_42[0x2];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x8];
    /* 0x50 */ struct S_isSeparatorChar_arg0_50 *unk_50; /* 7 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
} S_isSeparatorChar_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_gCamViews {
    /* 0x00 */ struct S_gViewports *unk_00; /* 7 functions */
    /* 0x04 */ struct S_gViewports *unk_04; /* 3 functions */
} S_gCamViews; /* at least 0x8 bytes */
```

```c
typedef struct S_createMenuScroll_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_createMenuScroll_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_createMenuScroll_arg0_C *unk_0C; /* 7 functions */
} S_createMenuScroll_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_gHudMapLayout {
    /* 0x00 */ s16 unk_00; /* 5 functions */
    /* 0x02 */ u8 unk_02[0x1A];
    /* 0x1C */ s16 unk_1C; /* 3 functions */
} S_gHudMapLayout; /* at least 0x1E bytes */
```

```c
typedef struct S_resetTimedEffect_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_setMapPointPos_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ u8 unk_2C; /* 3 functions */
    /* 0x2D */ u8 unk_2D[0x3];
    /* 0x30 */ s32 unk_30; /* 2 functions */
} S_resetTimedEffect_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_releaseTexture_ret {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s16 unk_20; /* 2 functions */
    /* 0x22 */ u16 unk_22; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 3 functions */
} S_releaseTexture_ret; /* at least 0x28 bytes */
```

```c
typedef struct S_gPakSlots {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gPakSlots; /* at least 0x8 bytes */
```

```c
typedef struct S_doneActionFlags {
    /* 0x00 */ s32 unk_00; /* 5 functions; also u16 at 0x2 */
} S_doneActionFlags; /* at least 0x4 bytes */
```

```c
typedef struct S_gSlotTeams {
    /* 0x00 */ s32 unk_00; /* 2 functions; also s16 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 2 functions; 1 read it as s16; also s16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 2 functions; 1 read it as s16; also s16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 2 functions; 1 read it as s16 */
    /* 0x10 */ s16 unk_10; /* 2 functions */
    /* 0x12 */ u8 unk_12[0xC];
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ u8 unk_20[0xC];
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ u8 unk_2E[0xC];
    /* 0x3A */ s16 unk_3A; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u8 unk_4A[0xC];
    /* 0x56 */ s16 unk_56; /* 2 functions */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s16 unk_64; /* 2 functions */
    /* 0x66 */ u8 unk_66[0xC];
    /* 0x72 */ s16 unk_72; /* 2 functions */
    /* 0x74 */ u8 unk_74[0xC];
    /* 0x80 */ s16 unk_80; /* 2 functions */
    /* 0x82 */ u8 unk_82[0xC];
    /* 0x8E */ s16 unk_8E; /* 2 functions */
    /* 0x90 */ u8 unk_90[0xC];
    /* 0x9C */ s16 unk_9C; /* 2 functions */
    /* 0x9E */ u8 unk_9E[0xC];
    /* 0xAA */ s16 unk_AA; /* 2 functions */
    /* 0xAC */ u8 unk_AC[0xC];
    /* 0xB8 */ s16 unk_B8; /* 2 functions */
    /* 0xBA */ u8 unk_BA[0xC];
    /* 0xC6 */ s16 unk_C6; /* 2 functions */
    /* 0xC8 */ u8 unk_C8[0xC];
    /* 0xD4 */ s16 unk_D4; /* 2 functions */
    /* 0xD6 */ u8 unk_D6[0x1E2];
    /* 0x2B8 */ s16 unk_2B8; /* 2 functions */
    /* 0x2BA */ s16 unk_2BA; /* 2 functions */
} S_gSlotTeams; /* at least 0x2BC bytes */
```

```c
typedef struct S_D_80085528 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s8 unk_04; /* 2 functions */
    /* 0x05 */ s8 unk_05; /* 2 functions */
    /* 0x06 */ s8 unk_06; /* 2 functions */
    /* 0x07 */ u8 unk_07[0x1];
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16; /* 1 function */
    /* 0x17 */ u8 unk_17[0x1];
    /* 0x18 */ struct S_D_80085528_18 *unk_18; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 3 functions */
    /* 0x1E */ u8 unk_1E[0x2];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D; /* 2 functions */
    /* 0x2E */ u8 unk_2E[0x2];
    /* 0x30 */ struct S_D_80085528_30 *unk_30; /* 2 functions */
} S_D_80085528; /* at least 0x34 bytes */
```

```c
typedef struct S_osEPiRawStartDma_arg0 {
    /* 0x00 */ u8 unk_00[0x5];
    /* 0x05 */ u8 unk_05; /* 3 functions */
    /* 0x06 */ u8 unk_06; /* 3 functions */
    /* 0x07 */ u8 unk_07; /* 3 functions */
    /* 0x08 */ u8 unk_08; /* 3 functions */
    /* 0x09 */ u8 unk_09; /* 3 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function; also u16 at 0x1A */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ struct S_osEPiRawStartDma_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x14];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_osEPiRawStartDma_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_gViModes {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_gViModes; /* at least 0x3C bytes */
```

```c
typedef struct S_drawKitSlot_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_createKitSlot_arg0 *unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ struct S_drawKitSlot_arg0_28 *unk_28; /* 4 functions */
    /* 0x2C */ struct S_drawTextureRect_arg0 *unk_2C; /* 4 functions */
} S_drawKitSlot_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_restartPathLoop_ret {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ struct S_restartPathLoop_ret *unk_20; /* 3 functions */
    /* 0x24 */ struct S_restartPathLoop_ret *unk_24; /* 1 function */
} S_restartPathLoop_ret; /* at least 0x28 bytes */
```

```c
typedef struct S_pushAudioFreeNode_arg0 {
    /* 0x00 */ struct S_pushAudioFreeNode_arg0 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_alUnlink_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_pushAudioFreeNode_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_sfxEmitters {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ struct S_playBankSound_arg0 *unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ s16 unk_0E; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 2 functions */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_sfxEmitters; /* at least 0x20 bytes */
```

```c
typedef struct S_setHudPanelMapFromObj_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xA];
    /* 0x24 */ struct S_D_800B4AC8 *unk_24; /* 5 functions */
    /* 0x28 */ struct S_setMenuScrollParams_arg0 *unk_28; /* 1 function */
} S_setHudPanelMapFromObj_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_drawTextureRect_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ u16 unk_04; /* 3 functions */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_drawTextureRect_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_gMenuRect {
    /* 0x00 */ f32 unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 5 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 5 functions */
    /* 0x10 */ f32 unk_10; /* 5 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
} S_gMenuRect; /* at least 0x18 bytes */
```

```c
typedef struct S_relocateVoiceBank_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_latchActiveVoice_arg0 *unk_10; /* 5 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
} S_relocateVoiceBank_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800C1D72 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
} S_D_800C1D72; /* at least 0x4 bytes */
```

```c
typedef struct S_setMapPointPos_ret {
    /* 0x00 */ s16 unk_00; /* 5 functions */
    /* 0x02 */ s16 unk_02; /* 5 functions */
} S_setMapPointPos_ret; /* at least 0x4 bytes */
```

```c
typedef struct S_gCombinedMtxF {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_gCombinedMtxF; /* at least 0x40 bytes */
```

```c
typedef struct S__Putfld_arg0 {
    /* 0x00 */ f64 unk_00; /* 2 functions; 1 read it as s32; also s32 at 0x4; also u16 at 0x6 */
    /* 0x08 */ struct S__Putfld_ret *unk_08; /* 4 functions */
    /* 0x0C */ struct S__Putfld_ret *unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 1 function */
} S__Putfld_arg0; /* at least 0x35 bytes */
```

```c
typedef struct S_updateBonePose_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x3C];
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0xAC];
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xAC];
    /* 0x1BC */ f32 unk_1BC; /* 1 function */
    /* 0x1C0 */ f32 unk_1C0; /* 1 function */
    /* 0x1C4 */ f32 unk_1C4; /* 1 function */
} S_updateBonePose_arg2; /* at least 0x1C8 bytes */
```

```c
typedef struct S_pushFreeEffectNode_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_pushFreeEffectNode_arg0 *unk_10; /* 4 functions */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
} S_pushFreeEffectNode_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_setObjPartTexture_arg0 {
    /* 0x00 */ u8 unk_00[0x78];
    /* 0x78 */ struct S_setObjPartTexture_arg0_78 *unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x24];
    /* 0xA0 */ struct S_gActorEntries *unk_A0; /* 2 functions */
    /* 0xA4 */ s32 unk_A4; /* 2 functions */
    /* 0xA8 */ u8 unk_A8[0x24];
    /* 0xCC */ f32 unk_CC; /* 2 functions */
    /* 0xD0 */ u8 unk_D0[0x3C];
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0x63C];
    /* 0x74C */ s32 unk_74C; /* 1 function */
    /* 0x750 */ s32 unk_750; /* 1 function */
    /* 0x754 */ u8 unk_754[0x4];
    /* 0x758 */ s32 unk_758; /* 1 function */
    /* 0x75C */ u8 unk_75C[0x4];
    /* 0x760 */ s32 unk_760; /* 1 function */
    /* 0x764 */ u8 unk_764[0x18];
    /* 0x77C */ s32 unk_77C; /* 1 function */
    /* 0x780 */ u8 unk_780[0x38];
    /* 0x7B8 */ s32 unk_7B8; /* 1 function */
} S_setObjPartTexture_arg0; /* at least 0x7BC bytes */
```

```c
typedef struct S_drawMenuItems_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ u8 unk_04; /* 3 functions */
    /* 0x05 */ u8 unk_05; /* 3 functions */
    /* 0x06 */ u8 unk_06[0x12];
    /* 0x18 */ struct S_drawMenuItems_arg0_18 *unk_18; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ u8 unk_1E[0xA];
    /* 0x28 */ f32 unk_28; /* 4 functions */
    /* 0x2C */ u8 unk_2C; /* 2 functions */
    /* 0x2D */ u8 unk_2D; /* 3 functions */
    /* 0x2E */ u8 unk_2E[0x2];
    /* 0x30 */ s32 unk_30; /* 3 functions */
} S_drawMenuItems_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_initBankVoice_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08[0x3C];
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 3 functions */
    /* 0x4C */ u8 unk_4C[0x28];
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ struct S_relocateVoiceBank_arg0 *unk_78; /* 4 functions */
    /* 0x7C */ struct S_latchActiveVoice_arg0 *unk_7C; /* 2 functions */
    /* 0x80 */ s32 unk_80; /* 3 functions */
    /* 0x84 */ u8 unk_84[0x1A];
    /* 0x9E */ s16 unk_9E; /* 2 functions */
    /* 0xA0 */ u8 unk_A0[0x6];
    /* 0xA6 */ u16 unk_A6; /* 3 functions */
    /* 0xA8 */ u8 unk_A8[0x8];
    /* 0xB0 */ s16 unk_B0; /* 2 functions */
} S_initBankVoice_arg0; /* at least 0xB2 bytes */
```

```c
typedef struct S_getSegmentEndpoints_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ f32 unk_14; /* 4 functions */
    /* 0x18 */ f32 unk_18; /* 4 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 4 functions */
    /* 0x24 */ f32 unk_24; /* 4 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
} S_getSegmentEndpoints_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S___osInsertTimer_arg0 {
    /* 0x00 */ struct S___osInsertTimer_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S___osInsertTimer_arg0 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S___osInsertTimer_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_D_800871A0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xB];
    /* 0x2F */ u8 unk_2F; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_D_800871A0; /* at least 0x40 bytes */
```

```c
typedef struct S_updateDmaCache_ret {
    /* 0x00 */ struct S_updateDmaCache_ret *unk_00; /* 2 functions */
    /* 0x04 */ struct S_updateDmaCache_ret *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ struct S_updateDmaCache_ret *unk_14; /* 1 function */
} S_updateDmaCache_ret; /* at least 0x18 bytes */
```

```c
typedef struct S_alFxPull_arg0 {
    /* 0x00 */ struct S_alFxPull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S__loadOutputBuffer_arg1 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
} S_alFxPull_arg0; /* at least 0x25 bytes */
```

```c
typedef struct S_findRoomAtPoint_arg0 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x10];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
} S_findRoomAtPoint_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_missionTable {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_missionTable; /* at least 0x10 bytes */
```

```c
typedef struct S_gLensFlare {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ f32 unk_30; /* 3 functions */
} S_gLensFlare; /* at least 0x34 bytes */
```

```c
typedef struct S_handleBulletImpact_arg1 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
} S_handleBulletImpact_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_resetNodePool_ret {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ struct S_resetNodePool_ret *unk_08; /* 4 functions */
} S_resetNodePool_ret; /* at least 0xC bytes */
```

```c
typedef struct S_D_800B3A40 {
    /* 0x00 */ struct S_handleBulletImpact_arg3 *unk_00; /* 4 functions */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_D_800B3A40; /* at least 0x14 bytes */
```

```c
typedef struct S_animKeyBlendFactor_ret {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
} S_animKeyBlendFactor_ret; /* at least 0x8 bytes */
```

```c
typedef struct S_setMenuCursorPos_ret {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 4 functions */
} S_setMenuCursorPos_ret; /* at least 0x4 bytes */
```

```c
typedef struct S_applyAgentPathLink_arg3 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ u8 unk_02[0xA];
    /* 0x0C */ struct S_applyAgentPathLink_arg3_C *unk_0C; /* 1 function */
} S_applyAgentPathLink_arg3; /* at least 0x10 bytes */
```

```c
typedef struct S_mergeEventMaxBounds_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_D_80084B38 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xA];
    /* 0x24 */ struct S_mergeEventMaxBounds_arg0_24 *unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F[0x1];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_mergeEventMaxBounds_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_newLayoutNode_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_newLayoutNode_arg0 *unk_08; /* 1 function */
    /* 0x0C */ struct S_newLayoutNode_ret_C *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xA];
    /* 0x24 */ struct S_newLayoutNode_ret_24 *unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s8 unk_30; /* 1 function */
    /* 0x31 */ s8 unk_31; /* 1 function */
    /* 0x32 */ s8 unk_32; /* 1 function */
    /* 0x33 */ u8 unk_33[0x1];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
} S_newLayoutNode_ret; /* at least 0x3C bytes */
```

```c
typedef struct S_func_8003ED64_ret {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x20];
    /* 0x48 */ struct S_func_8003ED64_ret_48 *unk_48; /* 3 functions */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ struct S_func_8003ED64_ret_54 *unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x14];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ struct S_func_8003ED64_ret_54 *unk_7C; /* 1 function */
} S_func_8003ED64_ret; /* at least 0x80 bytes */
```

```c
typedef struct S_spawnWeaponEffects_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x2];
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x3];
    /* 0x08 */ struct S_applyHitDamage_arg1 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2C];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x24];
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0x69C];
    /* 0x720 */ f32 unk_720; /* 1 function */
    /* 0x724 */ u8 unk_724[0x3C];
    /* 0x760 */ s32 unk_760; /* 1 function */
    /* 0x764 */ s32 unk_764; /* 1 function */
    /* 0x768 */ u8 unk_768[0x1B4];
    /* 0x91C */ s32 unk_91C; /* 1 function */
} S_spawnWeaponEffects_arg0; /* at least 0x920 bytes */
```

```c
typedef struct S_setRenderTexSet_ret {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x24C];
    /* 0x260 */ f32 unk_260; /* 2 functions */
    /* 0x264 */ u8 unk_264[0xC4];
    /* 0x328 */ f32 unk_328; /* 2 functions */
    /* 0x32C */ u16 unk_32C; /* 2 functions */
    /* 0x32E */ u16 unk_32E; /* 2 functions */
    /* 0x330 */ u8 unk_330; /* 2 functions */
    /* 0x331 */ u8 unk_331; /* 2 functions */
} S_setRenderTexSet_ret; /* at least 0x332 bytes */
```

```c
typedef struct S__loadOutputBuffer_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_filterBufferDL_arg0 *unk_20; /* 1 function */
    /* 0x24 */ struct S__loadOutputBuffer_arg1_24 *unk_24; /* 2 functions */
} S__loadOutputBuffer_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_gConfigParser {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05[0x3B];
    /* 0x40 */ s8 unk_40; /* 1 function */
    /* 0x41 */ s8 unk_41; /* 1 function */
    /* 0x42 */ u8 unk_42[0x2];
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_gConfigParser; /* at least 0x58 bytes */
```

```c
typedef struct S_allocSeqVoice_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S_allocSeqVoice_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_allocSeqVoice_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ struct S_allocSeqVoice_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_allocSeqVoice_arg0_18 *unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ struct S_allocSeqVoice_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ struct S_seqChannelPlayNote_arg0_4 *unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_allocSeqVoice_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_alAuxBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alAuxBusNew_arg1 *unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ struct S_D_800E85BC_0 *unk_34; /* 1 function */
    /* 0x38 */ struct S_D_800E85BC_0 *unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ struct S_gFxBuffers_0 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44; /* 1 function */
} S_alAuxBusNew_arg0; /* at least 0x45 bytes */
```

```c
typedef struct S_initAudioSynthPools_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C; /* 2 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ struct S_D_80085BC8 *unk_20; /* 2 functions */
} S_initAudioSynthPools_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_D_800BF040 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x664];
    /* 0x668 */ struct S_D_800BF040_668 *unk_668; /* 2 functions */
    /* 0x66C */ s32 unk_66C; /* 2 functions */
    /* 0x670 */ s32 unk_670; /* 2 functions */
    /* 0x674 */ s32 unk_674; /* 2 functions */
} S_D_800BF040; /* at least 0x678 bytes */
```

```c
typedef struct S_isBoxInView_arg1 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
} S_isBoxInView_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_setSpacing_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s8 unk_30; /* 1 function */
    /* 0x31 */ s8 unk_31; /* 1 function */
    /* 0x32 */ s8 unk_32; /* 1 function */
    /* 0x33 */ u8 unk_33[0x5];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
} S_setSpacing_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_alSaveNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alSaveNew_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_updateBonePose_arg0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_updateBonePose_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_isCurrentSlotIdle_arg0 {
    /* 0x00 */ u8 unk_00[0x720];
    /* 0x720 */ f32 unk_720; /* 1 function */
    /* 0x724 */ u8 unk_724[0x40];
    /* 0x764 */ s32 unk_764; /* 1 function */
    /* 0x768 */ u8 unk_768[0x184];
    /* 0x8EC */ u8 unk_8EC; /* 2 functions */
    /* 0x8ED */ u8 unk_8ED[0x2F];
    /* 0x91C */ s32 unk_91C; /* 2 functions */
} S_isCurrentSlotIdle_arg0; /* at least 0x920 bytes */
```

```c
typedef struct S_insertFrameTask_arg0 {
    /* 0x00 */ struct S_insertFrameTask_ret *unk_00; /* 3 functions */
    /* 0x04 */ struct S_insertFrameTask_ret *unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_insertFrameTask_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_fireHitscan_arg1 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
} S_fireHitscan_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_applyHitDamage_arg2 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_applyHitDamage_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_tblCopy_arg0 {
    /* 0x00 */ struct S_tblCopy_arg0_0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_tblCopy_arg0_4 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_tblCopy_ret *unk_08; /* 3 functions */
} S_tblCopy_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_resizeNodePool_ret {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ struct S_resizeNodePool_ret *unk_04; /* 3 functions */
} S_resizeNodePool_ret; /* at least 0x8 bytes */
```

```c
typedef struct S_createKitSlot_arg0 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
} S_createKitSlot_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_D_80084B38 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
} S_D_80084B38; /* at least 0x4 bytes */
```

```c
typedef struct S_setMenuScrollParams_arg0_8 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_setMenuScrollParams_arg0_8; /* at least 0x4 bytes */
```

```c
typedef struct S_setObjVec2_ret {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
} S_setObjVec2_ret; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80085BC8 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_D_80085BC8; /* at least 0x8 bytes */
```

```c
typedef struct S_gViCountAccum {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_gViCountAccum; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800BB250 {
    /* 0x00 */ struct S_D_800BB250 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_D_800BB250; /* at least 0x14 bytes */
```

```c
typedef struct S_gObjEntryTable_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x74];
    /* 0x80 */ struct S_type2575 *unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0xEF4];
    /* 0xF78 */ s16 unk_F78; /* 2 functions */
    /* 0xF7A */ s16 unk_F7A; /* 1 function */
    /* 0xF7C */ s16 unk_F7C; /* 1 function */
    /* 0xF7E */ s16 unk_F7E; /* 1 function */
    /* 0xF80 */ s16 unk_F80; /* 1 function */
    /* 0xF82 */ s16 unk_F82; /* 1 function */
    /* 0xF84 */ s16 unk_F84; /* 1 function */
    /* 0xF86 */ s16 unk_F86; /* 1 function */
    /* 0xF88 */ s16 unk_F88; /* 1 function */
    /* 0xF8A */ s16 unk_F8A; /* 1 function */
    /* 0xF8C */ s16 unk_F8C; /* 1 function */
    /* 0xF8E */ s16 unk_F8E; /* 1 function */
    /* 0xF90 */ s16 unk_F90; /* 1 function */
    /* 0xF92 */ s16 unk_F92; /* 1 function */
    /* 0xF94 */ s16 unk_F94; /* 1 function */
    /* 0xF96 */ s16 unk_F96; /* 1 function */
    /* 0xF98 */ s16 unk_F98; /* 1 function */
    /* 0xF9A */ s16 unk_F9A; /* 1 function */
    /* 0xF9C */ s16 unk_F9C; /* 1 function */
    /* 0xF9E */ s16 unk_F9E; /* 1 function */
    /* 0xFA0 */ s16 unk_FA0; /* 1 function */
    /* 0xFA2 */ s16 unk_FA2; /* 1 function */
    /* 0xFA4 */ s16 unk_FA4; /* 1 function */
    /* 0xFA6 */ s16 unk_FA6; /* 1 function */
    /* 0xFA8 */ s16 unk_FA8; /* 1 function */
    /* 0xFAA */ s16 unk_FAA; /* 1 function */
    /* 0xFAC */ s16 unk_FAC; /* 1 function */
    /* 0xFAE */ s16 unk_FAE; /* 1 function */
    /* 0xFB0 */ s16 unk_FB0; /* 1 function */
    /* 0xFB2 */ u8 unk_FB2[0x2];
    /* 0xFB4 */ s32 unk_FB4; /* 1 function */
    /* 0xFB8 */ s32 unk_FB8; /* 1 function */
    /* 0xFBC */ s32 unk_FBC; /* 1 function */
    /* 0xFC0 */ u8 unk_FC0[0x74];
    /* 0x1034 */ s32 unk_1034; /* 1 function */
    /* 0x1038 */ s32 unk_1038; /* 1 function */
    /* 0x103C */ s32 unk_103C; /* 1 function */
    /* 0x1040 */ s32 unk_1040; /* 1 function */
    /* 0x1044 */ u8 unk_1044[0x74];
    /* 0x10B8 */ s32 unk_10B8; /* 1 function */
    /* 0x10BC */ s32 unk_10BC; /* 1 function */
    /* 0x10C0 */ s32 unk_10C0; /* 1 function */
    /* 0x10C4 */ s32 unk_10C4; /* 1 function */
    /* 0x10C8 */ u8 unk_10C8[0x74];
    /* 0x113C */ s32 unk_113C; /* 1 function */
    /* 0x1140 */ s32 unk_1140; /* 1 function */
    /* 0x1144 */ s32 unk_1144; /* 1 function */
    /* 0x1148 */ s32 unk_1148; /* 1 function */
    /* 0x114C */ u8 unk_114C[0x74];
    /* 0x11C0 */ s32 unk_11C0; /* 1 function */
    /* 0x11C4 */ u8 unk_11C4[0x7BC];
    /* 0x1980 */ f32 unk_1980; /* 1 function */
} S_gObjEntryTable_0; /* at least 0x1984 bytes */
```

```c
typedef struct S_transferActorState_arg1 {
    /* 0x00 */ u8 unk_00[0x128];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ s32 unk_130; /* 1 function */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ u8 unk_138[0x180];
    /* 0x2B8 */ s32 unk_2B8; /* 1 function */
    /* 0x2BC */ s32 unk_2BC; /* 1 function */
    /* 0x2C0 */ s32 unk_2C0; /* 2 functions */
    /* 0x2C4 */ s32 unk_2C4; /* 1 function */
    /* 0x2C8 */ s32 unk_2C8; /* 1 function */
    /* 0x2CC */ s32 unk_2CC; /* 1 function */
    /* 0x2D0 */ s32 unk_2D0; /* 1 function */
    /* 0x2D4 */ s32 unk_2D4; /* 1 function */
    /* 0x2D8 */ s32 unk_2D8; /* 1 function */
    /* 0x2DC */ s32 unk_2DC; /* 1 function */
    /* 0x2E0 */ s32 unk_2E0; /* 1 function */
    /* 0x2E4 */ u8 unk_2E4[0x170];
    /* 0x454 */ s32 unk_454; /* 1 function */
    /* 0x458 */ s32 unk_458; /* 1 function */
    /* 0x45C */ s32 unk_45C; /* 1 function */
    /* 0x460 */ s32 unk_460; /* 1 function */
    /* 0x464 */ u8 unk_464[0x130];
    /* 0x594 */ s32 unk_594; /* 1 function */
    /* 0x598 */ s32 unk_598; /* 1 function */
    /* 0x59C */ s32 unk_59C; /* 1 function */
    /* 0x5A0 */ s32 unk_5A0; /* 1 function */
    /* 0x5A4 */ u8 unk_5A4[0x130];
    /* 0x6D4 */ s32 unk_6D4; /* 1 function */
    /* 0x6D8 */ s32 unk_6D8; /* 1 function */
    /* 0x6DC */ s32 unk_6DC; /* 1 function */
    /* 0x6E0 */ s32 unk_6E0; /* 1 function */
    /* 0x6E4 */ u8 unk_6E4[0x10];
    /* 0x6F4 */ s32 unk_6F4; /* 1 function */
    /* 0x6F8 */ u8 unk_6F8[0x40];
    /* 0x738 */ s32 unk_738; /* 1 function */
    /* 0x73C */ u8 unk_73C[0x1E8];
    /* 0x924 */ f32 unk_924; /* 1 function */
    /* 0x928 */ f32 unk_928; /* 1 function */
    /* 0x92C */ f32 unk_92C; /* 1 function */
    /* 0x930 */ f32 unk_930; /* 1 function */
    /* 0x934 */ s32 unk_934; /* 1 function */
    /* 0x938 */ s32 unk_938; /* 1 function */
    /* 0x93C */ s32 unk_93C; /* 1 function */
    /* 0x940 */ s32 unk_940; /* 1 function */
    /* 0x944 */ s32 unk_944; /* 1 function */
    /* 0x948 */ s32 unk_948; /* 1 function */
    /* 0x94C */ s32 unk_94C; /* 1 function */
    /* 0x950 */ s32 unk_950; /* 1 function */
    /* 0x954 */ s32 unk_954; /* 1 function */
} S_transferActorState_arg1; /* at least 0x958 bytes */
```

```c
typedef struct S_transferActorState_arg0 {
    /* 0x00 */ u8 unk_00[0x128];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ s32 unk_130; /* 1 function */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ u8 unk_138[0x180];
    /* 0x2B8 */ s32 unk_2B8; /* 1 function */
    /* 0x2BC */ s32 unk_2BC; /* 1 function */
    /* 0x2C0 */ s32 unk_2C0; /* 1 function */
    /* 0x2C4 */ u8 unk_2C4[0x4];
    /* 0x2C8 */ s32 unk_2C8; /* 1 function */
    /* 0x2CC */ u8 unk_2CC[0x4];
    /* 0x2D0 */ s32 unk_2D0; /* 1 function */
    /* 0x2D4 */ s32 unk_2D4; /* 1 function */
    /* 0x2D8 */ s32 unk_2D8; /* 1 function */
    /* 0x2DC */ s32 unk_2DC; /* 1 function */
    /* 0x2E0 */ s32 unk_2E0; /* 1 function */
    /* 0x2E4 */ u8 unk_2E4[0x170];
    /* 0x454 */ s32 unk_454; /* 1 function */
    /* 0x458 */ s32 unk_458; /* 1 function */
    /* 0x45C */ s32 unk_45C; /* 1 function */
    /* 0x460 */ s32 unk_460; /* 1 function */
    /* 0x464 */ u8 unk_464[0x130];
    /* 0x594 */ s32 unk_594; /* 1 function */
    /* 0x598 */ s32 unk_598; /* 1 function */
    /* 0x59C */ s32 unk_59C; /* 1 function */
    /* 0x5A0 */ s32 unk_5A0; /* 1 function */
    /* 0x5A4 */ u8 unk_5A4[0x130];
    /* 0x6D4 */ s32 unk_6D4; /* 1 function */
    /* 0x6D8 */ s32 unk_6D8; /* 1 function */
    /* 0x6DC */ s32 unk_6DC; /* 1 function */
    /* 0x6E0 */ s32 unk_6E0; /* 1 function */
    /* 0x6E4 */ u8 unk_6E4[0x10];
    /* 0x6F4 */ s32 unk_6F4; /* 1 function */
    /* 0x6F8 */ u8 unk_6F8[0x40];
    /* 0x738 */ s32 unk_738; /* 1 function */
    /* 0x73C */ u8 unk_73C[0x1E8];
    /* 0x924 */ f32 unk_924; /* 1 function */
    /* 0x928 */ f32 unk_928; /* 1 function */
    /* 0x92C */ f32 unk_92C; /* 1 function */
    /* 0x930 */ f32 unk_930; /* 1 function */
    /* 0x934 */ s32 unk_934; /* 1 function */
    /* 0x938 */ s32 unk_938; /* 1 function */
    /* 0x93C */ s32 unk_93C; /* 1 function */
    /* 0x940 */ s32 unk_940; /* 1 function */
    /* 0x944 */ s32 unk_944; /* 1 function */
    /* 0x948 */ s32 unk_948; /* 1 function */
    /* 0x94C */ s32 unk_94C; /* 1 function */
    /* 0x950 */ s32 unk_950; /* 1 function */
    /* 0x954 */ s32 unk_954; /* 1 function */
} S_transferActorState_arg0; /* at least 0x958 bytes */
```

```c
typedef struct S_D_800B1730 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_gFrameBufferBase_0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ struct S_gGfxPool *unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_D_800B1730; /* at least 0x58 bytes */
```

```c
typedef struct S_alEnvmixerPull_arg0 {
    /* 0x00 */ struct S_alEnvmixerPull_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 2 functions */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ u16 unk_20; /* 2 functions */
    /* 0x22 */ u16 unk_22; /* 2 functions */
    /* 0x24 */ u16 unk_24; /* 2 functions */
    /* 0x26 */ s16 unk_26; /* 2 functions */
    /* 0x28 */ u16 unk_28; /* 2 functions */
    /* 0x2A */ u16 unk_2A; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ u16 unk_2E; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ struct S_pushAudioFreeNode_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerPull_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_osCreateThread_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_osCreateThread_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_initAudioDriver_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_setFallbackSoundBank_arg0 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
} S_initAudioDriver_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_spawnTrailEffect_ret {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x18];
    /* 0x38 */ s8 unk_38; /* 1 function */
    /* 0x39 */ s8 unk_39; /* 1 function */
    /* 0x3A */ s8 unk_3A; /* 1 function */
    /* 0x3B */ s8 unk_3B; /* 1 function */
    /* 0x3C */ s8 unk_3C; /* 1 function */
    /* 0x3D */ s8 unk_3D; /* 1 function */
    /* 0x3E */ s8 unk_3E; /* 1 function */
    /* 0x3F */ s8 unk_3F; /* 1 function */
} S_spawnTrailEffect_ret; /* at least 0x40 bytes */
```

```c
typedef struct S_alAdpcmPull_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alAdpcmPull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
} S_alAdpcmPull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_vec3fTransformByMtx_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_vec3fTransformByMtx_arg2; /* at least 0x3C bytes */
```

```c
typedef struct S_spawnWideActor_ret {
    /* 0x00 */ u8 unk_00[0xA0];
    /* 0xA0 */ struct S_gActorEntries *unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x84];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x19C];
    /* 0x2C8 */ s32 unk_2C8; /* 1 function */
    /* 0x2CC */ u8 unk_2CC[0x42C];
    /* 0x6F8 */ f32 unk_6F8; /* 1 function */
    /* 0x6FC */ u8 unk_6FC[0x3C];
    /* 0x738 */ struct S_hudMaps *unk_738; /* 1 function */
    /* 0x73C */ u8 unk_73C[0x8];
    /* 0x744 */ s16 unk_744; /* 1 function */
    /* 0x746 */ u8 unk_746[0x6];
    /* 0x74C */ s32 unk_74C; /* 2 functions */
    /* 0x750 */ s32 unk_750; /* 1 function */
    /* 0x754 */ s32 unk_754; /* 1 function */
    /* 0x758 */ s32 unk_758; /* 2 functions */
    /* 0x75C */ u8 unk_75C[0x20];
    /* 0x77C */ s32 unk_77C; /* 1 function */
} S_spawnWideActor_ret; /* at least 0x780 bytes */
```

```c
typedef struct S_spawnGrenade_ret {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_spawnGrenade_ret; /* at least 0x44 bytes */
```

```c
typedef struct S_spawnAimLaser_ret {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_spawnAimLaser_ret; /* at least 0x44 bytes */
```

```c
typedef struct S_rosterSkillLevels {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x26];
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x26];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ u8 unk_52[0x26];
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ u8 unk_7A[0x26];
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ u8 unk_A2[0x26];
    /* 0xC8 */ s16 unk_C8; /* 1 function */
    /* 0xCA */ u8 unk_CA[0x26];
    /* 0xF0 */ s16 unk_F0; /* 1 function */
    /* 0xF2 */ u8 unk_F2[0x26];
    /* 0x118 */ s16 unk_118; /* 1 function */
    /* 0x11A */ u8 unk_11A[0x26];
    /* 0x140 */ s16 unk_140; /* 1 function */
    /* 0x142 */ u8 unk_142[0x26];
    /* 0x168 */ s16 unk_168; /* 1 function */
} S_rosterSkillLevels; /* at least 0x16A bytes */
```

```c
typedef struct S__decodeChunk_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S__decodeChunk_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_createAttachedWidget_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xA];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_createAttachedWidget_arg1; /* at least 0x2C bytes */
```

```c
typedef struct S_packEntry_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_packEntry_arg2 *unk_28; /* 1 function */
} S_packEntry_arg1; /* at least 0x2C bytes */
```

```c
typedef struct S_swapWordInPlace_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_swapWordInPlace_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_osEPiStartDma_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osEPiStartDma_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_alFxNew_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C; /* 2 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_alFxNew_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_resetAabb_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_resetAabb_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_traverseSectorPortals_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0xA];
    /* 0x0C */ struct S_traverseSectorPortals_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_traverseSectorPortals_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_traverseSectorPortals_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_setFallbackSoundBank_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ struct S_setFallbackSoundBank_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ struct S_setFallbackSoundBank_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ struct S_setFallbackSoundBank_arg0_2C *unk_2C; /* 1 function */
} S_setFallbackSoundBank_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_gPakFiles {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x3];
    /* 0x0E */ s8 unk_0E; /* 1 function */
} S_gPakFiles; /* at least 0xF bytes */
```

```c
typedef struct S_gViModeNtscTemplate {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_gViModeNtscTemplate; /* at least 0x10 bytes */
```

```c
typedef struct S_gViModeMpalTemplate {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_gViModeMpalTemplate; /* at least 0x10 bytes */
```

```c
typedef struct S_computeTriangleNormal_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_computeTriangleNormal_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_gLastMaterial {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_gLastMaterial; /* at least 0x10 bytes */
```

```c
typedef struct S_insertFrameTask_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_insertFrameTask_ret *unk_0C; /* 2 functions */
} S_insertFrameTask_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_gEnvColor {
    /* 0x00 */ s32 unk_00; /* 1 function; 1 read it as s8; also u8 at 0x1; also u8 at 0x2; also u8 at 0x3 */
} S_gEnvColor; /* at least 0x4 bytes */
```

```c
typedef struct S_walkActionQueue_arg0 {
    /* 0x00 */ u8 unk_00[0x128];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x198];
    /* 0x2C8 */ s32 unk_2C8; /* 2 functions */
    /* 0x2CC */ u8 unk_2CC[0x4F4];
    /* 0x7C0 */ s32 unk_7C0; /* 1 function */
} S_walkActionQueue_arg0; /* at least 0x7C4 bytes */
```

```c
typedef struct S_spawnSmallActor_ret {
    /* 0x00 */ u8 unk_00[0xA0];
    /* 0xA0 */ struct S_gActorEntries *unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x6A8];
    /* 0x74C */ s32 unk_74C; /* 2 functions */
    /* 0x750 */ s32 unk_750; /* 1 function */
    /* 0x754 */ u8 unk_754[0x4];
    /* 0x758 */ s32 unk_758; /* 2 functions */
} S_spawnSmallActor_ret; /* at least 0x75C bytes */
```

```c
typedef struct S_gActorEntries {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_gActorEntries; /* at least 0x28 bytes */
```

```c
typedef struct S_removeFromLadderGroup_ret {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_removeFromLadderGroup_ret; /* at least 0x20 bytes */
```

```c
typedef struct S_objDetachChild_arg1 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_tblCopy_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x8];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C; /* 1 function */
} S_objDetachChild_arg1; /* at least 0x2D bytes */
```

```c
typedef struct S_D_80084BF0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
} S_D_80084BF0; /* at least 0x14 bytes */
```

```c
typedef struct S_setMenuScrollParams_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
} S_setMenuScrollParams_arg1; /* at least 0x14 bytes */
```

```c
typedef struct S_hudPanelColors {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_hudPanelColors; /* at least 0x4 bytes */
```

```c
typedef struct S_gDefaultSlotTeams {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_gDefaultSlotTeams; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800E85C0 {
    /* 0x00 */ struct S_D_800E85C0_0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_D_800E85C0_8 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_800E85C0; /* at least 0x10 bytes */
```

```c
typedef struct S_gAudioHeap {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gAudioHeap; /* at least 0x10 bytes */
```

```c
typedef struct S_vec3fTransformByMtx_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_vec3fTransformByMtx_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_gPakCtrls {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x6A];
    /* 0x6C */ s32 unk_6C; /* 2 functions */
} S_gPakCtrls; /* at least 0x70 bytes */
```

```c
typedef struct S_gObjGroups {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_updateLevelSlotMatrix_arg1 *unk_08; /* 2 functions */
} S_gObjGroups; /* at least 0xC bytes */
```

```c
typedef struct S_closestPointOnSegment_arg2 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_closestPointOnSegment_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_raycastLevelWall_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_raycastLevelWall_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_isPointInActorReach_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_isPointInActorReach_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_copyActorPosToScratch_arg0 {
    /* 0x00 */ u8 unk_00[0x464];
    /* 0x464 */ f32 unk_464; /* 1 function */
    /* 0x468 */ f32 unk_468; /* 1 function */
    /* 0x46C */ u8 unk_46C[0x28C];
    /* 0x6F8 */ f32 unk_6F8; /* 1 function */
} S_copyActorPosToScratch_arg0; /* at least 0x6FC bytes */
```

```c
typedef struct S_fillWeaponSlots_arg0 {
    /* 0x00 */ u8 unk_00[0x41];
    /* 0x41 */ s8 unk_41; /* 1 function */
    /* 0x42 */ u8 unk_42[0xF];
    /* 0x51 */ u8 unk_51; /* 2 functions */
    /* 0x52 */ u8 unk_52[0x1];
    /* 0x53 */ u8 unk_53; /* 1 function */
} S_fillWeaponSlots_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_stepObjChildBack_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ struct S_stepObjChildBack_arg0_2C *unk_2C; /* 2 functions */
    /* 0x30 */ u8 unk_30[0x1];
    /* 0x31 */ u8 unk_31; /* 1 function */
} S_stepObjChildBack_arg0; /* at least 0x32 bytes */
```

```c
typedef struct S_advanceChildCursor_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ struct S_advanceChildCursor_arg0_2C *unk_2C; /* 2 functions */
    /* 0x30 */ u8 unk_30[0x1];
    /* 0x31 */ u8 unk_31; /* 1 function */
} S_advanceChildCursor_arg0; /* at least 0x32 bytes */
```

```c
typedef struct S_alMainBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alMainBusNew_arg1 *unk_1C; /* 2 functions */
} S_alMainBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alUnlink_arg0 {
    /* 0x00 */ struct S_alUnlink_ret *unk_00; /* 1 function */
    /* 0x04 */ struct S_alUnlink_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xD0];
    /* 0xD8 */ s32 unk_D8; /* 1 function */
} S_alUnlink_arg0; /* at least 0xDC bytes */
```

```c
typedef struct S_gContPif {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x37];
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
} S_gContPif; /* at least 0x40 bytes */
```

```c
typedef struct S__Putfld_ret {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S__Putfld_ret; /* at least 0x3 bytes */
```

```c
typedef struct S_gProfileStartTicks {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_gProfileStartTicks; /* at least 0x8 bytes */
```

```c
typedef struct S_gVideoFlags {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gVideoFlags; /* at least 0x8 bytes */
```

```c
typedef struct S_gLastFrameOsTime {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_gLastFrameOsTime; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800C46D2 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x4];
    /* 0x06 */ s16 unk_06; /* 1 function */
} S_D_800C46D2; /* at least 0x8 bytes */
```

```c
typedef struct S_D_800EBD20 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x7E];
    /* 0x80 */ struct S_D_800EBD20_80 *unk_80; /* 1 function */
} S_D_800EBD20; /* at least 0x84 bytes */
```

```c
typedef struct S_tblCopy_ret {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
} S_tblCopy_ret; /* at least 0x8 bytes */
```

```c
typedef struct S_applyAgentPathLink_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_D_800B4AC8 *unk_24; /* 2 functions */
    /* 0x28 */ struct S_setMenuScrollParams_arg0 *unk_28; /* 2 functions */
} S_applyAgentPathLink_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_D_800C1F1C {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
} S_D_800C1F1C; /* at least 0x4 bytes */
```

```c
typedef struct S_unpackFlagBitfields_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_unpackFlagBitfields_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_gAudFrameBufs_0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_gAudFrameBufs_0; /* at least 0x8 bytes */
```

```c
typedef struct S_applyMaterialState_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function; also u8 at 0x9; also u8 at 0xA; also u8 at 0xB */
    /* 0x0C */ s32 unk_0C; /* 1 function; also u8 at 0xD; also u8 at 0xE; also u8 at 0xF */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x11; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function; also u8 at 0x15; also u8 at 0x16; also u8 at 0x17 */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_D_0007E310 *unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function; also s16 at 0x26 */
    /* 0x28 */ u32 unk_28; /* 1 function; also u8 at 0x29; also u8 at 0x2A; also u8 at 0x2B */
    /* 0x2C */ s32 unk_2C; /* 1 function; also u8 at 0x2D; also u8 at 0x2E; also u8 at 0x2F */
    /* 0x30 */ u8 unk_30; /* 1 function */
    /* 0x31 */ u8 unk_31; /* 1 function */
    /* 0x32 */ u8 unk_32; /* 1 function */
    /* 0x33 */ u8 unk_33; /* 1 function */
} S_applyMaterialState_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_updateCameraProjection_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x2];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x20];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ s16 unk_94; /* 1 function */
    /* 0x96 */ u8 unk_96[0x2];
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
} S_updateCameraProjection_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_resetSeqChannel_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x14];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x2C];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x8];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0xC];
    /* 0x7C */ struct S_setFallbackSoundBank_arg0 *unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x18];
    /* 0x98 */ s16 unk_98; /* 1 function */
    /* 0x9A */ s16 unk_9A; /* 1 function */
    /* 0x9C */ s16 unk_9C; /* 1 function */
    /* 0x9E */ s16 unk_9E; /* 1 function */
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ u8 unk_A6[0x2];
    /* 0xA8 */ s16 unk_A8; /* 1 function */
    /* 0xAA */ u8 unk_AA[0x6];
    /* 0xB0 */ s16 unk_B0; /* 1 function */
    /* 0xB2 */ u8 unk_B2[0xA];
    /* 0xBC */ s8 unk_BC; /* 1 function */
    /* 0xBD */ s8 unk_BD; /* 1 function */
    /* 0xBE */ s8 unk_BE; /* 1 function */
    /* 0xBF */ s8 unk_BF; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x1];
    /* 0xC1 */ s8 unk_C1; /* 1 function */
    /* 0xC2 */ s8 unk_C2; /* 1 function */
    /* 0xC3 */ u8 unk_C3[0x3];
    /* 0xC6 */ s8 unk_C6; /* 1 function */
    /* 0xC7 */ s8 unk_C7; /* 1 function */
    /* 0xC8 */ s8 unk_C8; /* 1 function */
    /* 0xC9 */ u8 unk_C9; /* 1 function */
    /* 0xCA */ u8 unk_CA[0x2];
    /* 0xCC */ s8 unk_CC; /* 1 function */
    /* 0xCD */ u8 unk_CD[0x6];
    /* 0xD3 */ s8 unk_D3; /* 1 function */
} S_resetSeqChannel_arg0; /* at least 0xD4 bytes */
```

```c
typedef struct S_gHeli_0 {
    /* 0x00 */ u8 unk_00[0x84];
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0x74];
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ u8 unk_114[0x74];
    /* 0x188 */ s32 unk_188; /* 1 function */
    /* 0x18C */ s32 unk_18C; /* 1 function */
    /* 0x190 */ s32 unk_190; /* 1 function */
    /* 0x194 */ s32 unk_194; /* 1 function */
    /* 0x198 */ u8 unk_198[0x74];
    /* 0x20C */ s32 unk_20C; /* 1 function */
    /* 0x210 */ s32 unk_210; /* 1 function */
    /* 0x214 */ s32 unk_214; /* 1 function */
    /* 0x218 */ s32 unk_218; /* 1 function */
    /* 0x21C */ u8 unk_21C[0x74];
    /* 0x290 */ s32 unk_290; /* 1 function */
    /* 0x294 */ s32 unk_294; /* 1 function */
    /* 0x298 */ s32 unk_298; /* 1 function */
    /* 0x29C */ s32 unk_29C; /* 1 function */
    /* 0x2A0 */ u8 unk_2A0[0x74];
    /* 0x314 */ s32 unk_314; /* 1 function */
    /* 0x318 */ s32 unk_318; /* 1 function */
    /* 0x31C */ s32 unk_31C; /* 1 function */
    /* 0x320 */ s32 unk_320; /* 1 function */
    /* 0x324 */ u8 unk_324[0x74];
    /* 0x398 */ s32 unk_398; /* 1 function */
    /* 0x39C */ u8 unk_39C[0x80];
    /* 0x41C */ struct S_type2555 *unk_41C; /* 1 function */
} S_gHeli_0; /* at least 0x420 bytes */
```

```c
typedef struct S_func_8001D904_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ f64 unk_38; /* 1 function */
    /* 0x40 */ f64 unk_40; /* 1 function */
    /* 0x48 */ f64 unk_48; /* 1 function */
    /* 0x50 */ f64 unk_50; /* 1 function */
    /* 0x58 */ f64 unk_58; /* 1 function */
    /* 0x60 */ f64 unk_60; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
} S_func_8001D904_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_initSegmentRow_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x448];
    /* 0x454 */ f32 unk_454; /* 1 function */
    /* 0x458 */ f32 unk_458; /* 1 function */
    /* 0x45C */ f32 unk_45C; /* 1 function */
    /* 0x460 */ f32 unk_460; /* 1 function */
    /* 0x464 */ u8 unk_464[0x130];
    /* 0x594 */ f32 unk_594; /* 1 function */
    /* 0x598 */ f32 unk_598; /* 1 function */
    /* 0x59C */ f32 unk_59C; /* 1 function */
    /* 0x5A0 */ s32 unk_5A0; /* 1 function */
    /* 0x5A4 */ u8 unk_5A4[0x130];
    /* 0x6D4 */ f32 unk_6D4; /* 1 function */
    /* 0x6D8 */ f32 unk_6D8; /* 1 function */
    /* 0x6DC */ f32 unk_6DC; /* 1 function */
    /* 0x6E0 */ s32 unk_6E0; /* 1 function */
    /* 0x6E4 */ u8 unk_6E4[0x14];
    /* 0x6F8 */ f32 unk_6F8; /* 1 function */
    /* 0x6FC */ f32 unk_6FC; /* 1 function */
    /* 0x700 */ u8 unk_700[0x8];
    /* 0x708 */ f32 unk_708; /* 1 function */
    /* 0x70C */ f32 unk_70C; /* 1 function */
} S_initSegmentRow_arg0; /* at least 0x710 bytes */
```

```c
typedef struct S_type203 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s16 unk_3C; /* 1 function */
} S_type203; /* at least 0x3E bytes */
```

```c
typedef struct S_swayObjUpdate_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ s16 unk_4E; /* 1 function */
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
} S_swayObjUpdate_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_type374 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ struct S_spawnWeaponEffects_arg0 *unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_type374; /* at least 0x4C bytes */
```

```c
typedef struct S_pushHistoryIfMoved_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x588];
    /* 0x594 */ f32 unk_594; /* 1 function */
    /* 0x598 */ f32 unk_598; /* 1 function */
    /* 0x59C */ f32 unk_59C; /* 1 function */
    /* 0x5A0 */ s32 unk_5A0; /* 1 function */
    /* 0x5A4 */ u8 unk_5A4[0x110];
    /* 0x6B4 */ s32 unk_6B4; /* 1 function */
    /* 0x6B8 */ s32 unk_6B8; /* 1 function */
    /* 0x6BC */ s32 unk_6BC; /* 1 function */
    /* 0x6C0 */ s32 unk_6C0; /* 1 function */
    /* 0x6C4 */ s32 unk_6C4; /* 1 function */
    /* 0x6C8 */ s32 unk_6C8; /* 1 function */
    /* 0x6CC */ s32 unk_6CC; /* 1 function */
    /* 0x6D0 */ s32 unk_6D0; /* 1 function */
    /* 0x6D4 */ f32 unk_6D4; /* 1 function */
    /* 0x6D8 */ f32 unk_6D8; /* 1 function */
    /* 0x6DC */ f32 unk_6DC; /* 1 function */
} S_pushHistoryIfMoved_arg0; /* at least 0x6E0 bytes */
```

```c
typedef struct S_alEnvmixerNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x4];
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerNew_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_type263 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0xC];
    /* 0x38 */ s8 unk_38; /* 1 function */
    /* 0x39 */ s8 unk_39; /* 1 function */
    /* 0x3A */ s8 unk_3A; /* 1 function */
    /* 0x3B */ s8 unk_3B; /* 1 function */
    /* 0x3C */ s8 unk_3C; /* 1 function */
    /* 0x3D */ s8 unk_3D; /* 1 function */
    /* 0x3E */ s8 unk_3E; /* 1 function */
    /* 0x3F */ s8 unk_3F; /* 1 function */
} S_type263; /* at least 0x40 bytes */
```

```c
typedef struct S_updatePositionHistory_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x448];
    /* 0x454 */ f32 unk_454; /* 1 function */
    /* 0x458 */ f32 unk_458; /* 1 function */
    /* 0x45C */ f32 unk_45C; /* 1 function */
    /* 0x460 */ s32 unk_460; /* 1 function */
    /* 0x464 */ f32 unk_464; /* 1 function */
    /* 0x468 */ f32 unk_468; /* 1 function */
    /* 0x46C */ u8 unk_46C[0x108];
    /* 0x574 */ s32 unk_574; /* 1 function */
    /* 0x578 */ s32 unk_578; /* 1 function */
    /* 0x57C */ s32 unk_57C; /* 1 function */
    /* 0x580 */ s32 unk_580; /* 1 function */
    /* 0x584 */ s32 unk_584; /* 1 function */
    /* 0x588 */ s32 unk_588; /* 1 function */
    /* 0x58C */ s32 unk_58C; /* 1 function */
    /* 0x590 */ s32 unk_590; /* 1 function */
} S_updatePositionHistory_arg0; /* at least 0x594 bytes */
```

```c
typedef struct S_byteSwapHeader_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_byteSwapHeader_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_popStateEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0xC];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x30];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x2E];
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ u8 unk_A6[0x16];
    /* 0xBC */ s8 unk_BC; /* 1 function */
    /* 0xBD */ u8 unk_BD[0x1E];
    /* 0xDB */ u8 unk_DB; /* 1 function */
    /* 0xDC */ u8 unk_DC[0x4];
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0xC];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ u8 unk_F4[0xC];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0xC];
    /* 0x110 */ u16 unk_110; /* 1 function */
    /* 0x112 */ u8 unk_112[0x6];
    /* 0x118 */ u16 unk_118; /* 1 function */
    /* 0x11A */ u8 unk_11A[0x6];
    /* 0x120 */ u8 unk_120; /* 1 function */
    /* 0x121 */ u8 unk_121[0x3];
    /* 0x124 */ u8 unk_124; /* 1 function */
    /* 0x125 */ u8 unk_125[0x3];
    /* 0x128 */ f32 unk_128; /* 1 function */
} S_popStateEntry_arg0; /* at least 0x12C bytes */
```

```c
typedef struct S_type274 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s8 unk_14; /* 1 function */
    /* 0x15 */ s8 unk_15; /* 1 function */
    /* 0x16 */ s8 unk_16; /* 1 function */
    /* 0x17 */ s8 unk_17; /* 1 function */
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x18];
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ s16 unk_4E; /* 1 function */
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
} S_type274; /* at least 0x54 bytes */
```

```c
typedef struct S_setMatrixScale_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_setMatrixScale_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_setIdentityMtx_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_setIdentityMtx_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_mtxCopy_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_mtxCopy_arg1; /* at least 0x40 bytes */
```

```c
typedef struct S_mtxCopy_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_mtxCopy_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_mtxMultiplyCopy_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_mtxMultiplyCopy_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_mtxMultiply_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_mtxMultiply_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_mtxMultiply3x3_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_mtxMultiply3x3_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_mtxMultiplyF_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_mtxMultiplyF_arg1; /* at least 0x40 bytes */
```

```c
typedef struct S_mtxMultiplyF_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_mtxMultiplyF_arg2; /* at least 0x40 bytes */
```

```c
typedef struct S_setRotationX_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_setRotationX_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_setRotationY_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_setRotationY_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_setRotationZ_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_setRotationZ_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_buildEulerMatrix_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_buildEulerMatrix_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_buildRotationMatrixDeg_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_buildRotationMatrixDeg_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_mtxLookAt_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_mtxLookAt_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_buildBasisMatrix_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_buildBasisMatrix_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_quatToMtx_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_quatToMtx_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_resetBoneMatrices_arg1 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
} S_resetBoneMatrices_arg1; /* at least 0x5C bytes */
```

```c
typedef struct S_type121 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ u8 unk_20[0xC];
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_type121; /* at least 0x44 bytes */
```

```c
typedef struct S_scaleMatrixAxes_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_scaleMatrixAxes_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_pushSeqCallFrame_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x34];
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x2E];
    /* 0xA2 */ u16 unk_A2; /* 1 function */
    /* 0xA4 */ u16 unk_A4; /* 1 function */
    /* 0xA6 */ u8 unk_A6[0x16];
    /* 0xBC */ u8 unk_BC; /* 1 function */
    /* 0xBD */ u8 unk_BD[0x1E];
    /* 0xDB */ u8 unk_DB; /* 1 function */
    /* 0xDC */ u8 unk_DC[0x4];
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0xC];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ u8 unk_F4[0xC];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0xC];
    /* 0x110 */ s16 unk_110; /* 1 function */
    /* 0x112 */ u8 unk_112[0x6];
    /* 0x118 */ s16 unk_118; /* 1 function */
    /* 0x11A */ u8 unk_11A[0x6];
    /* 0x120 */ s8 unk_120; /* 1 function */
    /* 0x121 */ u8 unk_121[0x3];
    /* 0x124 */ s8 unk_124; /* 1 function */
    /* 0x125 */ u8 unk_125[0x3];
    /* 0x128 */ f32 unk_128; /* 1 function */
} S_pushSeqCallFrame_arg0; /* at least 0x12C bytes */
```

```c
typedef struct S_type116 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_type116; /* at least 0x44 bytes */
```

```c
typedef struct S_type147 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_type147; /* at least 0x44 bytes */
```

```c
typedef struct S_emitTriangleGfx_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38; /* 1 function */
    /* 0x39 */ u8 unk_39; /* 1 function */
    /* 0x3A */ u8 unk_3A; /* 1 function */
    /* 0x3B */ u8 unk_3B; /* 1 function */
    /* 0x3C */ u8 unk_3C; /* 1 function */
    /* 0x3D */ u8 unk_3D; /* 1 function */
    /* 0x3E */ u8 unk_3E; /* 1 function */
    /* 0x3F */ u8 unk_3F; /* 1 function */
} S_emitTriangleGfx_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_drawColoredTriangle_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38; /* 1 function */
    /* 0x39 */ u8 unk_39; /* 1 function */
    /* 0x3A */ u8 unk_3A; /* 1 function */
    /* 0x3B */ u8 unk_3B; /* 1 function */
    /* 0x3C */ u8 unk_3C; /* 1 function */
    /* 0x3D */ u8 unk_3D; /* 1 function */
    /* 0x3E */ u8 unk_3E; /* 1 function */
    /* 0x3F */ u8 unk_3F; /* 1 function */
} S_drawColoredTriangle_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_particleSpawnChildren_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C; /* 1 function */
    /* 0x1D */ u8 unk_1D; /* 1 function */
    /* 0x1E */ u8 unk_1E; /* 1 function */
    /* 0x1F */ u8 unk_1F; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0xC];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_particleSpawnChildren_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_drawGlassShard_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u16 unk_2C; /* 1 function */
    /* 0x2E */ u16 unk_2E; /* 1 function */
    /* 0x30 */ u16 unk_30; /* 1 function */
    /* 0x32 */ u16 unk_32; /* 1 function */
    /* 0x34 */ u16 unk_34; /* 1 function */
    /* 0x36 */ u16 unk_36; /* 1 function */
    /* 0x38 */ u16 unk_38; /* 1 function */
    /* 0x3A */ u16 unk_3A; /* 1 function */
    /* 0x3C */ u16 unk_3C; /* 1 function */
} S_drawGlassShard_arg0; /* at least 0x3E bytes */
```

```c
typedef struct S_type211 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_type211; /* at least 0x44 bytes */
```

```c
typedef struct S_updateTrailEffect_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function; also u8 at 0x1 */
    /* 0x02 */ u8 unk_02[0x12];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x3];
    /* 0x3B */ s8 unk_3B; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x3];
    /* 0x3F */ s8 unk_3F; /* 1 function */
} S_updateTrailEffect_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_buildPasswordFromSave_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
} S_buildPasswordFromSave_arg0; /* at least 0xD bytes */
```

```c
typedef struct S_type113 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_type113; /* at least 0x2C bytes */
```

```c
typedef struct S_invertRigidMtx_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_invertRigidMtx_arg1; /* at least 0x3C bytes */
```

```c
typedef struct S_invertRigidMtx_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_invertRigidMtx_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_applyPassword_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 1 function */
} S_applyPassword_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_guMtxXFMF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_guMtxXFMF_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_updateParticle_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1D];
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_updateParticle_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_advanceParticleMotion_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1D];
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_advanceParticleMotion_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_type291 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s8 unk_14; /* 1 function */
    /* 0x15 */ s8 unk_15; /* 1 function */
    /* 0x16 */ s8 unk_16; /* 1 function */
    /* 0x17 */ s8 unk_17; /* 1 function */
    /* 0x18 */ u8 unk_18[0x24];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_type291; /* at least 0x4C bytes */
```

```c
typedef struct S_updateScanLine_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x16];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0xC];
    /* 0x48 */ f32 unk_48; /* 1 function */
} S_updateScanLine_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_type316 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ f32 unk_34; /* 1 function */
} S_type316; /* at least 0x38 bytes */
```

```c
typedef struct S_type360 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_type360; /* at least 0x2C bytes */
```

```c
typedef struct S_setObjPartTexture_arg0_78 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x28];
    /* 0x68 */ struct S_setObjPartTexture_arg0_78 *unk_68; /* 1 function */
} S_setObjPartTexture_arg0_78; /* at least 0x6C bytes */
```

```c
typedef struct S_type2556 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ f32 unk_34; /* 1 function */
} S_type2556; /* at least 0x38 bytes */
```

```c
typedef struct S_createRotatingPreview_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_createRotatingPreview_arg0 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xA];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_createRotatingPreview_ret; /* at least 0x34 bytes */
```

```c
typedef struct S_createAttachedWidget_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xA];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_createAttachedWidget_arg1 *unk_28; /* 1 function */
    /* 0x2C */ struct S_createAttachedWidget_ret_2C *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30; /* 1 function */
} S_createAttachedWidget_ret; /* at least 0x31 bytes */
```

```c
typedef struct S_readSeqEnvelope_arg0 {
    /* 0x00 */ u8 unk_00[0x58];
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x57];
    /* 0xBF */ s8 unk_BF; /* 1 function */
    /* 0xC0 */ u8 unk_C0; /* 1 function */
    /* 0xC1 */ u8 unk_C1; /* 1 function */
    /* 0xC2 */ s8 unk_C2; /* 1 function */
    /* 0xC3 */ u8 unk_C3[0x3];
    /* 0xC6 */ s8 unk_C6; /* 1 function */
    /* 0xC7 */ s8 unk_C7; /* 1 function */
    /* 0xC8 */ s8 unk_C8; /* 1 function */
} S_readSeqEnvelope_arg0; /* at least 0xC9 bytes */
```

```c
typedef struct S_gFxBuffers_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_D_800E85C0_8 *unk_20; /* 1 function */
    /* 0x24 */ struct S_D_800E85C0_0 *unk_24; /* 1 function */
} S_gFxBuffers_0; /* at least 0x28 bytes */
```

```c
typedef struct S_alFxNew_arg0_20 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_type6778 *unk_20; /* 1 function */
    /* 0x24 */ struct S_type6777 *unk_24; /* 1 function */
} S_alFxNew_arg0_20; /* at least 0x28 bytes */
```

```c
typedef struct S___osRepairPackId_arg2 {
    /* 0x00 */ u32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ s8 unk_1B; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S___osRepairPackId_arg2; /* at least 0x20 bytes */
```

```c
typedef struct S_getActorPartPos_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x20];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x48];
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0x24];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
} S_getActorPartPos_arg0; /* at least 0xB4 bytes */
```

```c
typedef struct S_spawnParticle_ret {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_spawnParticle_ret; /* at least 0x38 bytes */
```

```c
typedef struct S_particleStep_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x16];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x3];
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_particleStep_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_updateDebrisParticle_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x12];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x3];
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0xC];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_updateDebrisParticle_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_spawnTrailSegment_ret {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2C];
    /* 0x38 */ s8 unk_38; /* 1 function */
    /* 0x39 */ s8 unk_39; /* 1 function */
    /* 0x3A */ s8 unk_3A; /* 1 function */
    /* 0x3B */ s8 unk_3B; /* 1 function */
    /* 0x3C */ s8 unk_3C; /* 1 function */
    /* 0x3D */ s8 unk_3D; /* 1 function */
    /* 0x3E */ s8 unk_3E; /* 1 function */
    /* 0x3F */ s8 unk_3F; /* 1 function */
} S_spawnTrailSegment_ret; /* at least 0x40 bytes */
```

```c
typedef struct S_updateDebugParticle_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x12];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
} S_updateDebugParticle_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_type335 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ u8 unk_20[0x14];
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_type335; /* at least 0x38 bytes */
```

```c
typedef struct S_type372 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ u8 unk_20[0x24];
    /* 0x44 */ struct S_spawnWeaponEffects_arg0 *unk_44; /* 1 function */
    /* 0x48 */ struct S_type375 *unk_48; /* 1 function */
} S_type372; /* at least 0x4C bytes */
```

```c
typedef struct S_type1539 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_type1540 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E[0x2];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_type1539; /* at least 0x38 bytes */
```

```c
typedef struct S_createTextWidget_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_D_80084B38 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xA];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_createTextWidget_ret; /* at least 0x34 bytes */
```

```c
typedef struct S_drawSquadSelectScreen_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07[0x5];
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0xA];
    /* 0x18 */ struct S_drawSquadSelectScreen_arg0_18 *unk_18; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0xA];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D; /* 1 function */
    /* 0x2E */ u8 unk_2E[0x2];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_drawSquadSelectScreen_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_osCreateScheduler_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1E];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x23E];
    /* 0x260 */ s32 unk_260; /* 1 function */
    /* 0x264 */ s32 unk_264; /* 1 function */
    /* 0x268 */ s32 unk_268; /* 1 function */
    /* 0x26C */ s32 unk_26C; /* 1 function */
    /* 0x270 */ s32 unk_270; /* 1 function */
    /* 0x274 */ s32 unk_274; /* 1 function */
    /* 0x278 */ s32 unk_278; /* 1 function */
    /* 0x27C */ s32 unk_27C; /* 1 function */
} S_osCreateScheduler_arg0; /* at least 0x280 bytes */
```

```c
typedef struct S_updateSparkParticle_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1B];
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0xC];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_updateSparkParticle_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_spawnWhiteEffect_ret {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
} S_spawnWhiteEffect_ret; /* at least 0x20 bytes */
```

```c
typedef struct S_mtxScale_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_mtxScale_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_copyMtxRotationTransposed_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_copyMtxRotationTransposed_arg1; /* at least 0x2C bytes */
```

```c
typedef struct S_copyMtxRotationTransposed_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_copyMtxRotationTransposed_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_copyMotionVectors_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_copyMotionVectors_arg1; /* at least 0x2C bytes */
```

```c
typedef struct S_copyMotionVectors_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_copyMotionVectors_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_mtxMultiply3x3_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_mtxMultiply3x3_arg1; /* at least 0x2C bytes */
```

```c
typedef struct S_mtxMultiply3x3_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_mtxMultiply3x3_arg2; /* at least 0x2C bytes */
```

```c
typedef struct S_mtxToQuat_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_mtxToQuat_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_uiRectCreate_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xA];
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
} S_uiRectCreate_ret; /* at least 0x28 bytes */
```

```c
typedef struct S_drawPadBindingPanel_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06[0x12];
    /* 0x18 */ struct S_drawPadBindingPanel_arg0_18 *unk_18; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0xA];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x3];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_drawPadBindingPanel_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_guRotateF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_guRotateF_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_alLoadParam_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alLoadParam_arg2 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadParam_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_bcopy_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_bcopy_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_type1534 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E[0x2];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
} S_type1534; /* at least 0x34 bytes */
```

```c
typedef struct S_resetActorAlertState_arg0 {
    /* 0x00 */ u8 unk_00[0x2C0];
    /* 0x2C0 */ s32 unk_2C0; /* 1 function */
    /* 0x2C4 */ u8 unk_2C4[0x660];
    /* 0x924 */ s32 unk_924; /* 1 function */
    /* 0x928 */ s32 unk_928; /* 1 function */
    /* 0x92C */ s32 unk_92C; /* 1 function */
    /* 0x930 */ s32 unk_930; /* 1 function */
    /* 0x934 */ s32 unk_934; /* 1 function */
    /* 0x938 */ s32 unk_938; /* 1 function */
    /* 0x93C */ s32 unk_93C; /* 1 function */
} S_resetActorAlertState_arg0; /* at least 0x940 bytes */
```

```c
typedef struct S_loadWeaponRecords_arg0 {
    /* 0x00 */ u8 unk_00[0x7C4];
    /* 0x7C4 */ s32 unk_7C4; /* 1 function */
    /* 0x7C8 */ s32 unk_7C8; /* 1 function */
    /* 0x7CC */ s32 unk_7CC; /* 1 function */
    /* 0x7D0 */ s32 unk_7D0; /* 1 function */
    /* 0x7D4 */ u8 unk_7D4[0x84];
    /* 0x858 */ s32 unk_858; /* 1 function */
    /* 0x85C */ s32 unk_85C; /* 1 function */
    /* 0x860 */ s32 unk_860; /* 1 function */
    /* 0x864 */ s32 unk_864; /* 1 function */
} S_loadWeaponRecords_arg0; /* at least 0x868 bytes */
```

```c
typedef struct S_type3700 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x48];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
} S_type3700; /* at least 0x68 bytes */
```

```c
typedef struct S_strToDouble_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
} S_strToDouble_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_layoutWidgetChain_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_layoutWidgetChain_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x14];
    /* 0x24 */ struct S_layoutWidgetChain_arg0_28 *unk_24; /* 1 function */
    /* 0x28 */ struct S_layoutWidgetChain_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ struct S_layoutWidgetChain_arg0_28 *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30; /* 1 function */
    /* 0x31 */ u8 unk_31[0x3];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
} S_layoutWidgetChain_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_updateObjBounds_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_D_800B4BD8 *unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_updateObjBounds_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_alResampleNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleNew_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_alRaw16Pull_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alRaw16Pull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alRaw16Pull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_updateProjectile_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1E];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0xC];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_updateProjectile_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_type229 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_type229; /* at least 0x2C bytes */
```

```c
typedef struct S_updateBounceMotion_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_updateBounceMotion_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_type338 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x20];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_type338; /* at least 0x44 bytes */
```

```c
typedef struct S_stepEffectParticle_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_stepEffectParticle_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_initItemMatrices_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_initItemMatrices_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_initItemMatrices_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_type1671 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type1671; /* at least 0x14 bytes */
```

```c
typedef struct S_type1673 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type1673; /* at least 0x14 bytes */
```

```c
typedef struct S_turnActorToYaw_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x6C4];
    /* 0x6FC */ f32 unk_6FC; /* 1 function */
    /* 0x700 */ u8 unk_700[0x8];
    /* 0x708 */ f32 unk_708; /* 1 function */
    /* 0x70C */ f32 unk_70C; /* 1 function */
    /* 0x710 */ s32 unk_710; /* 1 function */
    /* 0x714 */ f32 unk_714; /* 1 function */
    /* 0x718 */ f32 unk_718; /* 1 function */
} S_turnActorToYaw_arg0; /* at least 0x71C bytes */
```

```c
typedef struct S_writeEntryBlock_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x20];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x1C];
    /* 0x50 */ struct S_packEntry_arg1 *unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_writeEntryBlock_arg1; /* at least 0x60 bytes */
```

```c
typedef struct S_readSeqEnvelope_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
} S_readSeqEnvelope_arg1; /* at least 0x7 bytes */
```

```c
typedef struct S_readPackedObjPosition_arg0 {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x44];
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0x4];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0x12];
    /* 0xA2 */ s16 unk_A2; /* 1 function */
    /* 0xA4 */ s16 unk_A4; /* 1 function */
} S_readPackedObjPosition_arg0; /* at least 0xA6 bytes */
```

```c
typedef struct S_guOrthoF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_guOrthoF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_alFxNew_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ struct S_alFxNew_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_alFxNew_arg0_14 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_alFxNew_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
    /* 0x25 */ u8 unk_25[0x3];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_alFxNew_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_type6778 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0xC];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xE];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type6778; /* at least 0x30 bytes */
```

```c
typedef struct S_alResamplePull_arg0 {
    /* 0x00 */ struct S_alResamplePull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function; also u8 at 0x27 */
} S_alResamplePull_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_D_800C1F80 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_800C1F80; /* at least 0x40 bytes */
```

```c
typedef struct S_D_800E83E8 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_800E83E8; /* at least 0x40 bytes */
```

```c
typedef struct S_D_800C1BD0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_D_800C1BD0; /* at least 0x18 bytes */
```

```c
typedef struct S_type61 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x1];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function; also u8 at 0x7 */
} S_type61; /* at least 0x8 bytes */
```

```c
typedef struct S_type64 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x1];
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function; also u8 at 0x7 */
} S_type64; /* at least 0x8 bytes */
```

```c
typedef struct S_drawTransformedObj_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_drawTransformedObj_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_drawObjWithTransform_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_drawObjWithTransform_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_drawFlickerEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x18];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_drawFlickerEffect_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_rotateMatrixAroundX_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_rotateMatrixAroundX_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_rotateMatrixAroundY_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x14];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_rotateMatrixAroundY_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_rotateMatrixAroundZ_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
} S_rotateMatrixAroundZ_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_classifyBoxFrustum_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_classifyBoxFrustum_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_aabbOverlaps_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_aabbOverlaps_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_aabbOverlaps_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_aabbOverlaps_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_pointInBox_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_pointInBox_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_isBoxInView_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_isBoxInView_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_rebuildObjMatrix_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x20];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_rebuildObjMatrix_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_rebaseElemPositions_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_rebaseElemPositions_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
} S_rebaseElemPositions_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_type1795 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
} S_type1795; /* at least 0x8 bytes */
```

```c
typedef struct S_gActorPool_0 {
    /* 0x00 */ u8 unk_00[0x80];
    /* 0x80 */ struct S_type2470 *unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0x80];
    /* 0x104 */ struct S_type2471 *unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x80];
    /* 0x188 */ struct S_type2472 *unk_188; /* 1 function */
    /* 0x18C */ u8 unk_18C[0x80];
    /* 0x20C */ struct S_type2473 *unk_20C; /* 1 function */
    /* 0x210 */ u8 unk_210[0x80];
    /* 0x290 */ struct S_type2474 *unk_290; /* 1 function */
    /* 0x294 */ u8 unk_294[0x80];
    /* 0x314 */ struct S_type2475 *unk_314; /* 1 function */
} S_gActorPool_0; /* at least 0x318 bytes */
```

```c
typedef struct S_gObjPool_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x74];
    /* 0x80 */ struct S_type2583 *unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0xC60];
    /* 0xCE4 */ f32 unk_CE4; /* 1 function */
    /* 0xCE8 */ u8 unk_CE8[0x60];
    /* 0xD48 */ s16 unk_D48; /* 1 function */
} S_gObjPool_0; /* at least 0xD4A bytes */
```

```c
typedef struct S_type3001 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x588];
    /* 0x594 */ f32 unk_594; /* 1 function */
    /* 0x598 */ f32 unk_598; /* 1 function */
    /* 0x59C */ f32 unk_59C; /* 1 function */
} S_type3001; /* at least 0x5A0 bytes */
```

```c
typedef struct S_kNameCodeTable {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function; also s8 at 0x5; also s8 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_kNameCodeTable; /* at least 0x10 bytes */
```

```c
typedef struct S_findOverlappingActor_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
} S_findOverlappingActor_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_saveEntryList_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x28];
    /* 0x48 */ struct S_saveEntryList_arg1_48 *unk_48; /* 1 function */
} S_saveEntryList_arg1; /* at least 0x4C bytes */
```

```c
typedef struct S_drawTextWidget_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_drawTextWidget_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x18];
    /* 0x24 */ struct S_loadTextPointer_arg0 *unk_24; /* 1 function */
    /* 0x28 */ struct S_drawTextWidget_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
} S_drawTextWidget_arg0; /* at least 0x36 bytes */
```

```c
typedef struct S_drawSlider_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ struct S_drawSlider_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ struct S_drawSlider_arg0_10 *unk_10; /* 1 function */
} S_drawSlider_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_drawDebriefPanel_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06[0x22];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x1];
    /* 0x2D */ s8 unk_2D; /* 1 function */
} S_drawDebriefPanel_arg0; /* at least 0x2E bytes */
```

```c
typedef struct S_copySaveIfValid_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x168];
    /* 0x178 */ s32 unk_178; /* 1 function */
    /* 0x17C */ s32 unk_17C; /* 1 function */
} S_copySaveIfValid_arg1; /* at least 0x180 bytes */
```

```c
typedef struct S_clearAudioVoiceState_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x28];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x2C];
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
} S_clearAudioVoiceState_arg0; /* at least 0x7C bytes */
```

```c
typedef struct S_readPackedObjPosition_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
} S_readPackedObjPosition_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_seqCmdStartVoice_arg0 {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x2C];
    /* 0x78 */ struct S_relocateVoiceBank_arg0 *unk_78; /* 1 function */
    /* 0x7C */ struct S_seqChannelPlayNote_arg0_7C *unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x1E];
    /* 0x9E */ s16 unk_9E; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x10];
    /* 0xB0 */ s16 unk_B0; /* 1 function */
} S_seqCmdStartVoice_arg0; /* at least 0xB2 bytes */
```

```c
typedef struct S_osCreateMesgQueue_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osCreateMesgQueue_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_lowPassCalcCoefs_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x12];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_lowPassCalcCoefs_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_alLoadNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadNew_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_alEnvmixerParam_arg0 {
    /* 0x00 */ struct S_alEnvmixerParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_alEnvmixerParam_arg2 *unk_3C; /* 1 function */
    /* 0x40 */ struct S_alEnvmixerParam_arg2 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerParam_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_initAudioFilter_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_initAudioFilter_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_alResampleParam_arg0 {
    /* 0x00 */ struct S_alResampleParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleParam_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_filterBufferDL_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_filterBufferDL_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800BEDF0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u8 unk_70[0xA8];
    /* 0x118 */ u64 unk_118; /* 1 function */
} S_D_800BEDF0; /* at least 0x120 bytes */
```

```c
typedef struct S___osRepairPackId_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x1];
    /* 0x1B */ u8 unk_1B; /* 1 function */
} S___osRepairPackId_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S___osPfsRWInode_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x48];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osPfsRWInode_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_type67 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function; also u8 at 0x7 */
} S_type67; /* at least 0x8 bytes */
```

```c
typedef struct S_type72 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function; also u8 at 0x7 */
} S_type72; /* at least 0x8 bytes */
```

```c
typedef struct S_type77 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function; also u8 at 0x7 */
} S_type77; /* at least 0x8 bytes */
```

```c
typedef struct S_type82 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function; also u8 at 0x7 */
} S_type82; /* at least 0x8 bytes */
```

```c
typedef struct S_type140 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function; also u8 at 0x7 */
} S_type140; /* at least 0x8 bytes */
```

```c
typedef struct S_armTaskRecord_arg1 {
    /* 0x00 */ u8 unk_00[0x70];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x10];
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
} S_armTaskRecord_arg1; /* at least 0x94 bytes */
```

```c
typedef struct S_setPathIndexAndOffset_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_setPathIndexAndOffset_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
} S_setPathIndexAndOffset_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_type2354 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x9];
    /* 0x17 */ s8 unk_17; /* 1 function */
} S_type2354; /* at least 0x18 bytes */
```

```c
typedef struct S_type2375 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xC];
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s8 unk_14; /* 1 function */
    /* 0x15 */ s8 unk_15; /* 1 function */
    /* 0x16 */ s8 unk_16; /* 1 function */
} S_type2375; /* at least 0x17 bytes */
```

```c
typedef struct S_gSpinState_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x74];
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ struct S_type2537 *unk_84; /* 1 function */
} S_gSpinState_0; /* at least 0x88 bytes */
```

```c
typedef struct S_popActorActionEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x128];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x188];
    /* 0x2B8 */ s32 unk_2B8; /* 1 function */
    /* 0x2BC */ s32 unk_2BC; /* 1 function */
    /* 0x2C0 */ u8 unk_2C0[0x8];
    /* 0x2C8 */ s32 unk_2C8; /* 1 function */
} S_popActorActionEntry_arg0; /* at least 0x2CC bytes */
```

```c
typedef struct S_advanceActorAction_arg0 {
    /* 0x00 */ u8 unk_00[0x128];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x188];
    /* 0x2B8 */ s32 unk_2B8; /* 1 function */
    /* 0x2BC */ s32 unk_2BC; /* 1 function */
    /* 0x2C0 */ u8 unk_2C0[0x8];
    /* 0x2C8 */ s32 unk_2C8; /* 1 function */
} S_advanceActorAction_arg0; /* at least 0x2CC bytes */
```

```c
typedef struct S_replaceActorAction_arg0 {
    /* 0x00 */ u8 unk_00[0x128];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x188];
    /* 0x2B8 */ s32 unk_2B8; /* 1 function */
    /* 0x2BC */ s32 unk_2BC; /* 1 function */
    /* 0x2C0 */ u8 unk_2C0[0x8];
    /* 0x2C8 */ s32 unk_2C8; /* 1 function */
} S_replaceActorAction_arg0; /* at least 0x2CC bytes */
```

```c
typedef struct S_pushWaypoint_arg0 {
    /* 0x00 */ u8 unk_00[0x2D4];
    /* 0x2D4 */ s32 unk_2D4; /* 1 function */
    /* 0x2D8 */ s32 unk_2D8; /* 1 function */
    /* 0x2DC */ s32 unk_2DC; /* 1 function */
    /* 0x2E0 */ s32 unk_2E0; /* 1 function */
    /* 0x2E4 */ u8 unk_2E4[0x410];
    /* 0x6F4 */ s32 unk_6F4; /* 1 function */
} S_pushWaypoint_arg0; /* at least 0x6F8 bytes */
```

```c
typedef struct S_type3033 {
    /* 0x00 */ u8 unk_00[0x454];
    /* 0x454 */ f32 unk_454; /* 1 function */
    /* 0x458 */ f32 unk_458; /* 1 function */
    /* 0x45C */ f32 unk_45C; /* 1 function */
    /* 0x460 */ u8 unk_460[0x2A8];
    /* 0x708 */ f32 unk_708; /* 1 function */
    /* 0x70C */ f32 unk_70C; /* 1 function */
} S_type3033; /* at least 0x710 bytes */
```

```c
typedef struct S_updateLayoutChildren_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_releaseTimedEffect_arg0 *unk_28; /* 1 function */
    /* 0x2C */ struct S_releaseTimedEffect_arg0 *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30; /* 1 function */
    /* 0x31 */ u8 unk_31[0x9];
    /* 0x3A */ s16 unk_3A; /* 1 function */
} S_updateLayoutChildren_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_appendWidgetChild_arg1 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_appendWidgetChild_arg1_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1C];
    /* 0x2C */ u8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0x1];
    /* 0x2E */ u8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F[0x9];
    /* 0x38 */ struct S_appendWidgetChild_arg1 *unk_38; /* 1 function */
    /* 0x3C */ struct S_appendWidgetChild_arg1 *unk_3C; /* 1 function */
} S_appendWidgetChild_arg1; /* at least 0x40 bytes */
```

```c
typedef struct S_addButtonListener_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
} S_addButtonListener_ret; /* at least 0xC bytes */
```

```c
typedef struct S_setHudMapObjLayout_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_D_800B4BD8 *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x24];
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ s16 unk_4E; /* 1 function */
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
} S_setHudMapObjLayout_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_drawWidgetMarkers_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_setMenuScrollParams_arg0 *unk_24; /* 1 function */
    /* 0x28 */ struct S_drawWidgetMarkers_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34; /* 1 function */
} S_drawWidgetMarkers_arg0; /* at least 0x35 bytes */
```

```c
typedef struct S_hudBarInit_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x64];
    /* 0x74 */ s32 unk_74; /* 1 function */
} S_hudBarInit_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_type5665 {
    /* 0x00 */ u8 unk_00[0xF];
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ u8 unk_10[0x7];
    /* 0x17 */ u8 unk_17; /* 1 function */
    /* 0x18 */ u8 unk_18[0x7];
    /* 0x1F */ u8 unk_1F; /* 1 function */
    /* 0x20 */ u8 unk_20[0x6];
    /* 0x26 */ u8 unk_26; /* 1 function */
    /* 0x27 */ u8 unk_27; /* 1 function */
} S_type5665; /* at least 0x28 bytes */
```

```c
typedef struct S_writeEntryBlock_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x2C0];
    /* 0x2D0 */ s32 unk_2D0; /* 1 function */
} S_writeEntryBlock_arg0; /* at least 0x2D4 bytes */
```

```c
typedef struct S_loadChannelStreams_arg1 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x1C];
    /* 0x50 */ struct S_loadChannelStreams_arg1_50 *unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ struct S_loadChannelStreams_arg1_5C *unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x118];
    /* 0x178 */ struct S_findPointFlagMask_arg0 *unk_178; /* 1 function */
    /* 0x17C */ struct S_unpackEntry_arg2 *unk_17C; /* 1 function */
} S_loadChannelStreams_arg1; /* at least 0x180 bytes */
```

```c
typedef struct S_osRecvMesg_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_osRecvMesg_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osRecvMesg_arg0_14 *unk_14; /* 1 function */
} S_osRecvMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_osSendMesg_arg0 {
    /* 0x00 */ struct S_osSendMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osSendMesg_arg0_14 *unk_14; /* 1 function */
} S_osSendMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_alLoadParam_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ struct S_alLoadParam_arg2_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_alLoadParam_arg2_10 *unk_10; /* 1 function */
} S_alLoadParam_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_type7082 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_type7082; /* at least 0x10 bytes */
```

```c
typedef struct S_type7094 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_type7094; /* at least 0x14 bytes */
```

```c
typedef struct S___osDevMgrMain_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S___osDevMgrMain_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_osJamMesg_arg0 {
    /* 0x00 */ struct S_osJamMesg_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_osJamMesg_arg0_14 *unk_14; /* 1 function */
} S_osJamMesg_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_type1 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_type1; /* at least 0x50 bytes */
```

```c
typedef struct S_type2 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_type2; /* at least 0x50 bytes */
```

```c
typedef struct S_drawTexQuad_arg3 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_drawTexQuad_arg3; /* at least 0x4 bytes */
```

```c
typedef struct S_drawTexEntryQuad_arg3 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_drawTexEntryQuad_arg3; /* at least 0x4 bytes */
```

```c
typedef struct S_handleBulletImpact_arg2 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0xA];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F; /* 1 function */
} S_handleBulletImpact_arg2; /* at least 0x10 bytes */
```

```c
typedef struct S_type195 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x6];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_type195; /* at least 0xE bytes */
```

```c
typedef struct S_updateGlassShard_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x8];
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_updateGlassShard_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_applyActorMotionToLevelEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x20];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_applyActorMotionToLevelEntry_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_runRspUcodeTask_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_runRspUcodeTask_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_setMatrixTranslation_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_setMatrixTranslation_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_floatMtxToFixed_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_floatMtxToFixed_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8007C728 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_D_8007C728_4 *unk_04; /* 1 function */
    /* 0x08 */ struct S_updateOptionsMenu_ret *unk_08; /* 1 function */
    /* 0x0C */ struct S_updateOptionsMenu_ret *unk_0C; /* 1 function */
} S_D_8007C728; /* at least 0x10 bytes */
```

```c
typedef struct S_gfxSetScissor_arg0 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x4];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
} S_gfxSetScissor_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_D_8007E1E0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_8007E1E0; /* at least 0x10 bytes */
```

```c
typedef struct S_gViMode {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_gViMode; /* at least 0x10 bytes */
```

```c
typedef struct S_aabbOverlapXY_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
} S_aabbOverlapXY_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_projectPointToPlane_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_projectPointToPlane_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_mtxToQuat_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_mtxToQuat_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_eulerToQuat_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_eulerToQuat_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_addVec4f_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_addVec4f_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_addVec4f_arg2 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_addVec4f_arg2; /* at least 0x10 bytes */
```

```c
typedef struct S_addVec4f_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_addVec4f_arg0; /* at least 0x10 bytes */
```
