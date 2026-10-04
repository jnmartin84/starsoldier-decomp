#include "common.h"

void Script_Start(ScriptState *script, s32 addr, s32 base);
s32 Obj_Destroy();
extern ExplosionSoundRow D_800702BC[];
extern CutsceneShip gCutsceneShip;
void *File_LoadCompressed(s32, s32);
void *memcpy(void *, const void *, u32);
void Effect_SpawnDelayedShot();
extern f32 D_800A10FC;
extern f32 D_800A1114;
extern f32 D_800A1118;
extern f32 D_800A111C;
extern f32 D_800A112C;
extern f32 D_800A1144;
extern f32 D_800A1148;
extern f32 D_800A114C;
extern f32 D_800A115C;
extern f32 D_800A1174;
extern f32 D_800A1178;
extern f32 D_800A117C;
s32 ObjTask_ClearAll();
u32 Script_ResolveAddress(u32 addr, s32 base);
s32 Script_ReadWord(s32 *word);
s32 Script_AllocScratch(s32 *scratch, s32 size);
void Script_FreeScratch(s32 *scratch);
void ScriptCmd_Halt(s32 obj);
void ScriptCmd_SetSpawnLists(s32 obj);
void ScriptCmd_SetTimeAnnouncements(s32 obj);
void ScriptCmd_ClearTicker(s32 obj);
void ScriptCmd_PlayModeMusic(s32 obj);
void ScriptCmd_RunDeathScript(Obj *obj);
void ScriptCmd_Jump(Obj *obj);
void ScriptCmd_WaitUntilOnScreen(Obj *obj);
void ScriptCmd_WaitCameraPaths(s32 obj);
void ScriptCmd_WaitCameraSceneScripts(s32 obj);
void ScriptCmd_WaitSignal2(s32 obj);
void ScriptCmd_SetBranchTable(Obj *obj);
void ScriptCmd_JumpToResumePoint(Obj *obj);
void ScriptCmd_FreeSelf(void);
void ScriptCmd_SetStageEndScript(s32 obj);
void ScriptCmd_StartAppearCheck(Obj *obj);
void ScriptCmd_ClearStage(s32 obj);
void ScriptCmd_UnlimitPlayerX(s32 obj);
void ScriptCmd_DisableClear(s32 obj);
void ScriptCmd_FreezeTimeLimit(s32 obj);
void ScriptCmd_StopTimedSpawns(s32 obj);
void ScriptCmd_DisableThrusters(Obj *obj);
void ScriptCmd_AlignPivotDepth(Obj *obj);
void ScriptCmd_MirrorIfLeftOfPlayer(Obj *obj);
void ScriptCmd_SetPosXToPlayer(Obj *obj);
void ScriptCmd_SetPosYToPlayer(Obj *obj);
void ScriptCmd_StopTimeoutSpiral(Obj *obj);
void ScriptCmd_StopMotion(Obj *obj);
void ScriptCmd_StopSpawnBurst(Obj *obj);
void ScriptCmd_StopCourseWave(s32 obj);
void ScriptCmd_ShutOffPlayerThruster(s32 obj);
void ScriptCmd_FirePlayerExArms2(s32 obj);
void ScriptCmd_WaitPlayerExArms(s32 obj);
void ScriptCmd_SpawnCharge(s32 obj);
void ScriptCmd_SpawnTimedCharge(s32 obj);
void ScriptCmd_SpawnLensFlare(Obj *obj);
void ScriptCmd_WaitFade(s32 obj);
void ScriptCmd_SpawnVortex4(s32 obj);
void ScriptCmd_SpawnSlowRing(s32 obj);
void ScriptCmd_PlayPickedSound(Obj *obj);
void ScriptCmd_FadeOutPickedSound(Obj *obj);
void ScriptCmd_LeaveParent(Obj *obj);
void ScriptCmd_ClearSignals(s32 obj);
void ScriptCmd_ResetScreenEffects(s32 obj);

/* The behaviours (sCurScript->unk2C indexes it). */
void (*sScriptCmdTable[SCRIPT_CMD_COUNT + 1])(Obj *) = {
    (void (*)(Obj *)) ScriptCmd_Halt,
    ScriptCmd_SetSubtype,
    ScriptCmd_StartCameraScene,
    ScriptCmd_SetExplosionSoundBank,
    ScriptCmd_SetCameraRotationOrder,
    ScriptCmd_SetCameraPos,
    ScriptCmd_SetCameraAngles,
    ScriptCmd_SetStageEventFlags,
    ScriptCmd_ClearStageEventFlags,
    ScriptCmd_WaitStageEventFlags,
    (void (*)(Obj *)) ScriptCmd_SetSpawnLists,
    ScriptCmd_SpreadJoints,
    ScriptCmd_AwardZegBonus,
    ScriptCmd_AwardBonus,
    (void (*)(Obj *)) ScriptCmd_SetTimeAnnouncements,
    ScriptCmd_AddTickerMessage,
    (void (*)(Obj *)) ScriptCmd_ClearTicker,
    (void (*)(Obj *)) ScriptCmd_PlayModeMusic,
    ScriptCmd_SetScale,
    ScriptCmd_SetPlayerRumble,
    ScriptCmd_SetDeathScript,
    ScriptCmd_SetDamageScript,
    ScriptCmd_RunDeathScript,
    ScriptCmd_Call,
    ScriptCmd_Return,
    ScriptCmd_EndBranch,
    ScriptCmd_ReturnIfNoBranch,
    ScriptCmd_Jump,
    ScriptCmd_Wait,
    ScriptCmd_WaitUntilOnScreen,
    ScriptCmd_WaitCourseNode,
    ScriptCmd_WaitCourseDistance,
    ScriptCmd_WaitBonusGroup,
    (void (*)(Obj *)) ScriptCmd_WaitCameraPaths,
    (void (*)(Obj *)) ScriptCmd_WaitCameraSceneScripts,
    ScriptCmd_WaitChildGone,
    ScriptCmd_WaitGrandchildGone,
    ScriptCmd_WaitChildrenIdle,
    ScriptCmd_WaitSiblingsIdle,
    (void (*)(Obj *)) ScriptCmd_WaitSignal2,
    ScriptCmd_LoopStart,
    ScriptCmd_LoopEnd,
    ScriptCmd_SetBranchTable,
    ScriptCmd_CallBranchByIndex,
    ScriptCmd_CallQueuedBranch,
    ScriptCmd_CallBranchIfChildBusy,
    ScriptCmd_CallRandomBranch,
    ScriptCmd_SetResumePoint,
    ScriptCmd_RestartFamily,
    ScriptCmd_JumpToResumePoint,
    ScriptCmd_FreeKind,
    (void (*)(Obj *)) ScriptCmd_FreeSelf,
    ScriptCmd_WaitPlayerNearX,
    ScriptCmd_WaitPlayerNearY,
    (void (*)(Obj *)) ScriptCmd_SetStageEndScript,
    ScriptCmd_BranchOnStageEnd,
    ScriptCmd_WaitKindNearX,
    ScriptCmd_WaitKindNearY,
    ScriptCmd_SetFlags,
    ScriptCmd_ClearFlags,
    ScriptCmd_SetFamilyFlags,
    ScriptCmd_ClearFamilyFlags,
    ScriptCmd_SetFlags2,
    ScriptCmd_ClearFlags2,
    ScriptCmd_StartAppearCheck,
    (void (*)(Obj *)) ScriptCmd_ClearStage,
    ScriptCmd_SetTranslationScale,
    ScriptCmd_SetStageStateFlags,
    ScriptCmd_ClearStageStateFlags,
    ScriptCmd_LimitPlayerX,
    (void (*)(Obj *)) ScriptCmd_UnlimitPlayerX,
    ScriptCmd_SetClearColor,
    (void (*)(Obj *)) ScriptCmd_DisableClear,
    ScriptCmd_SetRouteFlags,
    ScriptCmd_SetRouteFlagsIfAll,
    ScriptCmd_SetRouteFlagsIfNone,
    ScriptCmd_ClearRouteFlags,
    ScriptCmd_StartTimeLimit,
    (void (*)(Obj *)) ScriptCmd_FreezeTimeLimit,
    ScriptCmd_StartTimedSpawns,
    (void (*)(Obj *)) ScriptCmd_StopTimedSpawns,
    ScriptCmd_StartDriftModels,
    ScriptCmd_SetPos,
    ScriptCmd_AddRandomPosX,
    ScriptCmd_AddRandomPosY,
    ScriptCmd_AddRandomPosZ,
    ScriptCmd_SetRot,
    ScriptCmd_SetHeading,
    ScriptCmd_SetKind,
    ScriptCmd_ChangeModel,
    ScriptCmd_SetScreenX,
    ScriptCmd_SetScreenY,
    ScriptCmd_SetRandomScreenX,
    ScriptCmd_SetRandomScreenY,
    ScriptCmd_SetDepth,
    ScriptCmd_AddSpawnOffsetByIndex,
    ScriptCmd_AddRotByIndex,
    ScriptCmd_SetTurnRate,
    ScriptCmd_SetRotationOrder,
    ScriptCmd_AddPos,
    ScriptCmd_AddPosMirrored,
    ScriptCmd_AddRot,
    ScriptCmd_AddHeading,
    ScriptCmd_ResetStageStart,
    ScriptCmd_SetMirrorAxes,
    ScriptCmd_AllocThrusters,
    ScriptCmd_SetThruster,
    ScriptCmd_ShutOffThruster,
    ScriptCmd_EnableThrusters,
    ScriptCmd_DisableThrusters,
    ScriptCmd_SetSpeed,
    ScriptCmd_CreateBonusGroup,
    ScriptCmd_SpawnRepeated,
    ScriptCmd_Spawn,
    ScriptCmd_Unplace,
    ScriptCmd_UnplaceAndAttachChildren,
    ScriptCmd_Detach,
    ScriptCmd_SetSubtype2,
    ScriptCmd_SetPivot,
    ScriptCmd_AlignPivotDepth,
    ScriptCmd_SetAimOrigin,
    ScriptCmd_AddSpawnOffset,
    ScriptCmd_SetScreenXFacingPlayer,
    ScriptCmd_MirrorIfLeftOfPlayer,
    ScriptCmd_SetPosXToPlayer,
    ScriptCmd_SetPosYToPlayer,
    ScriptCmd_FreeWhenPassed,
    ScriptCmd_SetAlpha,
    ScriptCmd_StartTimeoutSpiral,
    ScriptCmd_StopTimeoutSpiral,
    ScriptCmd_SetSpin,
    ScriptCmd_BeginSplineMove,
    ScriptCmd_SplineMove,
    ScriptCmd_StopMotion,
    ScriptCmd_StartWobble,
    ScriptCmd_StartTurnTo,
    ScriptCmd_StartPush,
    ScriptCmd_StartSplineSpeed,
    ScriptCmd_StartOscillate,
    ScriptCmd_StartSplineDepth,
    ScriptCmd_StartMove,
    ScriptCmd_StartRampAlpha,
    ScriptCmd_PlayAnimThenReverse,
    ScriptCmd_SpawnEntities,
    ScriptCmd_SpawnEntitiesAtJoint,
    ScriptCmd_StartSpawnBurst,
    ScriptCmd_SpawnEntitiesWithFlags,
    ScriptCmd_SpawnEntityVolley,
    ScriptCmd_SpawnEntitiesIfFar,
    ScriptCmd_CancelEntities,
    ScriptCmd_CancelParentEntities,
    ScriptCmd_CancelEntityGroup,
    ScriptCmd_StopSpawnBurst,
    ScriptCmd_SetAnimPose,
    ScriptCmd_PlayAnim,
    ScriptCmd_SetCoursePointPose,
    ScriptCmd_PlayCoursePointAnim,
    ScriptCmd_StartBlendAnimation,
    ScriptCmd_BuildCoursePath,
    ScriptCmd_SetFog,
    ScriptCmd_TweenCourseSpeed,
    ScriptCmd_StartCourseScroll,
    ScriptCmd_TweenCourseHeadingX,
    ScriptCmd_TweenCourseRotationY,
    ScriptCmd_TweenCourseHeadingZ,
    ScriptCmd_SetCourseRotationOrder,
    ScriptCmd_CheckSecretPath,
    ScriptCmd_TweenCoursePosX,
    ScriptCmd_TweenCoursePosY,
    ScriptCmd_TweenCoursePosZ,
    ScriptCmd_TweenCameraPosX,
    ScriptCmd_TweenCameraPosY,
    ScriptCmd_TweenCameraPosZ,
    ScriptCmd_TweenCameraAngleX,
    ScriptCmd_TweenCameraAngleY,
    ScriptCmd_TweenCameraAngleZ,
    ScriptCmd_TweenCoursePosXByDistance,
    ScriptCmd_TweenCoursePosZByDistance,
    ScriptCmd_StartCourseTurnAtX,
    ScriptCmd_StartCourseWave,
    (void (*)(Obj *)) ScriptCmd_StopCourseWave,
    ScriptCmd_AnchorCourseWave,
    ScriptCmd_AnchorCourseWaveHere,
    ScriptCmd_SetCourseWaveDrift,
    ScriptCmd_PreloadCourseImages,
    ScriptCmd_StartCourseBackdrop,
    ScriptCmd_SetCourseBackdropDepth,
    ScriptCmd_FreeCourseLayer,
    ScriptCmd_StartCourseImage,
    ScriptCmd_ScrollCourseImage,
    ScriptCmd_StartCourseModel,
    ScriptCmd_SetCourseNodeDrawCount,
    ScriptCmd_SetPlayerSignal,
    ScriptCmd_SetPlayerFlags,
    ScriptCmd_ClearPlayerFlags,
    ScriptCmd_IgnitePlayerThruster,
    (void (*)(Obj *)) ScriptCmd_ShutOffPlayerThruster,
    ScriptCmd_WaitPlayerSignalCleared,
    ScriptCmd_SetPosToPlayer,
    ScriptCmd_FlashRingAtPlayer,
    (void (*)(Obj *)) ScriptCmd_FirePlayerExArms2,
    (void (*)(Obj *)) ScriptCmd_WaitPlayerExArms,
    ScriptCmd_RollPlayer,
    ScriptCmd_KillEffectKind,
    (void (*)(Obj *)) ScriptCmd_SpawnCharge,
    (void (*)(Obj *)) ScriptCmd_SpawnTimedCharge,
    ScriptCmd_SpawnTextSmall,
    ScriptCmd_SpawnTextLarge,
    ScriptCmd_SpawnScreenImage,
    ScriptCmd_SpawnSprite,
    ScriptCmd_SpawnSpriteJittered,
    ScriptCmd_SpawnParticle,
    ScriptCmd_SetEmitterList,
    ScriptCmd_EnableEmitter,
    ScriptCmd_DisableEmitter,
    (void (*)(Obj *)) ScriptCmd_SpawnDelayedShot,
    ScriptCmd_SpawnShakeRamp,
    ScriptCmd_SpawnBeam,
    ScriptCmd_SpawnLensFlare,
    ScriptCmd_SpawnScreenNoise,
    ScriptCmd_StartFade,
    ScriptCmd_StartFadeToAlpha,
    (void (*)(Obj *)) ScriptCmd_WaitFade,
    ScriptCmd_SetMotionBlur,
    ScriptCmd_SetFlash,
    ScriptCmd_SpawnExplosion,
    ScriptCmd_SpawnVortex,
    ScriptCmd_SpawnTube,
    ScriptCmd_SpawnBigVortex,
    ScriptCmd_SpawnVortex2,
    ScriptCmd_SpawnVortex3,
    (void (*)(Obj *)) ScriptCmd_SpawnVortex4,
    ScriptCmd_SpawnGlow,
    (void (*)(Obj *)) ScriptCmd_SpawnSlowRing,
    ScriptCmd_SpawnRingStack,
    ScriptCmd_PlaySound,
    ScriptCmd_StopSound,
    ScriptCmd_PlaySoundAtSelf,
    ScriptCmd_PlayTrackedSound,
    ScriptCmd_StopTrackedSound,
    ScriptCmd_PlayMusic,
    ScriptCmd_FadeOutMusic,
    ScriptCmd_SetSoundFxMix,
    ScriptCmd_WaitMusicChannelVolume,
    ScriptCmd_PickSoundFromSet,
    ScriptCmd_PlayPickedSound,
    ScriptCmd_FadeOutPickedSound,
    ScriptCmd_PlayKindSound0,
    ScriptCmd_PlayKindSound1,
    ScriptCmd_PlayKindSound2,
    ScriptCmd_PlayFreeSound,
    ScriptCmd_StopPickedSound,
    ScriptCmd_SetSoundDistanceModel,
    ScriptCmd_PlayPanningSound,
    ScriptCmd_QueueVoice,
    ScriptCmd_AllocChildren,
    ScriptCmd_SpawnPart,
    ScriptCmd_KillChildren,
    ScriptCmd_QueueChildBranch,
    ScriptCmd_QueueSiblingBranch,
    ScriptCmd_QueueGrandchildBranch,
    ScriptCmd_KillSibling,
    ScriptCmd_LeaveParent,
    ScriptCmd_KillParent,
    ScriptCmd_FlagParentJoint,
    ScriptCmd_LoadStageBank,
    (void (*)(Obj *)) ScriptCmd_ClearSignals,
    ScriptCmd_SetByte,
    ScriptCmd_IncrementByte,
    ScriptCmd_CallByByte,
    ScriptCmd_WaitByte,
    ScriptCmd_SetSharedBranchTable,
    ScriptCmd_AdvanceSharedBranch,
    ScriptCmd_CallSharedBranch,
    ScriptCmd_SetPoolColor,
    ScriptCmd_WaitByDifficulty,
    ScriptCmd_LoopStartByDifficulty,
    ScriptCmd_LoopEndIfEasy,
    ScriptCmd_LoopEndUnlessHard,
    ScriptCmd_CallIfHard,
    ScriptCmd_StartSpawnBurstByDifficulty,
    ScriptCmd_SpawnEntityVolleyByDifficulty,
    ScriptCmd_SpawnEntitiesByDifficulty,
    ScriptCmd_PlayAnimByDifficulty,
    ScriptCmd_SetTurnRateByDifficulty,
    ScriptCmd_StartSplineSpeedByDifficulty,
    ScriptCmd_SetSpeedByDifficulty,
    ScriptCmd_PlaySoundByDifficulty,
    ScriptCmd_WaitSkippable,
    ScriptCmd_CallIfSkipping,
    (void (*)(Obj *)) ScriptCmd_ResetScreenEffects,
    NULL,
};
/* Spawn templates (0x470 bytes) that no code names: the course scripts in the asset region
 * point into them (0x80075FA0, 0x80076090, 0x80076128, 0x800761A8, 0x8007627C, ...). */
u32 sBuiltinScripts[284] = {
    0x42D20000, 0x40A00000, 0x42D40000, 0x00000000,
    0x42220000, 0xC14B3333, 0x40A9999A, 0x40400000,
    0x40A00000, 0x42D40000, 0x3F800000, 0xC2220000,
    0xC14B3333, 0x40A9999A, 0x40400000, 0x40A00000,
    0x42D40000, 0x40000000, 0x416E6666, 0xC1D4CCCD,
    0xC141999A, 0x3FC00000, 0x40A00000, 0x42D40000,
    0x40400000, 0xC16E6666, 0xC1D4CCCD, 0xC141999A,
    0x3FC00000, 0x40A00000, 0x42D40000, 0x40800000,
    0x00000000, 0xC1A33333, 0xC1233333, 0x40400000,
    0x40A00000, 0x42D80000, 0xBF800000, 0x41C00000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x40000000,
    0x40400000, 0x00102240, 0x000100FF, 0x00B804FF,
    0x65FFFFFF, 0xFFFFFF00, 0x00000000, 0x43140000,
    0x3F800000, (u32) &sBuiltinScripts[41], 0x41C00000, 0x00000000,
    0x42DC0000, 0x00000000, 0x43170000, 0x420C0000,
    0x43760000, 0x438B8000, (u32) &sBuiltinScripts[55], 0x43050000,
    0x426C0000, 0x48000C00, 0x430C0000, 0x00000000,
    0x00000000, 0xBF800000, 0x41E00000, 0x41200000,
    0x42680000, 0x46000000, 0x00000000, 0x42DC0000,
    0x00000000, 0x43170000, 0x420C0000, 0x43760000,
    0x438B8000, (u32) &sBuiltinScripts[55], 0x43050000, 0x426C0000,
    0x48000C00, 0x430C0000, 0x00000000, 0x00000000,
    0xBF800000, 0x41E00000, 0x41A00000, 0x42680000,
    0x46000000, 0x00000000, 0x43170000, 0x420C0000,
    0x43760000, 0x43050000, 0x426C0000, 0x48000C00,
    0x42DC0000, 0x00000000, 0x42E40000, 0x42AE0000,
    0xC2B40000, 0x00000000, 0x00000000, 0x43020000,
    0xBF800000, 0x40000000, 0x40800000, 0x40800000,
    0x00000000, 0x43090000, 0x41A00000, 0x40800000,
    0x41E00000, 0x41A00000, 0x43090000, 0x41A00000,
    0xC0800000, 0x41E00000, 0x41A00000, 0x42680000,
    0x46000000, 0x00000000, 0x43170000, 0x420C0000,
    0x43760000, 0x43050000, 0x426C0000, 0x48000C00,
    0x42DC0000, 0x00000000, 0x42E40000, 0x42AE0000,
    0xC2B40000, 0x00000000, 0x00000000, 0x43020000,
    0xBF800000, 0x40800000, 0x40C00000, 0x40C00000,
    0x00000000, 0x43090000, 0x41F00000, 0x40C00000,
    0x41E00000, 0x41F00000, 0x43090000, 0x41F00000,
    0xC0C00000, 0x41E00000, 0x41F00000, 0x42680000,
    0x46000000, 0x00000000, 0x43740000, 0x00000000,
    0x42200000, 0x3F800000, 0x42700000, 0x43530000,
    0x00000000, 0x00000000, 0x00000000, 0x42C80000,
    0x41F00000, 0x437F0000, 0x437F0000, 0x437F0000,
    0x00000000, 0x41E00000, 0x40000000, 0x42240000,
    0x3F800000, 0x41C00000, 0x00000000, 0x43050000,
    0x426C0000, 0x48000400, 0x430C0000, 0x00000000,
    0x00000000, 0xBF800000, 0x41E00000, 0x42700000,
    0x42680000, 0x46000000, 0x00000000, 0x41A00000,
    (u32) &sBuiltinScripts[183], 0x00000000, 0x43150000, 0x43050000,
    0x42DC0000, 0x00000000, 0x42F00000, 0x00000000,
    0x00000000, 0x00000000, 0x426C0000, 0x48000C00,
    0x42C20000, 0x40000000, 0x41C00000, 0x00000000,
    0x423C0000, 0x00000000, 0x43808000, 0x42DC0000,
    0x00000000, 0x43050000, 0x42F00000, 0x00000000,
    0x00000000, 0x00000000, 0x426C0000, 0x49280300,
    0x42680000, 0x4B004010, 0x42C20000, 0x3F800000,
    0x43070000, 0x00000000, 0x00000000, 0x00000000,
    0x3F800000, 0x41C00000, 0x00000000, 0x43150000,
    0x43808000, 0x426C0000, 0x48000C00, 0x430C0000,
    0x00000000, 0x00000000, 0xBF800000, 0x41E00000,
    0x42F00000, 0x43860000, (u32) &gObjPool.signals[2], 0xBF800000,
    0x42680000, 0x46000000, 0x00000000, 0x43150000,
    0x43808000, 0x436B0000, 0x442C4000, 0x434C0000,
    0x42DC0000, 0x00000000, 0x430C0000, 0x00000000,
    0x00000000, 0xBDCCCCCD, 0x42200000, 0x00000000,
    0x41F00000, 0x43590000, 0x437F0000, 0x42800000,
    0x42000000, 0x43480000, 0x40800000, 0x41200000,
    0x41E00000, 0x40000000, 0x42240000, 0x00000000,
    0x421C0000, 0x436B0000, 0x442CC000, 0x41C00000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
};
StageStart sStageStartTable[12] = {
    { 3.0f, 0.0f, 0.0f, 0.0f, 210.0f, { 0.0f, 0.0f, 200.0f }, -1, 0, 1, 2 },
    { 3.0f, 0.0f, 0.0f, 0.0f, 210.0f, { 0.0f, 0.0f, 200.0f }, -1, 0, 1, 2 },
    { 2.0f, 184.00002f, 0.0f, 1184.0001f, 0.0f, { 0.0f, -100.0f, 200.0f }, 1, 0, 1, 2 },
    { 16.0f, 1446.0f, 0.0f, 1446.0f, 100.0f, { 0.0f, -100.0f, 200.0f }, 2, 0, 1, 2 },
    { 4.0f, 2745.6f, 0.0f, 2745.6f, 0.0f, { 0.0f, -100.0f, 200.0f }, 5, 0, 1, 2 },
    { 10.0f, 1020.0f, -550.0f, 1020.0f, -80.0f, { 0.0f, -100.0f, 200.0f }, 2, 0, 1, 2 },
    { 2.0f, 0.0f, 0.0f, 0.0f, 0.0f, { 0.0f, -100.0f, 200.0f }, -1, 0, 1, 2 },
    { 4.0f, 1128.0f, 0.0f, -4.9e-05f, -1128.0f, { 0.0f, -100.0f, 200.0f }, 2, 0, 1, 2 },
    { 2.0f, 1268.0f, 0.0f, 1268.0f, 0.0f, { 0.0f, -120.0f, 200.0f }, 2, 0, 1, 2 },
    { 2.0f, 724.0f, 0.0f, 1624.0f, -80.0f, { 0.0f, -100.0f, 200.0f }, 1, 0, 1, 2 },
    { 1.2f, 650.4005f, 0.0f, 1650.4066f, 0.0f, { 0.0f, -100.0f, 200.0f }, 2, 0, 1, 2 },
    { 2.0f, 0.0f, 0.0f, -1500.0f, 0.0f, { 0.0f, -100.0f, 200.0f }, -1, 0, 1, 2 },
};
ScriptState *sCurScript;

u32 Script_ResolveAddress(u32 addr, s32 base) {
    if (addr >= SCRIPT_ADDR_ABSOLUTE) {
        return addr;
    }
    return base + (addr & SCRIPT_ADDR_OFFSET_MASK);
}

void Script_Start(ScriptState *script, s32 addr, s32 base) {
    script->pc = (f32 *) Script_ResolveAddress(addr, base);
    script->cmd = SCRIPT_CMD_NONE;
    script->cmdFlags = 0;
    script->queuedBranch = -1;
    script->curBranch = -1;
    script->callDepth = 0;
}

s32 Script_ReadWord(s32 *word) {
    return *word;
}


s32 Script_AllocScratch(s32 *scratch, s32 size) {
    return *scratch = Heap_Alloc(size);
}


void Script_FreeScratch(s32 *scratch) {
    Mem_FreeDeferred(*scratch);
    *scratch = 0;
}

void Script_Run(Obj *obj) {
    sCurScript = &obj->script;
    if (sCurScript->pc != NULL) {
        do {
            if (sCurScript->pc == NULL || (obj->flags & OBJ_FLAG_FREE)) {
                break;
            }
            if (sCurScript->cmd == SCRIPT_CMD_NONE) {
                sCurScript->cmd = *sCurScript->pc;
                sCurScript->pc++;
                sCurScript->cmdFlags |= SCRIPT_CMD_FLAG_FIRST_FRAME;
            }
            sScriptCmdTable[sCurScript->cmd](obj);
        } while (sCurScript->cmd == SCRIPT_CMD_NONE);
    }
}

void Script_PushSplineKey(Obj *obj, SplineKey *key, u8 fromScreen) {
    s16 i;
    Vec3 pos;

    for (i = 0; i < 3; i++) {
        memcpy(&obj->splineKeys[i], &obj->splineKeys[i + 1], sizeof(SplineKey));
    }
    if (obj->flags & OBJ_FLAG_MIRRORED) {
        key->value.x = -key->value.x;
    }
    if (key->time >= 0.0f) {
        pos.z = key->value.z + PLAY_DEPTH;
        if (fromScreen) {
            pos.x = 0.0f;
            pos.y = 0.0f;
            pos.y = Camera_SolveScreenY(&pos, key->value.y);
            pos.x = Camera_SolveScreenX(&pos, key->value.x);
        } else {
            pos.x = key->value.x;
            pos.y = key->value.y;
        }
        obj->splineKeys[3].value = pos;
        obj->splineKeys[3].time = obj->splineKeys[2].time + key->time;
    } else {
        obj->splineKeys[3].time = -2.0f;
    }
    obj->splineKeys[4].value = obj->splineKeys[3].value;
    obj->splineKeys[4].time = -2.0f;
}

void ScriptCmd_Halt(s32 obj) {

}

void ScriptCmd_SetSubtype(Obj *obj) {
    obj->subtype = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartCameraScene(Obj *obj) {
    s16 cutscene;

    cutscene = (u16) *sCurScript->pc++;
    if (!(gStage.flags2 & STAGE_EVENT_SKIPPABLE) || ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && !(gStage.flags2 & STAGE_EVENT_SKIPPING))) {
        CameraScene_Start(cutscene);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetExplosionSoundBank(Obj *obj) {
    gObjPool.deathSoundSet = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetCameraRotationOrder(Obj *obj) {
    u8 axis0;
    u8 axis1;
    u8 axis2;

    axis0 = *sCurScript->pc++;
    axis1 = *sCurScript->pc++;
    axis2 = *sCurScript->pc++;
    Camera_SetRotationOrder(axis0, axis1, axis2);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetCameraPos(Obj *obj) {
    gGfx.position.x = *sCurScript->pc;
    sCurScript->pc++;
    gGfx.position.y = *sCurScript->pc;
    sCurScript->pc++;
    gGfx.position.z = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetCameraAngles(Obj *obj) {
    gGfx.rotation.x = *sCurScript->pc;
    sCurScript->pc++;
    gGfx.rotation.y = *sCurScript->pc;
    sCurScript->pc++;
    gGfx.rotation.z = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetStageEventFlags(Obj *obj) {
    u16 flags;

    flags = *sCurScript->pc++;
    gStage.flags2 |= flags;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_ClearStageEventFlags(Obj *obj) {
    u16 flags;

    flags = *sCurScript->pc++;
    gStage.flags2 &= ~flags;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_WaitStageEventFlags(Obj *obj) {
    u16 mask;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        sCurScript->timer = (u32) *sCurScript->pc;
        sCurScript->pc++;
    }
    mask = sCurScript->timer;
    if (mask == (gStage.flags2 & mask)) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}



void ScriptCmd_SetSpawnLists(s32 obj) {
    s32 listA;
    s32 listB;

    listA = Script_ReadWord(sCurScript->pc++);
    listB = Script_ReadWord(sCurScript->pc++);
    SpawnList_SetLists(listA, listB, Script_ReadWord(sCurScript->pc++));
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpreadJoints(Obj *obj) {
    f32 scaleY;
    f32 scaleX;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        sCurScript->timer = 200.0f;
    }
    sCurScript->timer -= 1.0f;
    if (sCurScript->timer < 0.0f) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
    if (sCurScript->timer > 0.0f) {
        scaleX = scaleY = sCurScript->timer;
    } else {
        scaleX = scaleY = 0.0f;
    }
    scaleX -= 100.0f;
    if (scaleX < 0.0f) {
        scaleX = 0.0f;
    }
    AnimPlayer_SpreadJoints(&obj->anim.model, scaleX, scaleY);
}

void ScriptCmd_AwardZegBonus(Obj *obj) {
    Obj_AwardGroupBonus(BONUS_ZEG, gChainBonusScores[gStage.chainIndex], 0, 0, 1.0f);
    gStage.chainIndex++;
    if (gStage.chainIndex >= 10) {
        gStage.chainIndex = 9;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AwardBonus(Obj *obj) {
    u8 kind;
    u32 points;

    kind = *sCurScript->pc++;
    points = *sCurScript->pc++;
    if (obj->flags & OBJ_FLAG_AWARDS_BONUS) {
        Obj_AwardGroupBonus(kind, points, 0, 0, 1.0f);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_SetTimeAnnouncements(s32 obj) {
    gStage.timedCalls = Script_ReadWord(sCurScript->pc++);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AddTickerMessage(Obj *obj) {
    s32 text;
    u8 a;
    u8 b;
    u8 c;
    u8 d;

    text = Script_ReadWord(sCurScript->pc++);
    a = *sCurScript->pc++;
    b = *sCurScript->pc++;
    c = *sCurScript->pc++;
    d = *sCurScript->pc++;
    if (!(gStage.flags2 & STAGE_EVENT_SKIPPABLE) || ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && !(gStage.flags2 & STAGE_EVENT_SKIPPING))) {
        Ticker_AddMessage((u8 *) text, a, b, c, d);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_ClearTicker(s32 obj) {
    Ticker_Clear();
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_PlayModeMusic(s32 obj) {
    if (gStage.stage < STAGE_CARAVAN_5_MINUTES) {
        Stage_PlayMusic(SEQ_CARAVAN_2_MINUTES);
    } else {
        Stage_PlayMusic(SEQ_CARAVAN_5_MINUTES);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetScale(Obj *obj) {
    obj->scale = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetPlayerRumble(Obj *obj) {
    gPlayer.rumble = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetDeathScript(Obj *obj) {
    obj->deathScript = Script_ReadWord(sCurScript->pc++);
    obj->flags &= ~OBJ_FLAG_DAMAGE_SCRIPT;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetDamageScript(Obj *obj) {
    obj->deathScript = Script_ReadWord(sCurScript->pc++);
    obj->flags |= OBJ_FLAG_DAMAGE_SCRIPT;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_RunDeathScript(Obj *obj) {
    s32 addr;

    if (obj->flags & OBJ_FLAG_DEAD) {
        addr = obj->deathScript;
        if (addr != 0) {
            Script_Start(sCurScript, addr, obj->file);
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_Call(Obj *obj) {
    s32 addr;

    addr = Script_ReadWord(sCurScript->pc++);
    sCurScript->callStack[sCurScript->callDepth] = sCurScript->pc;
    sCurScript->callDepth++;
    sCurScript->pc = (f32 *) Script_ResolveAddress(addr, obj->file);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_Return(Obj *obj) {
    sCurScript->pc = sCurScript->callStack[--sCurScript->callDepth];
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_EndBranch(Obj *obj) {
    sCurScript->curBranch = -1;
    sCurScript->pc = sCurScript->callStack[--sCurScript->callDepth];
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_ReturnIfNoBranch(Obj *obj) {
    if (sCurScript->curBranch < 0) {
        sCurScript->curBranch = -1;
        sCurScript->pc = sCurScript->callStack[--sCurScript->callDepth];
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_Jump(Obj *obj) {
    sCurScript->pc = (f32 *) Script_ResolveAddress(Script_ReadWord(sCurScript->pc++), obj->file);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_Wait(Obj *obj) {
    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        sCurScript->timer = *sCurScript->pc;
        sCurScript->pc++;
    }
    if (sCurScript->timer != -1.0f) {
        sCurScript->timer -= TIME_STEP;
        if (sCurScript->timer < 0.0f) {
            sCurScript->cmd = SCRIPT_CMD_NONE;
        }
    }
}



void ScriptCmd_WaitUntilOnScreen(Obj *obj) {
    if (!(obj->flags & OBJ_FLAG_APPEAR_CHECK)) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_WaitCourseNode(Obj *obj) {
    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        sCurScript->timer = *sCurScript->pc;
        sCurScript->pc++;
    }
    if (gCourse.curNode == sCurScript->timer) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_WaitCourseDistance(Obj *obj) {
    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        sCurScript->timer = *sCurScript->pc;
        sCurScript->pc++;
    }
    sCurScript->timer -= (gCourse.obj.speed < 0) ? -gCourse.obj.speed : gCourse.obj.speed;
    if (sCurScript->timer < 0.0f) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_WaitBonusGroup(Obj *obj) {
    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        sCurScript->timer = *sCurScript->pc;
        sCurScript->pc++;
    }
    if (Obj_CheckGroupBonus(obj, sCurScript->timer) == 1) {
        obj->flags |= OBJ_FLAG_FREE;
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}



void ScriptCmd_WaitCameraPaths(s32 obj) {
    if (!(gStage.flags & (STAGE_FLAG_CAMERA_POS_PATH | STAGE_FLAG_CAMERA_ROT_PATH))) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}



void ScriptCmd_WaitCameraSceneScripts(s32 obj) {
    if (!(gStage.flags & STAGE_FLAG_CUTSCENE_SHIP)) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_WaitChildGone(Obj *obj) {
    Obj *child;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        obj->aux.childCount = (u8) *sCurScript->pc;
        sCurScript->pc++;
    }
    child = obj->children[obj->aux.childCount];
    if (child == NULL || (child->flags & 0x880000)) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_WaitGrandchildGone(Obj *obj) {
    u8 *buf;
    Obj *parent;
    Obj *child;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        buf = (u8 *) Script_AllocScratch(&obj->scratch, 2);
        buf[0] = *sCurScript->pc;
        sCurScript->pc++;
        buf[1] = *sCurScript->pc;
        sCurScript->pc++;
    }
    buf = (u8 *) obj->scratch;
    parent = obj->children[buf[0]];
    if (parent == NULL || (child = parent->children[buf[1]]) == NULL || (child->flags & OBJ_FLAG_DEAD)) {
        Script_FreeScratch(&obj->scratch);
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_WaitChildrenIdle(Obj *obj) {
    s16 i;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        for (i = 0; i < obj->childCapacity; i++) {
            if (obj->children[i] != NULL) {
                return;
            }
        }
        sCurScript->cmd = SCRIPT_CMD_NONE;
    } else {
        for (i = 0; i < obj->childCapacity; i++) {
            if (obj->children[i] != NULL && obj->children[i]->script.curBranch != -1) {
                return;
            }
        }
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_WaitSiblingsIdle(Obj *obj) {
    s16 i;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        if (obj->parent != NULL) {
            for (i = 0; i < obj->parent->childCapacity; i++) {
                if (obj->parent->children[i] != NULL) {
                    return;
                }
            }
        }
        sCurScript->cmd = SCRIPT_CMD_NONE;
    } else {
        if (obj->parent != NULL) {
            for (i = 0; i < obj->parent->childCapacity; i++) {
                if (obj->parent->children[i] != NULL && obj->parent->children[i]->script.curBranch != -1) {
                    return;
                }
            }
        }
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}



void ScriptCmd_WaitSignal2(s32 obj) {
    if (gObjPool.signals[2] != 0) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_LoopStart(Obj *obj) {
    s16 slot;
    f32 count;

    slot = (u16) *sCurScript->pc++;
    count = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->loopStart[slot] = sCurScript->pc;
    sCurScript->loopCount[slot] = count;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_LoopEnd(Obj *obj) {
    s16 slot;

    slot = (u16) *sCurScript->pc++;
    if (sCurScript->loopCount[slot] == -1.0f || --sCurScript->loopCount[slot] > 0.0f) {
        sCurScript->pc = sCurScript->loopStart[slot];
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_SetBranchTable(Obj *obj) {
    sCurScript->branchTable = (s32 *) Script_ResolveAddress(Script_ReadWord(sCurScript->pc++), obj->file);
    sCurScript->queuedBranch = -1;
    sCurScript->curBranch = -1;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_CallBranchByIndex(Obj *obj) {
    s32 i;

    i = obj->spawnIndex;
    if (i < 0) {
        i = 0;
    }
    sCurScript->callStack[sCurScript->callDepth] = sCurScript->pc;
    sCurScript->callDepth++;
    sCurScript->pc = (f32 *) Script_ResolveAddress(sCurScript->branchTable[i], obj->file);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_CallQueuedBranch(Obj *obj) {
    if (sCurScript->queuedBranch != -1) {
        sCurScript->callStack[sCurScript->callDepth] = sCurScript->pc;
        sCurScript->callDepth++;
        sCurScript->pc = (f32 *) Script_ResolveAddress(sCurScript->branchTable[sCurScript->queuedBranch], obj->file);
        sCurScript->curBranch = sCurScript->queuedBranch;
        sCurScript->queuedBranch = -1;
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_CallBranchIfChildBusy(Obj *obj) {
    s16 i;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        sCurScript->queuedBranch = (u32) *sCurScript->pc;
        sCurScript->pc++;
        return;
    }
    for (i = 0; i < obj->childCapacity; i++) {
        if (obj->children[i] == NULL || obj->children[i]->script.curBranch == -1) {
            continue;
        }
        sCurScript->callStack[sCurScript->callDepth] = sCurScript->pc;
        sCurScript->callDepth++;
        sCurScript->pc = (f32 *) Script_ResolveAddress(sCurScript->branchTable[sCurScript->queuedBranch], obj->file);
        sCurScript->curBranch = sCurScript->queuedBranch;
        sCurScript->queuedBranch = -1;
        break;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_CallRandomBranch(Obj *obj) {
    u16 range;
    u16 sel;

    range = *sCurScript->pc++;
    sel = Math_Sqrtf((Rand_Int(RAND_GEN_SYSTEM, range) + 1) * (Rand_Int(RAND_GEN_STAGE, range) + 1)) - 1.0f;
    sCurScript->callStack[sCurScript->callDepth] = sCurScript->pc;
    sCurScript->callDepth++;
    sCurScript->pc = (f32 *) Script_ResolveAddress(sCurScript->branchTable[sel], obj->file);
    sCurScript->curBranch = sel;
    sCurScript->queuedBranch = -1;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetResumePoint(Obj *obj) {
    u8 flag;

    flag = *sCurScript->pc++;
    if (flag) {
        obj->resumePoint = (s32) sCurScript->pc;
    } else {
        obj->resumePoint = 0;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_RestartFamily(Obj *obj) {
    s32 addr;
    Obj *parent;
    Obj *child;
    s16 i;

    addr = Script_ReadWord(sCurScript->pc++);
    parent = obj->parent;
    if (parent != NULL && parent->resumePoint != 0) {
        Script_Start(&parent->script, addr, parent->file);
        for (i = 0; i < parent->childCapacity; i++) {
            child = parent->children[i];
            if (child == NULL) {
                continue;
            }
            Entity_FadeOwned(child, -1);
            if (obj == child) {
                continue;
            }
            if (child->flags & OBJ_FLAG_DEAD) {
                continue;
            }
            ObjTask_ClearAll(child);
            if (child->resumePoint != 0) {
                Script_Start(&child->script, child->resumePoint, child->file);
            }
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_JumpToResumePoint(Obj *obj) {
    s32 addr;

    addr = obj->resumePoint;
    if (addr != 0) {
        Script_Start(sCurScript, addr, obj->file);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_FreeKind(Obj *obj) {
    Obj_DestroyKind((u32) *sCurScript->pc++);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_FreeSelf(void) {
    Obj_Destroy();
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_WaitPlayerNearX(Obj *obj) {
    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        obj->aux.f = *sCurScript->pc;
        sCurScript->pc++;
    }
    if (obj->worldPos.x < obj->aux.f + gPlayer.pos.x && gPlayer.pos.x - obj->aux.f < obj->worldPos.x) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_WaitPlayerNearY(Obj *obj) {
    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        obj->aux.f = *sCurScript->pc;
        sCurScript->pc++;
    }
    if (obj->worldPos.y < obj->aux.f + gPlayer.pos.y && gPlayer.pos.y - obj->aux.f < obj->worldPos.y) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}



void ScriptCmd_SetStageEndScript(s32 obj) {
    gObjPool.stageEndObj = obj;
    gObjPool.stageEndScript = Script_ReadWord(sCurScript->pc++);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_BranchOnStageEnd(Obj *obj) {
    s32 *buf;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        buf = (s32 *) Script_AllocScratch(&obj->scratch, 8);
        buf[0] = Script_ReadWord(sCurScript->pc++);
        buf[1] = Script_ReadWord(sCurScript->pc++);
    }
    if (gStage.endState >= STAGE_END_FINAL_CLEAR) {
        buf = (s32 *) obj->scratch;
        Script_Start(sCurScript, buf[gStage.endState - STAGE_END_FINAL_CLEAR], obj->file);
        Script_FreeScratch(&obj->scratch);
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_WaitKindNearX(Obj *obj) {
    f32 *buf;
    Vec3 *pos;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        buf = (f32 *) Script_AllocScratch(&obj->scratch, 8);
        buf[0] = *sCurScript->pc;
        sCurScript->pc++;
        buf[1] = *sCurScript->pc;
        sCurScript->pc++;
    }
    buf = (f32 *) obj->scratch;
    pos = Obj_FindKindPosition(buf[0]);
    if (pos != NULL && obj->worldPos.x < buf[1] + pos->x && pos->x - buf[1] < obj->worldPos.x) {
        Script_FreeScratch(&obj->scratch);
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_WaitKindNearY(Obj *obj) {
    f32 *buf;
    Vec3 *pos;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        buf = (f32 *) Script_AllocScratch(&obj->scratch, 8);
        buf[0] = *sCurScript->pc;
        sCurScript->pc++;
        buf[1] = *sCurScript->pc;
        sCurScript->pc++;
    }
    buf = (f32 *) obj->scratch;
    pos = Obj_FindKindPosition(buf[0]);
    if (pos != NULL && obj->worldPos.y < buf[1] + pos->y && pos->y - buf[1] < obj->worldPos.y) {
        Script_FreeScratch(&obj->scratch);
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_SetFlags(Obj *obj) {
    u32 flags;

    flags = *sCurScript->pc++;
    obj->flags |= flags;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_ClearFlags(Obj *obj) {
    u32 flags;

    flags = *sCurScript->pc++;
    obj->flags &= ~flags;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetFamilyFlags(Obj *obj) {
    u32 flags;
    s16 i;
    Obj *child;

    flags = *sCurScript->pc++;
    obj->flags |= flags;
    if (obj->children != NULL) {
        for (i = 0; i < obj->childCapacity; i++) {
            child = obj->children[i];
            if (child != NULL) {
                child->flags |= flags;
            }
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_ClearFamilyFlags(Obj *obj) {
    u32 flags;
    s16 i;
    Obj *child;

    flags = *sCurScript->pc++;
    obj->flags &= ~flags;
    if (obj->children != NULL) {
        for (i = 0; i < obj->childCapacity; i++) {
            child = obj->children[i];
            if (child != NULL) {
                child->flags &= ~flags;
            }
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetFlags2(Obj *obj) {
    u32 flags;

    flags = *sCurScript->pc++;
    obj->flags2 |= flags;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_ClearFlags2(Obj *obj) {
    u32 flags;

    flags = *sCurScript->pc++;
    obj->flags2 &= ~flags;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_StartAppearCheck(Obj *obj) {
    obj->offscreenTimer = 0;
    obj->flags |= OBJ_FLAG_APPEAR_CHECK;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_ClearStage(s32 obj) {
    Stage_Clear();
    if ((s32) gStage.endState > STAGE_END_NONE) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_SetTranslationScale(Obj *obj) {
    f32 value;

    value = *sCurScript->pc;
    sCurScript->pc++;
    AnimPlayer_SetTranslationScale(&obj->anim.model, value);
    obj->flags |= OBJ_FLAG_SCALE_JOINTS;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetStageStateFlags(Obj *obj) {
    u32 flags;

    flags = *sCurScript->pc++;
    gStage.flags |= flags;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_ClearStageStateFlags(Obj *obj) {
    u32 flags;

    flags = *sCurScript->pc++;
    gStage.flags &= ~flags;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_LimitPlayerX(Obj *obj) {
    gStage.playerXLimit = *sCurScript->pc;
    sCurScript->pc++;
    gStage.flags |= STAGE_FLAG_LIMIT_PLAYER_X;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_UnlimitPlayerX(s32 obj) {
    gStage.flags &= (0xFFFF & ~STAGE_FLAG_LIMIT_PLAYER_X);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetClearColor(Obj *obj) {
    u8 r;
    u8 g;
    u8 b;
    s32 color;

    r = *sCurScript->pc++;
    g = *sCurScript->pc++;
    b = *sCurScript->pc++;
    color = GPACK_RGBA5551(r, g, b, 1);
    gStage.clearColor = (color << 16) | color;
    gStage.flags |= STAGE_FLAG_CLEAR_FRAME;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_DisableClear(s32 obj) {
    gStage.flags &= (0xFFFF & ~STAGE_FLAG_CLEAR_FRAME);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetRouteFlags(Obj *obj) {
    u16 flags;

    flags = *sCurScript->pc++;
    gStage.routeAccum |= flags;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetRouteFlagsIfAll(Obj *obj) {
    u16 mask;
    u16 set;

    mask = *sCurScript->pc++;
    set = *sCurScript->pc++;
    if (mask == (mask & gStage.routeAccum)) {
        gStage.routeAccum |= set;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetRouteFlagsIfNone(Obj *obj) {
    u16 mask;
    u16 set;

    mask = *sCurScript->pc++;
    set = *sCurScript->pc++;
    if (!(mask & gStage.routeAccum)) {
        gStage.routeAccum |= set;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_ClearRouteFlags(Obj *obj) {
    u16 flags;

    flags = *sCurScript->pc++;
    gStage.routeAccum &= ~flags;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartTimeLimit(Obj *obj) {
    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        osSetTime(0);
    } else {
        gStage.startTime = gScheduler.retraceTime;
        gStage.flags &= ~STAGE_FLAG_TIME_FROZEN;
        gStage.flags |= STAGE_FLAG_TIME_STARTED;
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}



void ScriptCmd_FreezeTimeLimit(s32 obj) {
    gStage.flags |= STAGE_FLAG_TIME_FROZEN;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartTimedSpawns(Obj *obj) {
    gStage.spawnTimer0 = (u16) *sCurScript->pc;
    sCurScript->pc++;
    gStage.spawnTimer1 = gStage.spawnTimer0;
    gStage.spawnTimer2 = (gStage.difficulty * 15 + gPlayer.exArmsStock * 10) * 60 + 900;
    gStage.flags2 |= STAGE_EVENT_TIMED_SPAWNS;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_StopTimedSpawns(s32 obj) {
    gStage.flags2 &= (0xFFFF & ~STAGE_EVENT_TIMED_SPAWNS);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartDriftModels(Obj *obj) {
    gStage.ambientArea.x = *sCurScript->pc;
    sCurScript->pc++;
    gStage.ambientArea.y = *sCurScript->pc;
    sCurScript->pc++;
    gStage.ambientArea.z = *sCurScript->pc;
    sCurScript->pc++;
    gStage.ambientVel.x = *sCurScript->pc;
    sCurScript->pc++;
    gStage.ambientVel.y = *sCurScript->pc;
    sCurScript->pc++;
    gStage.ambientVel.z = *sCurScript->pc;
    sCurScript->pc++;
    gStage.ambientMask = *sCurScript->pc;
    sCurScript->pc++;
    gStage.flags2 |= STAGE_EVENT_DRIFT_MODELS;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetPos(Obj *obj) {
    obj->pos.x = *sCurScript->pc;
    sCurScript->pc++;
    obj->pos.y = *sCurScript->pc;
    sCurScript->pc++;
    obj->pos.z = *sCurScript->pc;
    sCurScript->pc++;
    if (obj->flags & OBJ_FLAG_MIRRORED) {
        obj->pos.x = -obj->pos.x;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AddRandomPosX(Obj *obj) {
    f32 range;
    f32 scale;

    range = *sCurScript->pc;
    sCurScript->pc++;
    scale = *sCurScript->pc;
    sCurScript->pc++;
    obj->pos.x += Rand_Int(RAND_GEN_STAGE, range) * scale;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AddRandomPosY(Obj *obj) {
    f32 range;
    f32 scale;

    range = *sCurScript->pc;
    sCurScript->pc++;
    scale = *sCurScript->pc;
    sCurScript->pc++;
    obj->pos.y += Rand_Int(RAND_GEN_STAGE, range) * scale;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AddRandomPosZ(Obj *obj) {
    f32 range;
    f32 scale;

    range = *sCurScript->pc;
    sCurScript->pc++;
    scale = *sCurScript->pc;
    sCurScript->pc++;
    obj->pos.z += Rand_Int(RAND_GEN_STAGE, range) * scale;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetRot(Obj *obj) {
    obj->rot.x = *sCurScript->pc;
    sCurScript->pc++;
    obj->rot.y = *sCurScript->pc;
    sCurScript->pc++;
    obj->rot.z = *sCurScript->pc;
    sCurScript->pc++;
    Obj_MirrorVector(obj, &obj->rot);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetHeading(Obj *obj) {
    obj->heading.x = *sCurScript->pc;
    sCurScript->pc++;
    obj->heading.y = *sCurScript->pc;
    sCurScript->pc++;
    obj->heading.z = *sCurScript->pc;
    sCurScript->pc++;
    Obj_MirrorVector(obj, &obj->heading);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetKind(Obj *obj) {
    u32 kind;
    ObjKind *kindInfo;

    kind = *sCurScript->pc++;
    kindInfo = &gObjKinds[kind];
    if (kindInfo->compressed != 0) {
        obj->anim.model = Model_LoadCompressed(kindInfo->modelOffset, kindInfo->romStart, kindInfo->romEnd);
    } else {
        obj->anim.model = Model_LoadRaw(kindInfo->modelOffset, kindInfo->romStart, kindInfo->romEnd);
    }
    obj->kind = kind;
    obj->anim.rootPart = kindInfo->anim;
    obj->anim.anim = ANIM_NONE;
    obj->score = kindInfo->score;
    obj->hp = kindInfo->hp;
    obj->flags |= OBJ_FLAG_HAS_MODEL;
    if (obj->kind == OBJ_KIND_BC && obj->subtype == 10) {
        obj->hp = 1500;
    }
    obj->hp = Obj_ScaleHitPoints(obj->kind, obj->hp);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_ChangeModel(Obj *obj) {
    u32 kind;
    ObjKind *kindInfo;

    kind = *sCurScript->pc++;
    kindInfo = &gObjKinds[kind];
    if (obj->anim.model != NULL) {
        Model_Free(obj->anim.model);
    }
    if (kindInfo->compressed != 0) {
        obj->anim.model = Model_LoadCompressed(kindInfo->modelOffset, kindInfo->romStart, kindInfo->romEnd);
    } else {
        obj->anim.model = Model_LoadRaw(kindInfo->modelOffset, kindInfo->romStart, kindInfo->romEnd);
    }
    obj->kind = kind;
    obj->anim.rootPart = kindInfo->anim;
    obj->anim.anim = ANIM_NONE;
    obj->flags |= OBJ_FLAG_HAS_MODEL;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetScreenX(Obj *obj) {
    f32 value;

    value = *sCurScript->pc;
    sCurScript->pc++;
    if (obj->flags & OBJ_FLAG_MIRRORED) {
        value = -value;
    }
    obj->pos.x = Camera_SolveScreenX(&obj->pos, value);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetScreenY(Obj *obj) {
    f32 value;

    value = *sCurScript->pc;
    sCurScript->pc++;
    obj->pos.y = Camera_SolveScreenY(&obj->pos, value);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetRandomScreenX(Obj *obj) {
    u8 flag;
    f32 coord;

    coord = *sCurScript->pc;
    sCurScript->pc++;
    flag = *sCurScript->pc++;
    coord *= ((Rand_Int(RAND_GEN_STAGE, 1000) < 0) ? -Rand_Int(RAND_GEN_STAGE, 1000) : Rand_Int(RAND_GEN_STAGE, 1000)) / 1000.0f;
    if (flag) {
        coord *= (Rand_Int(RAND_GEN_STAGE, -100) < 0) ? -1 : 1;
    }
    if (obj->flags & OBJ_FLAG_MIRRORED) {
        coord = -coord;
    }
    obj->pos.x = Camera_SolveScreenX(&obj->pos, coord);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetRandomScreenY(Obj *obj) {
    u8 flag;
    f32 coord;

    coord = *sCurScript->pc;
    sCurScript->pc++;
    flag = *sCurScript->pc++;
    coord *= ((Rand_Int(RAND_GEN_STAGE, 1000) < 0) ? -Rand_Int(RAND_GEN_STAGE, 1000) : Rand_Int(RAND_GEN_STAGE, 1000)) / 1000.0f;
    if (flag) {
        coord *= (Rand_Int(RAND_GEN_STAGE, -100) < 0) ? -1 : 1;
    }
    obj->pos.y = Camera_SolveScreenY(&obj->pos, coord);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetDepth(Obj *obj) {
    f32 value;

    value = *sCurScript->pc;
    sCurScript->pc++;
    obj->pos.z = PLAY_DEPTH + value;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AddSpawnOffsetByIndex(Obj *obj) {
    Vec3 offset;

    offset = obj->spawnOffset;
    if (obj->flags & OBJ_FLAG_MIRRORED) {
        offset.x = -offset.x;
    }
    obj->pos.x += obj->spawnIndex * offset.x;
    obj->pos.y += obj->spawnIndex * offset.y;
    obj->pos.z += obj->spawnIndex * offset.z;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AddRotByIndex(Obj *obj) {
    u8 flag;
    Vec3 delta;
    Vec3 *dst;

    delta.x = *sCurScript->pc;
    sCurScript->pc++;
    delta.y = *sCurScript->pc;
    sCurScript->pc++;
    delta.z = *sCurScript->pc;
    sCurScript->pc++;
    flag = *sCurScript->pc++;
    Obj_MirrorVector(obj, &delta);
    if (obj->flags & (OBJ_FLAG_FACE_HEADING | OBJ_FLAG_STEER_HEADING)) {
        dst = &obj->heading;
    } else if (flag) {
        dst = &obj->heading;
    } else {
        dst = &obj->rot;
    }
    dst->x += obj->spawnIndex * delta.x;
    dst->y += obj->spawnIndex * delta.y;
    dst->z += obj->spawnIndex * delta.z;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetTurnRate(Obj *obj) {
    obj->turnRate = *sCurScript->pc;
    sCurScript->pc++;
    obj->turnRate *= 2;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetRotationOrder(Obj *obj) {
    u8 axis0;
    u8 axis1;
    u8 axis2;

    axis0 = *sCurScript->pc++;
    axis1 = *sCurScript->pc++;
    axis2 = *sCurScript->pc++;
    Math_SetAxisOrder(obj->rotOrder, axis0, axis1, axis2);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AddPos(Obj *obj) {
    obj->pos.x += *sCurScript->pc;
    sCurScript->pc++;
    obj->pos.y += *sCurScript->pc;
    sCurScript->pc++;
    obj->pos.z += *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AddPosMirrored(Obj *obj) {
    f32 delta[3];

    delta[0] = *sCurScript->pc;
    sCurScript->pc++;
    delta[1] = *sCurScript->pc;
    sCurScript->pc++;
    delta[2] = *sCurScript->pc;
    sCurScript->pc++;
    if (obj->flags & OBJ_FLAG_MIRRORED) {
        delta[0] = -delta[0];
    }
    obj->pos.x += delta[0];
    obj->pos.y += delta[1];
    obj->pos.z += delta[2];
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AddRot(Obj *obj) {
    obj->rot.x += *sCurScript->pc;
    sCurScript->pc++;
    obj->rot.y += *sCurScript->pc;
    sCurScript->pc++;
    obj->rot.z += *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AddHeading(Obj *obj) {
    obj->heading.x += *sCurScript->pc;
    sCurScript->pc++;
    obj->heading.y += *sCurScript->pc;
    sCurScript->pc++;
    obj->heading.z += *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_ResetStageStart(Obj *obj) {
    s16 i;
    CourseTween *tween;
    StageStart *start;

    gCourse.totalDistance = 0.0f;
    Rand_Seed(RAND_GEN_STAGE, RAND_SEED);
    Entity_DestroyAll();
    if (gStage.stage > STAGE_OPENING && gStage.stage < STAGE_DEBUG) {
        start = &sStageStartTable[gStage.stage - 1];
        gCourse.obj.speed = start->courseSpeed;
        gCourse.distance = start->distance;
        gCourse.obj.pos.x = start->coursePos.x;
        gCourse.obj.pos.y = start->coursePos.y;
        gCourse.obj.pos.z = start->coursePos.z;
        gCourse.curNode = start->node;
        Course_SetRotationOrder(start->rotOrder0, start->rotOrder1, start->rotOrder2);
        gPlayer.pos.x = start->playerPos.x;
        gPlayer.pos.y = start->playerPos.y;
        gPlayer.pos.z = start->playerPos.z;
        tween = gCourse.tweens;
        for (i = 0; i < COURSE_TWEEN_COUNT; i++, tween++) {
            if (i != COURSE_TWEEN_SCROLL && tween->duration != COURSE_TWEEN_FREE) {
                tween->duration = COURSE_TWEEN_FREE;
            }
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetMirrorAxes(Obj *obj) {
    u8 keepX;
    u8 keepY;
    u8 keepZ;

    keepX = *sCurScript->pc++;
    keepY = *sCurScript->pc++;
    keepZ = *sCurScript->pc++;
    Obj_SetMirror(obj->mirror, keepX, keepY, keepZ);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AllocThrusters(Obj *obj) {
    s8 count;

    count = (u32) *sCurScript->pc++;
    if (obj->thrusters == NULL || count != obj->thrusterCount) {
        if (obj->thrusters != NULL) {
            Mem_FreeDeferred((s32) obj->thrusters);
        }
        obj->thrusters = (Thruster *) Heap_Alloc(count * 0x1C);
        obj->thrusterCount = count;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetThruster(Obj *obj) {
    s8 i;
    Thruster *thruster;

    i = (u32) *sCurScript->pc++;
    thruster = &obj->thrusters[i];
    thruster->offset.x = *sCurScript->pc;
    sCurScript->pc++;
    thruster->offset.y = *sCurScript->pc;
    sCurScript->pc++;
    thruster->offset.z = *sCurScript->pc;
    sCurScript->pc++;
    thruster->size = *sCurScript->pc;
    sCurScript->pc++;
    thruster->flags = *sCurScript->pc;
    sCurScript->pc++;
    thruster->angle = 0.0f;
    thruster->angleStep = 6.0f;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_ShutOffThruster(Obj *obj) {
    u8 i;

    i = *sCurScript->pc++;
    obj->thrusters[i].flags |= 8;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_EnableThrusters(Obj *obj) {
    s16 value;

    value = *sCurScript->pc++;
    if (value != -1) {
        Sound_Play(value);
    }
    obj->flags |= OBJ_FLAG_THRUSTERS;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_DisableThrusters(Obj *obj) {
    obj->flags &= ~OBJ_FLAG_THRUSTERS;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetSpeed(Obj *obj) {
    obj->speed = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_CreateBonusGroup(Obj *obj) {
    obj->group = Heap_Alloc(sizeof(BonusGroup));
    obj->group->kind = *sCurScript->pc;
    sCurScript->pc++;
    obj->group->count = *sCurScript->pc;
    sCurScript->pc++;
    obj->group->bonus = *sCurScript->pc;
    sCurScript->pc++;
    obj->group->killed = 0;
    obj->group->killedByPlayer = 0;
    obj->group->time = 0.0f;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnRepeated(Obj *obj) {
    SpawnRepeat *def;
    SpawnRepeat *buf;
    Obj *child;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        def = (SpawnRepeat *) Script_ResolveAddress(Script_ReadWord(sCurScript->pc++), obj->file);
        buf = (SpawnRepeat *) Script_AllocScratch(&obj->scratch, sizeof(SpawnRepeat));
        buf->atSelf = *sCurScript->pc++;
        buf->asChild = *sCurScript->pc;
        sCurScript->pc++;
        buf->left = def->def.count;
        buf->timer = 0;
        memcpy(buf, def, 0x28);
        if (buf->atSelf) {
            buf->def.pos = obj->spawnOffset;
        }
        if ((def->def.objFlags & 4) && obj != &gCourse.obj) {
            buf->def.pathNode = obj->pathNode;
        }
    }
    buf = (SpawnRepeat *) obj->scratch;
    if ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && (gStage.flags2 & STAGE_EVENT_SKIPPING)) {
        buf->timer = 100;
        buf->left = -1;
    }
    buf->timer -= TIME_STEP;
    while (buf->timer < 0) {
        if ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && (gStage.flags2 & STAGE_EVENT_SKIPPING)) {
            buf->timer = 100;
            buf->left = -1;
            break;
        }
        child = Obj_Spawn(buf);
        if (child == NULL) {
            buf->timer = buf->def.interval;
            break;
        }
        if (buf->atSelf) {
            if (obj->flags & OBJ_FLAG_JOINT_PART) {
                child->pos = obj->worldPos;
            } else {
                child->pos = obj->pos;
            }
        }
        if (obj->group != NULL) {
            child->parent = obj;
        }
        if (buf->asChild && obj->children != NULL) {
            Obj_AddChild(obj, child);
        }
        child->flags |= obj->flags & OBJ_FLAG_MIRRORED;
        child->spawnIndex = buf->def.count - buf->left;
        buf->left--;
        if (buf->left > 0) {
            buf->timer = buf->def.interval;
        } else {
            buf->left = -1;
            break;
        }
        buf->timer -= TIME_STEP;
    }
    if (buf->left == -1) {
        Script_FreeScratch(&obj->scratch);
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_Spawn(Obj *obj) {
    s32 addr;
    Obj *child;
    Obj *parent;
    u8 flag;

    addr = Script_ReadWord(sCurScript->pc++);
    flag = *sCurScript->pc++;
    child = Obj_Spawn(Script_ResolveAddress(addr, obj->file));
    if (child != NULL) {
        child->pos = obj->pos;
        if (flag) {
            child->pos = obj->worldPos;
            parent = obj->parent;
            if (parent != NULL) {
                child->rot = parent->rot;
                child->heading = parent->rot;
            }
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_Unplace(Obj *obj) {
    Obj_UpdateMatrix(obj);
    obj->pos = obj->worldPos;
    obj->flags &= ~OBJ_FLAG_ON_COURSE;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_UnplaceAndAttachChildren(Obj *obj) {
    s16 i;
    Obj *child;

    Obj_UpdateMatrix(obj);
    obj->pos = obj->worldPos;
    obj->flags &= ~OBJ_FLAG_ON_COURSE;
    if (obj->children != NULL) {
        for (i = 0; i < obj->childCapacity; i++) {
            child = obj->children[i];
            if (child != NULL) {
                child->pos.x = 0.0f;
                child->pos.y = 0.0f;
                child->pos.z = 0.0f;
                child->flags &= ~OBJ_FLAG_ON_COURSE;
                child->spawnOffset.x = 0.0f;
                child->spawnOffset.y = 0.0f;
                child->spawnOffset.z = 0.0f;
                child->flags |= OBJ_FLAG_FOLLOW_PARENT;
            }
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_Detach(Obj *obj) {
    if ((obj->flags & OBJ_FLAG_FOLLOW_PARENT) && obj->parent != NULL) {
        obj->rot.x += obj->parent->rot.x;
        obj->rot.y += obj->parent->rot.y;
        obj->rot.z += obj->parent->rot.z;
        obj->heading = obj->rot;
    }
    obj->pos = obj->worldPos;
    obj->flags &= ~OBJ_FLAG_FOLLOW_PARENT;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetSubtype2(Obj *obj) {
    obj->subtype = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetPivot(Obj *obj) {
    obj->pivot.x = *sCurScript->pc;
    sCurScript->pc++;
    obj->pivot.y = *sCurScript->pc;
    sCurScript->pc++;
    obj->pivot.z = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_AlignPivotDepth(Obj *obj) {
    obj->pivot.z = PLAY_DEPTH - (obj->worldPos.z - obj->pivot.z);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetAimOrigin(Obj *obj) {
    obj->aimOrigin.x = *sCurScript->pc;
    sCurScript->pc++;
    obj->aimOrigin.y = *sCurScript->pc;
    sCurScript->pc++;
    obj->aimOrigin.z = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AddSpawnOffset(Obj *obj) {
    Vec3 offset;

    offset = obj->spawnOffset;
    if (obj->flags & OBJ_FLAG_MIRRORED) {
        offset.x = -offset.x;
    }
    obj->pos.x += offset.x;
    obj->pos.y += offset.y;
    obj->pos.z += offset.z;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetScreenXFacingPlayer(Obj *obj) {
    f32 value;

    value = *sCurScript->pc;
    sCurScript->pc++;
    if (Camera_SolveScreenX(&obj->pos, value) < gPlayer.pos.x) {
        obj->flags |= OBJ_FLAG_MIRRORED;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_MirrorIfLeftOfPlayer(Obj *obj) {
    if (obj->worldPos.x < gPlayer.pos.x) {
        obj->flags ^= OBJ_FLAG_MIRRORED;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_SetPosXToPlayer(Obj *obj) {
    obj->pos.x = gPlayer.pos.x;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_SetPosYToPlayer(Obj *obj) {
    obj->pos.y = gPlayer.pos.y;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_FreeWhenPassed(Obj *obj) {
    obj->flags &= ~OBJ_FLAG_SEEN;
    obj->flags |= OBJ_FLAG_FREE_WHEN_PASSED;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetAlpha(Obj *obj) {
    s16 i;
    Obj *child;

    obj->alpha = *sCurScript->pc;
    sCurScript->pc++;
    obj->flags2 |= OBJ_FLAG2_TRANSLUCENT;
    if (obj->children != NULL) {
        for (i = 0; i < obj->childCapacity; i++) {
            child = obj->children[i];
            if (child != NULL) {
                child->alpha = obj->alpha;
                child->flags2 |= OBJ_FLAG2_TRANSLUCENT;
            }
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartTimeoutSpiral(Obj *obj) {
    obj->flags2 |= OBJ_FLAG2_SPIRAL;
    gObjPool.spiralDelay = 0x3840;
    gObjPool.spiralTimer = 0;
    gObjPool.spiralAngle = 0;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_StopTimeoutSpiral(Obj *obj) {
    obj->flags2 &= (0xFFFF & ~OBJ_FLAG2_SPIRAL);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetSpin(Obj *obj) {
    u8 flag;
    f32 duration;
    Vec3 rate;
    SplineKey *dst;

    duration = *sCurScript->pc++;
    rate.x = *sCurScript->pc;
    sCurScript->pc++;
    rate.y = *sCurScript->pc;
    sCurScript->pc++;
    rate.z = *sCurScript->pc;
    sCurScript->pc++;
    flag = *sCurScript->pc++;
    Obj_MirrorVector(obj, &rate);
    if (obj->flags & (OBJ_FLAG_FACE_HEADING | OBJ_FLAG_STEER_HEADING)) {
        dst = &obj->headingVel;
    } else if (flag) {
        dst = &obj->headingVel;
    } else {
        dst = &obj->rotVel;
    }
    dst->value.x = rate.x;
    dst->value.y = rate.y;
    dst->value.z = rate.z;
    dst->time = duration;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_BeginSplineMove(Obj *obj) {
    u8 flag;
    SplineKey key;
    s16 i;

    key.time = *sCurScript->pc;
    sCurScript->pc++;
    key.value.x = *sCurScript->pc;
    sCurScript->pc++;
    key.value.y = *sCurScript->pc;
    sCurScript->pc++;
    key.value.z = *sCurScript->pc;
    sCurScript->pc++;
    flag = *sCurScript->pc++;
    obj->splineTime = 0.0f;
    for (i = 2; i < 5; i++) {
        obj->splineKeys[i].value.x = obj->pos.x;
        obj->splineKeys[i].value.y = obj->pos.y;
        obj->splineKeys[i].value.z = obj->pos.z;
        obj->splineKeys[i].time = 0.0f;
    }
    obj->splineKeys[2].time = -1.0f;
    Script_PushSplineKey(obj, &key, flag);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SplineMove(Obj *obj) {
    s16 i;
    u8 flag;
    SplineKey key;
    f32 vals[4];
    f32 times[4];

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        key.time = *sCurScript->pc;
        sCurScript->pc++;
        key.value.x = *sCurScript->pc;
        sCurScript->pc++;
        key.value.y = *sCurScript->pc;
        sCurScript->pc++;
        key.value.z = *sCurScript->pc;
        sCurScript->pc++;
        flag = *sCurScript->pc++;
        Script_PushSplineKey(obj, &key, flag);
        sCurScript->timer = obj->splineKeys[2].time - obj->splineKeys[1].time;
    }
    sCurScript->timer -= TIME_STEP;
    if (sCurScript->timer < 0.0f) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
        return;
    }
    obj->splineTime += TIME_STEP;
    for (i = 0; i < 4; i++) {
        times[i] = obj->splineKeys[i].time;
    }
    for (i = 0; i < 4; i++) {
        vals[i] = obj->splineKeys[i].value.x;
    }
    obj->pos.x = Spline_Interpolate(vals, times, obj->splineTime);
    for (i = 0; i < 4; i++) {
        vals[i] = obj->splineKeys[i].value.y;
    }
    obj->pos.y = Spline_Interpolate(vals, times, obj->splineTime);
    for (i = 0; i < 4; i++) {
        vals[i] = obj->splineKeys[i].value.z;
    }
    obj->pos.z = Spline_Interpolate(vals, times, obj->splineTime);
}



void ScriptCmd_StopMotion(Obj *obj) {
    ObjTask_ClearAll();
    obj->rotVel.value.x = 0.0f;
    obj->rotVel.value.y = 0.0f;
    obj->rotVel.value.z = 0.0f;
    obj->headingVel.value.x = 0.0f;
    obj->headingVel.value.y = 0.0f;
    obj->headingVel.value.z = 0.0f;
    obj->rotVel.time = -2.0f;
    obj->headingVel.time = -2.0f;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartWobble(Obj *obj) {
    u8 useHeading;
    Vec3 *angles;
    SplineKey *rate;

    useHeading = *sCurScript->pc++;
    if (obj->flags & (OBJ_FLAG_FACE_HEADING | OBJ_FLAG_STEER_HEADING)) {
        angles = &obj->heading;
        rate = &obj->headingVel;
    } else if (useHeading != 0) {
        angles = &obj->heading;
        rate = &obj->headingVel;
    } else {
        angles = &obj->rot;
        rate = &obj->rotVel;
    }
    obj->tasks.named.wobble.timer = 0.0f;
    obj->tasks.named.wobble.a = *angles;
    obj->tasks.named.wobble.b.x = rate->value.x;
    obj->tasks.named.wobble.b.y = rate->value.y;
    obj->tasks.named.wobble.b.z = rate->value.z;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartTurnTo(Obj *obj) {
    u8 flag;
    Vec3 target;
    Vec3 *dst;

    target.x = *sCurScript->pc;
    sCurScript->pc++;
    target.y = *sCurScript->pc;
    sCurScript->pc++;
    target.z = *sCurScript->pc;
    sCurScript->pc++;
    flag = *sCurScript->pc++;
    Obj_MirrorVector(obj, &target);
    if (obj->flags & (OBJ_FLAG_FACE_HEADING | OBJ_FLAG_STEER_HEADING)) {
        dst = &obj->heading;
        *dst = obj->rot;
    } else if (flag) {
        dst = &obj->heading;
    } else {
        dst = &obj->rot;
    }
    obj->tasks.named.turnTo.timer = 0.0f;
    obj->tasks.named.turnTo.angles = dst;
    obj->tasks.named.turnTo.target = target;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartPush(Obj *obj) {
    obj->tasks.named.push.timer = 0.0f;
    obj->tasks.named.push.a = obj->worldVel;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartSplineSpeed(Obj *obj) {
    obj->tasks.named.splineSpeed.timer = *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.splineSpeed.value = 0.0f;
    obj->tasks.named.splineSpeed.a.x = obj->speed;
    obj->tasks.named.splineSpeed.b.x = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartOscillate(Obj *obj) {
    ObjTask *e = &obj->tasks.named.oscillate;

    e->b.x = *sCurScript->pc;
    sCurScript->pc++;
    e->b.y = *sCurScript->pc;
    sCurScript->pc++;
    e->b.z = *sCurScript->pc;
    sCurScript->pc++;
    e->value = *sCurScript->pc;
    sCurScript->pc++;
    e->timer = e->a.z = e->a.y = e->a.x = 0.0f;
    if (e->value == 0.0f) {
        e->timer = -1.0f;
    }
    if (obj->flags & OBJ_FLAG_MIRRORED) {
        e->b.x *= -1.0f;
        e->b.y *= -1.0f;
        e->b.z *= -1.0f;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartSplineDepth(Obj *obj) {
    obj->tasks.named.splineDepth.timer = *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.splineDepth.value = 0.0f;
    obj->tasks.named.splineDepth.a.x = obj->pos.z;
    obj->tasks.named.splineDepth.b.x = *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.splineDepth.b.x += PLAY_DEPTH;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartMove(Obj *obj) {
    obj->tasks.named.move.a.x = *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.move.a.y = *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.move.a.z = *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.move.timer = 0.0f;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartRampAlpha(Obj *obj) {
    obj->tasks.named.rampAlpha.a.x = *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.rampAlpha.a.y = *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.rampAlpha.a.z = *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.rampAlpha.timer = 0.0f;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_PlayAnimThenReverse(Obj *obj) {
    obj->tasks.named.setAnim.anim = (u8) *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.setAnim.timer = *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.setAnim.speed = *sCurScript->pc;
    sCurScript->pc++;
    obj->anim.frame = 0.0f;
    obj->anim.endFrame = obj->tasks.named.setAnim.timer;
    obj->anim.speed = obj->tasks.named.setAnim.speed;
    obj->tasks.named.setAnim.speed = -obj->tasks.named.setAnim.speed;
    obj->anim.anim = obj->tasks.named.setAnim.anim;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnEntities(Obj *obj) {
    s16 count;
    EntityTemplate *tmpl;
    s16 i;

    count = (u16) *sCurScript->pc++;
    tmpl = (EntityTemplate *) Script_ResolveAddress(Script_ReadWord(sCurScript->pc++), obj->file);
    for (i = 0; i < count; i++, tmpl++) {
        memcpy(&gSpawnTemplate, tmpl, sizeof(EntityTemplate));
        Entity_QueueSpawn(obj, &obj->worldPos, 0, 0, 0);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnEntitiesAtJoint(Obj *obj) {
    s16 count;
    s16 i;
    EntityTemplate *tmpl;
    EntityAttach anim;

    count = (u16) *sCurScript->pc++;
    tmpl = (EntityTemplate *) Script_ResolveAddress(Script_ReadWord(sCurScript->pc++), obj->file);
    anim.animPlayer = (AnimPlayer *) &obj->anim.model;
    anim.partMtx = obj->mtx;
    anim.part = (u16) *sCurScript->pc;
    sCurScript->pc++;
    for (i = 0; i < count; i++, tmpl++) {
        memcpy(&gSpawnTemplate, tmpl, sizeof(EntityTemplate));
        Entity_QueueSpawn(obj, &obj->worldPos, 0, &anim, 0);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartSpawnBurst(Obj *obj) {
    ObjTaskSpawnBurst *burst;

    obj->tasks.named.spawnBurst.timer = 0.0f;
    obj->tasks.named.spawnBurst.repeats = *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.spawnBurst.perBurst = *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.spawnBurst.left = obj->tasks.named.spawnBurst.perBurst;
    burst = &obj->tasks.named.spawnBurst;
    burst->list = Script_ReadWord(sCurScript->pc++);
    burst->list = Script_ResolveAddress(burst->list, obj->file);
    burst->cursor = burst->list;
    burst->interval = *sCurScript->pc;
    sCurScript->pc++;
    burst->flags = (u16) *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnEntitiesWithFlags(Obj *obj) {
    s16 count;
    s32 addr;
    u16 flags;
    EntityTemplate *tmpl;
    s16 i;

    count = (u16) *sCurScript->pc++;
    addr = Script_ReadWord(sCurScript->pc++);
    flags = *sCurScript->pc++;
    tmpl = (EntityTemplate *) Script_ResolveAddress(addr, obj->file);
    for (i = 0; i < count; i++, tmpl++) {
        memcpy(&gSpawnTemplate, tmpl, sizeof(EntityTemplate));
        Entity_QueueSpawn(obj, &obj->worldPos, 0, 0, flags);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnEntityVolley(Obj *obj) {
    EntityVolley *volley;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        sCurScript->timer = 0.0f;
        volley = (EntityVolley *) Script_AllocScratch(&obj->scratch, sizeof(EntityVolley));
        volley->count = (u32) *sCurScript->pc;
        sCurScript->pc++;
        volley->tmpl = (EntityTemplate *) Script_ReadWord(sCurScript->pc++);
        volley->tmpl = (EntityTemplate *) Script_ResolveAddress((u32) volley->tmpl, obj->file);
        volley->angleRange = *sCurScript->pc;
        sCurScript->pc++;
        volley->angleBase = *sCurScript->pc;
        sCurScript->pc++;
        volley->speedFactor = *sCurScript->pc;
        sCurScript->pc++;
        volley->speedStep = *sCurScript->pc;
        sCurScript->pc++;
        volley->interval = *sCurScript->pc;
        sCurScript->pc++;
    }
    volley = (EntityVolley *) obj->scratch;
    sCurScript->timer -= TIME_STEP;
    if (sCurScript->timer < 0.0f) {
        memcpy(&gSpawnTemplate, volley->tmpl, sizeof(EntityTemplate));
        gSpawnTemplate.speed *= volley->speedFactor;
        gSpawnTemplate.rot.z = Rand_Int(RAND_GEN_STAGE, volley->angleRange) + volley->angleBase;
        Entity_QueueSpawn(obj, &obj->worldPos, 0, 0, 0);
        volley->speedFactor += volley->speedStep;
        sCurScript->timer = volley->interval;
        volley->count--;
        if (volley->count <= 0) {
            Script_FreeScratch(&obj->scratch);
            sCurScript->cmd = SCRIPT_CMD_NONE;
        }
    }
}

void ScriptCmd_SpawnEntitiesIfFar(Obj *obj) {
    s16 count;
    EntityTemplate *tmpl;
    s16 i;

    count = (u16) *sCurScript->pc++;
    tmpl = (EntityTemplate *) Script_ResolveAddress(Script_ReadWord(sCurScript->pc++), obj->file);
    if (Math_Sqrtf(Math_Vec3DistSq(&obj->worldPos, &gPlayer.pos)) > 80.0f) {
        for (i = 0; i < count; i++, tmpl++) {
            memcpy(&gSpawnTemplate, tmpl, sizeof(EntityTemplate));
            Entity_QueueSpawn(obj, &obj->worldPos, 0, 0, 0);
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_CancelEntities(Obj *obj) {
    Entity_FadeOwned(obj, -1);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_CancelParentEntities(Obj *obj) {
    u8 group;

    group = *sCurScript->pc++;
    if (obj->parent != NULL) {
        Entity_FadeOwned(obj->parent, group);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_CancelEntityGroup(Obj *obj) {
    u8 group;

    group = *sCurScript->pc++;
    Entity_FadeOwned(obj, group);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_StopSpawnBurst(Obj *obj) {
    obj->tasks.named.spawnBurst.timer = -1.0f;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetAnimPose(Obj *obj) {
    s16 selector;
    s16 anim;
    f32 frame;

    selector = *sCurScript->pc++;
    anim = (u16) *sCurScript->pc++;
    frame = *sCurScript->pc;
    sCurScript->pc++;
    if (selector != 0) {
        gCutsceneShip.anims[0].frame = frame;
        gCutsceneShip.anims[0].anim = anim;
        gCutsceneShip.anims[0].speed = 0.0f;
        AnimPlayer_Update(&gCutsceneShip.anims[0].model);
        gCutsceneShip.anims[0].anim = ANIM_NONE;
    } else {
        obj->anim.frame = frame;
        obj->anim.anim = anim;
        obj->anim.speed = 0.0f;
        AnimPlayer_Update(&obj->anim.model);
        obj->anim.anim = ANIM_NONE;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_PlayAnim(Obj *obj) {
    s16 selector;
    s16 anim;
    f32 frame;
    f32 b;
    f32 speed;

    selector = *sCurScript->pc++;
    anim = (u16) *sCurScript->pc++;
    frame = *sCurScript->pc;
    sCurScript->pc++;
    b = *sCurScript->pc;
    sCurScript->pc++;
    speed = *sCurScript->pc;
    sCurScript->pc++;
    if (selector != 0) {
        gCutsceneShip.anims[0].frame = frame;
        gCutsceneShip.anims[0].endFrame = b;
        gCutsceneShip.anims[0].speed = speed;
        gCutsceneShip.anims[0].anim = anim;
    } else {
        obj->anim.frame = frame;
        obj->anim.endFrame = b;
        obj->anim.speed = speed;
        obj->anim.anim = anim;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetCoursePointPose(Obj *obj) {
    s16 index;
    s16 anim;
    f32 frame;
    CoursePoint *point;

    index = *sCurScript->pc++;
    anim = (u16) *sCurScript->pc++;
    frame = *sCurScript->pc;
    sCurScript->pc++;
    point = &gCourse.points[index];
    point->anim.anim = anim;
    point->anim.frame = frame;
    point->anim.speed = 0.0f;
    AnimPlayer_Update(point);
    point->anim.anim = ANIM_NONE;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_PlayCoursePointAnim(Obj *obj) {
    s16 index;
    s16 anim;
    f32 frame;
    f32 b;
    f32 speed;
    CoursePoint *point;

    index = *sCurScript->pc++;
    anim = (u16) *sCurScript->pc++;
    frame = *sCurScript->pc;
    sCurScript->pc++;
    b = *sCurScript->pc;
    sCurScript->pc++;
    speed = *sCurScript->pc;
    sCurScript->pc++;
    point = &gCourse.points[index];
    point->anim.anim = anim;
    point->anim.frame = frame;
    point->anim.endFrame = b;
    point->anim.speed = speed;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartBlendAnimation(Obj *obj) {
    obj->tasks.named.blendAnim.anim = (u8) *sCurScript->pc;
    sCurScript->pc++;
    obj->anim.frame = *sCurScript->pc;
    sCurScript->pc++;
    obj->anim.anim = ANIM_NONE;
    obj->anim.speed = 0.0f;
    obj->tasks.named.blendAnim.timer = *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.blendAnim.duration = obj->tasks.named.blendAnim.timer;
    AnimPlayer_SavePose(&obj->anim.model);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_BuildCoursePath(Obj *obj) {
    s32 offset;
    Vec3 start;

    offset = Script_ReadWord(sCurScript->pc++);
    start.x = *sCurScript->pc;
    sCurScript->pc++;
    start.y = *sCurScript->pc;
    sCurScript->pc++;
    start.z = *sCurScript->pc;
    sCurScript->pc++;
    Course_BuildPath(offset, &start);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetFog(Obj *obj) {
    u8 red;
    u8 green;
    u8 blue;
    u8 alpha;
    s16 fogNear;
    s16 fogFar;

    red = *sCurScript->pc++;
    green = *sCurScript->pc++;
    blue = *sCurScript->pc++;
    alpha = *sCurScript->pc++;
    fogNear = (u16) *sCurScript->pc++;
    fogFar = (u16) *sCurScript->pc++;
    Gfx_SetFog(red, green, blue, alpha, fogNear, fogFar);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_TweenCourseSpeed(Obj *obj) {
    gCourse.tweens[COURSE_TWEEN_SPEED].startValue = gCourse.obj.speed;
    gCourse.tweens[COURSE_TWEEN_SPEED].endValue = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_SPEED].time = 0.0f;
    gCourse.tweens[COURSE_TWEEN_SPEED].duration = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartCourseScroll(Obj *obj) {
    obj->heading.x = *sCurScript->pc;
    sCurScript->pc++;
    obj->heading.y = *sCurScript->pc;
    sCurScript->pc++;
    obj->heading.z = *sCurScript->pc;
    sCurScript->pc++;
    obj->speed = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_SCROLL].duration = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_TweenCourseHeadingX(Obj *obj) {
    u8 flag;

    gCourse.tweens[COURSE_TWEEN_HEADING_X].startValue = gCourse.obj.heading.x;
    gCourse.tweens[COURSE_TWEEN_HEADING_X].endValue = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_HEADING_X].time = 0.0f;
    gCourse.tweens[COURSE_TWEEN_HEADING_X].duration = *sCurScript->pc;
    sCurScript->pc++;
    flag = *sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_HEADING_X].startValue2 = gCourse.obj.rot.x;
    if (flag) {
        gCourse.flags |= COURSE_FLAG_HEADING_TURNS_ROTATION;
    } else {
        gCourse.flags &= ~COURSE_FLAG_HEADING_TURNS_ROTATION;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_TweenCourseRotationY(Obj *obj) {
    gCourse.tweens[COURSE_TWEEN_ROTATION_Y].startValue = gCourse.obj.rot.y;
    gCourse.tweens[COURSE_TWEEN_ROTATION_Y].endValue = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_ROTATION_Y].time = 0.0f;
    gCourse.tweens[COURSE_TWEEN_ROTATION_Y].duration = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_TweenCourseHeadingZ(Obj *obj) {
    u8 flag;

    gCourse.tweens[COURSE_TWEEN_HEADING_Z].startValue = gCourse.obj.heading.z;
    gCourse.tweens[COURSE_TWEEN_HEADING_Z].endValue = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_HEADING_Z].time = 0.0f;
    gCourse.tweens[COURSE_TWEEN_HEADING_Z].bank = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_HEADING_Z].duration = *sCurScript->pc;
    sCurScript->pc++;
    flag = *sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_HEADING_Z].startValue3 = gCourse.obj.rot.z;
    gCourse.rotYBase = gCourse.obj.rot.y;
    if (flag) {
        gCourse.flags |= COURSE_FLAG_BANK;
    } else {
        gCourse.flags &= ~COURSE_FLAG_BANK;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetCourseRotationOrder(Obj *obj) {
    u8 axis0;
    u8 axis1;
    u8 axis2;

    axis0 = *sCurScript->pc++;
    axis1 = *sCurScript->pc++;
    axis2 = *sCurScript->pc++;
    Course_SetRotationOrder(axis0, axis1, axis2);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_CheckSecretPath(Obj *obj) {
    s16 flags;
    s16 kind;
    s32 addr;
    s32 listA;
    s32 listB;
    s32 listC;

    kind = (u16) *sCurScript->pc++;
    addr = Script_ReadWord(sCurScript->pc++);
    listA = Script_ReadWord(sCurScript->pc++);
    listB = Script_ReadWord(sCurScript->pc++);
    listC = Script_ReadWord(sCurScript->pc++);
    flags = 0;
    switch (kind) {
    case SECRET_PATH_KIND_MISSION_2:
        if (!(gStage.routeAccum & ROUTE_COND_MISSION_2_SECRET)) {
            flags = ROUTE_MISSION_2_MAIN;
        } else {
            gStage.progress |= SPECIAL_MISSION_UNLOCK_1;
            gStage.flags2 |= STAGE_EVENT_ROUTE_CHANGED;
        }
        break;
    case SECRET_PATH_KIND_MISSION_3:
        if (!(gStage.routeAccum & ROUTE_COND_MISSION_3_SECRET)) {
            flags = ROUTE_MISSION_3_MAIN;
        } else {
            gStage.progress |= SPECIAL_MISSION_UNLOCK_2;
            gStage.flags2 |= STAGE_EVENT_ROUTE_CHANGED;
        }
        break;
    case SECRET_PATH_KIND_MISSION_4:
        if (!(gStage.routeAccum & ROUTE_COND_MISSION_4_BLOCKED) &&
            (gStage.routeAccum & ROUTE_COND_MISSION_4_PARTS) == ROUTE_COND_MISSION_4_PARTS) {
            flags = ROUTE_MISSION_4_SECRET;
            gStage.progress |= SPECIAL_MISSION_UNLOCK_3;
            gStage.flags2 |= STAGE_EVENT_ROUTE_CHANGED;
        }
        break;
    }
    if (flags) {
        gStage.route |= flags;
        Script_Start(sCurScript, addr, gCourse.data);
        SpawnList_SetLists(listA, listB, listC);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_TweenCoursePosX(Obj *obj) {
    f32 duration;
    s16 nodeIndex;
    f32 offset;
    CourseNode *node;

    duration = *sCurScript->pc;
    sCurScript->pc++;
    nodeIndex = *sCurScript->pc;
    sCurScript->pc++;
    offset = *sCurScript->pc;
    sCurScript->pc++;
    if (nodeIndex == -1) {
        nodeIndex = gCourse.curNode;
    }
    node = &gCourse.path[nodeIndex];
    D_800A1114 = gCourse.obj.pos.x;
    D_800A1118 = node->pos.x + offset;
    D_800A111C = 0.0f;
    D_800A10FC = duration;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_TweenCoursePosY(Obj *obj) {
    f32 duration;
    s16 nodeIndex;
    f32 offset;
    CourseNode *node;

    duration = *sCurScript->pc;
    sCurScript->pc++;
    nodeIndex = *sCurScript->pc;
    sCurScript->pc++;
    offset = *sCurScript->pc;
    sCurScript->pc++;
    if (nodeIndex == -1) {
        nodeIndex = gCourse.curNode;
    }
    node = &gCourse.path[nodeIndex];
    D_800A1144 = gCourse.obj.pos.y;
    D_800A1148 = node->pos.y + offset;
    D_800A114C = 0.0f;
    D_800A112C = duration;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_TweenCoursePosZ(Obj *obj) {
    f32 duration;
    s16 nodeIndex;
    f32 offset;
    CourseNode *node;

    duration = *sCurScript->pc;
    sCurScript->pc++;
    nodeIndex = *sCurScript->pc;
    sCurScript->pc++;
    offset = *sCurScript->pc;
    sCurScript->pc++;
    if (nodeIndex == -1) {
        nodeIndex = gCourse.curNode;
    }
    if (nodeIndex < 0) {
        nodeIndex = 0;
    }
    node = &gCourse.path[nodeIndex];
    D_800A1174 = gCourse.obj.pos.z;
    D_800A1178 = offset - node->pos.z;
    D_800A117C = 0.0f;
    D_800A115C = duration;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_TweenCameraPosX(Obj *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_CAMERA_POS_X].startDistance = gCourse.distance;
    gCourse.tweens[COURSE_TWEEN_CAMERA_POS_X].endDistance = gCourse.path[nodeIndex].distance;
    gCourse.tweens[COURSE_TWEEN_CAMERA_POS_X].from = gGfx.position.x;
    gCourse.tweens[COURSE_TWEEN_CAMERA_POS_X].to = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_CAMERA_POS_X].duration = 0.0f;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_TweenCameraPosY(Obj *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_CAMERA_POS_Y].startDistance = gCourse.distance;
    gCourse.tweens[COURSE_TWEEN_CAMERA_POS_Y].endDistance = gCourse.path[nodeIndex].distance;
    gCourse.tweens[COURSE_TWEEN_CAMERA_POS_Y].from = gGfx.position.y;
    gCourse.tweens[COURSE_TWEEN_CAMERA_POS_Y].to = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_CAMERA_POS_Y].duration = 0.0f;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_TweenCameraPosZ(Obj *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_CAMERA_POS_Z].startDistance = gCourse.distance;
    gCourse.tweens[COURSE_TWEEN_CAMERA_POS_Z].endDistance = gCourse.path[nodeIndex].distance;
    gCourse.tweens[COURSE_TWEEN_CAMERA_POS_Z].from = gGfx.position.z;
    gCourse.tweens[COURSE_TWEEN_CAMERA_POS_Z].to = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_CAMERA_POS_Z].duration = 0.0f;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_TweenCameraAngleX(Obj *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_CAMERA_ANGLE_X].startDistance = gCourse.distance;
    gCourse.tweens[COURSE_TWEEN_CAMERA_ANGLE_X].endDistance = gCourse.path[nodeIndex].distance;
    gCourse.tweens[COURSE_TWEEN_CAMERA_ANGLE_X].from = gGfx.rotation.x;
    gCourse.tweens[COURSE_TWEEN_CAMERA_ANGLE_X].to = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_CAMERA_ANGLE_X].duration = 0.0f;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_TweenCameraAngleY(Obj *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_CAMERA_ANGLE_Y].startDistance = gCourse.distance;
    gCourse.tweens[COURSE_TWEEN_CAMERA_ANGLE_Y].endDistance = gCourse.path[nodeIndex].distance;
    gCourse.tweens[COURSE_TWEEN_CAMERA_ANGLE_Y].from = gGfx.rotation.y;
    gCourse.tweens[COURSE_TWEEN_CAMERA_ANGLE_Y].to = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_CAMERA_ANGLE_Y].duration = 0.0f;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_TweenCameraAngleZ(Obj *obj) {
    s16 nodeIndex;

    nodeIndex = (u16) *sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_CAMERA_ANGLE_Z].startDistance = gCourse.distance;
    gCourse.tweens[COURSE_TWEEN_CAMERA_ANGLE_Z].endDistance = gCourse.path[nodeIndex].distance;
    gCourse.tweens[COURSE_TWEEN_CAMERA_ANGLE_Z].from = gGfx.rotation.z;
    gCourse.tweens[COURSE_TWEEN_CAMERA_ANGLE_Z].to = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_CAMERA_ANGLE_Z].duration = 0.0f;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_TweenCoursePosXByDistance(Obj *obj) {
    s16 nodeIndex;
    u8 flag;
    s32 slot;

    nodeIndex = (u16) *sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_POS_X_BY_DISTANCE].startDistance = gCourse.distance;
    gCourse.tweens[COURSE_TWEEN_POS_X_BY_DISTANCE].endDistance = gCourse.path[nodeIndex].distance;
    gCourse.tweens[COURSE_TWEEN_POS_X_BY_DISTANCE].from = gCourse.obj.pos.x;
    gCourse.tweens[COURSE_TWEEN_POS_X_BY_DISTANCE].to = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_POS_X_BY_DISTANCE].duration = 0.0f;
    flag = *sCurScript->pc++;
    slot = COURSE_TWEEN_POS_X_BY_DISTANCE;
    if (flag) {
        gCourse.tweens[slot].to -= gCourse.path[nodeIndex].pos.x;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_TweenCoursePosZByDistance(Obj *obj) {
    s16 nodeIndex;
    u8 flag;
    s32 slot;

    nodeIndex = (u16) *sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_POS_Z_BY_DISTANCE].startDistance = gCourse.distance;
    gCourse.tweens[COURSE_TWEEN_POS_Z_BY_DISTANCE].endDistance = gCourse.path[nodeIndex].distance;
    gCourse.tweens[COURSE_TWEEN_POS_Z_BY_DISTANCE].from = gCourse.obj.pos.z;
    gCourse.tweens[COURSE_TWEEN_POS_Z_BY_DISTANCE].to = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_POS_Z_BY_DISTANCE].duration = 0.0f;
    flag = *sCurScript->pc++;
    slot = COURSE_TWEEN_POS_Z_BY_DISTANCE;
    if (flag) {
        gCourse.tweens[slot].to -= gCourse.path[nodeIndex].pos.z;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartCourseTurnAtX(Obj *obj) {
    u8 flag;
    s16 nodeIndex;
    f32 offset;
    CourseNode *node;
    CourseTween *turn;
    CourseTween *posX;

    turn = &gCourse.tweens[COURSE_TWEEN_TURN_AT_X];
    posX = &gCourse.tweens[COURSE_TWEEN_POS_X];
    gCourse.tweens[COURSE_TWEEN_TURN_AT_X].startValue = gCourse.obj.heading.z;
    gCourse.tweens[COURSE_TWEEN_TURN_AT_X].endValue = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_TURN_AT_X].time = 0.0f;
    gCourse.tweens[COURSE_TWEEN_TURN_AT_X].bank = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_TURN_AT_X].duration = *sCurScript->pc;
    sCurScript->pc++;
    flag = *sCurScript->pc++;
    nodeIndex = (u16) *sCurScript->pc++;
    offset = *sCurScript->pc++;
    gCourse.tweens[COURSE_TWEEN_TURN_AT_X].startValue3 = gCourse.obj.rot.z;
    gCourse.rotYBase = gCourse.obj.rot.y;
    if (flag) {
        gCourse.flags |= COURSE_FLAG_BANK;
    } else {
        gCourse.flags &= ~COURSE_FLAG_BANK;
    }
    if (nodeIndex == -1) {
        nodeIndex = gCourse.curNode;
    }
    node = &gCourse.path[nodeIndex];
    turn->from = node->pos.x + offset;
    turn->startDistance = 1.0f;
    turn->endDistance = *sCurScript->pc++;
    nodeIndex = *sCurScript->pc++;
    offset = *sCurScript->pc++;
    if (nodeIndex == -1) {
        nodeIndex = gCourse.curNode;
    }
    node = &gCourse.path[nodeIndex];
    posX->endValue = node->pos.x + offset;
    posX->time = 0.0f;
    posX->duration = -2.0f;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartCourseWave(Obj *obj) {
    CourseWave_Init();
    gCourse.layers[COURSE_LAYER_WAVE].amplitude = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.layers[COURSE_LAYER_WAVE].vec74.x = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.layers[COURSE_LAYER_WAVE].vec74.y = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.layers[COURSE_LAYER_WAVE].vec74.z = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_StopCourseWave(s32 obj) {
    Course_FreeLayer(COURSE_LAYER_WAVE);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AnchorCourseWave(Obj *obj) {
    s16 nodeIndex;
    CourseNode *node;

    nodeIndex = (u16) *sCurScript->pc++;
    node = &gCourse.path[nodeIndex];
    gCourse.layers[COURSE_LAYER_WAVE].pos = node->pos;
    gCourse.flags |= COURSE_FLAG_WAVE_ANCHORED_NODE;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AnchorCourseWaveHere(Obj *obj) {
    CourseNode *node;

    node = &gCourse.path[gCourse.curNode];
    gCourse.layers[COURSE_LAYER_WAVE].pos.x = gCourse.obj.pos.x;
    gCourse.layers[COURSE_LAYER_WAVE].pos.y = gCourse.obj.pos.y;
    gCourse.layers[COURSE_LAYER_WAVE].pos.z = node->pos.z;
    gCourse.flags |= COURSE_FLAG_WAVE_ANCHORED_HERE;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetCourseWaveDrift(Obj *obj) {
    gCourse.layers[COURSE_LAYER_WAVE].driftTimer = *sCurScript->pc;
    sCurScript->pc++;
    gCourse.layers[COURSE_LAYER_WAVE].driftTimer /= gCourse.obj.speed;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_PreloadCourseImages(Obj *obj) {
    CourseLayer_PreloadImageBank(*sCurScript->pc++);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartCourseBackdrop(Obj *obj) {
    u8 image;
    Vec3 rotSpeed;
    Vec3 scale;

    image = *sCurScript->pc++;
    rotSpeed.x = *sCurScript->pc;
    sCurScript->pc++;
    rotSpeed.y = *sCurScript->pc;
    sCurScript->pc++;
    rotSpeed.z = *sCurScript->pc;
    sCurScript->pc++;
    scale.x = *sCurScript->pc;
    sCurScript->pc++;
    scale.y = *sCurScript->pc;
    sCurScript->pc++;
    scale.z = *sCurScript->pc;
    sCurScript->pc++;
    CourseBackdrop_Init(image, &rotSpeed, &scale);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetCourseBackdropDepth(Obj *obj) {
    gCourse.layers[COURSE_LAYER_BACKDROP].amplitude = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_FreeCourseLayer(Obj *obj) {
    u8 slot;

    slot = *sCurScript->pc++;
    Course_FreeLayer(slot);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartCourseImage(Obj *obj) {
    u8 slot;
    u8 image;
    Vec3 pos;

    slot = *sCurScript->pc++;
    image = *sCurScript->pc++;
    pos.x = *sCurScript->pc;
    sCurScript->pc++;
    pos.y = *sCurScript->pc;
    sCurScript->pc++;
    pos.z = 0.0f;
    CourseImage_Init(slot, image, &pos);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_ScrollCourseImage(Obj *obj) {
    u8 slot;
    f32 targetY;
    f32 step;

    slot = *sCurScript->pc++;
    targetY = *sCurScript->pc;
    sCurScript->pc++;
    step = *sCurScript->pc;
    sCurScript->pc++;
    CourseImage_SetScroll(slot, targetY, step);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartCourseModel(Obj *obj) {
    s8 model;
    s32 pos;
    s32 rot;
    s32 spin;

    model = (u32) *sCurScript->pc++;
    pos = Script_ReadWord(sCurScript->pc++);
    rot = Script_ReadWord(sCurScript->pc++);
    spin = Script_ReadWord(sCurScript->pc++);
    pos = Script_ResolveAddress(pos, obj->file);
    rot = Script_ResolveAddress(rot, obj->file);
    spin = Script_ResolveAddress(spin, obj->file);
    CourseModel_Init(model, pos, rot, spin);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetCourseNodeDrawCount(Obj *obj) {
    s16 nodeIndex;
    s16 count;

    nodeIndex = (u16) *sCurScript->pc++;
    count = (u16) *sCurScript->pc++;
    gCourse.path[nodeIndex].drawCount = count;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetPlayerSignal(Obj *obj) {
    f32 value;

    value = *sCurScript->pc;
    sCurScript->pc++;
    gPlayer.stepLimit = value;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetPlayerFlags(Obj *obj) {
    u32 flags;

    flags = *sCurScript->pc++;
    gPlayer.flags |= flags;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_ClearPlayerFlags(Obj *obj) {
    u32 flags;

    flags = *sCurScript->pc++;
    gPlayer.flags &= ~flags;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_IgnitePlayerThruster(Obj *obj) {
    Player_IgniteThruster(0, *sCurScript->pc++);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_ShutOffPlayerThruster(s32 obj) {
    Player_ShutOffThruster();
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_WaitPlayerSignalCleared(Obj *obj) {
    if (-1.0f == gPlayer.stepLimit) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_SetPosToPlayer(Obj *obj) {
    obj->pos = gPlayer.pos;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_FlashRingAtPlayer(Obj *obj) {
    Effect_SpawnFlashRing(&gPlayer.pos, 8, 0xFF, 0xFF, 0xFF);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_FirePlayerExArms2(s32 obj) {
    gPlayer.exArmsVariant = EXARMS_ATTACK_2;
    Player_SetExArms(EXARMS_PHASE_START);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_WaitPlayerExArms(s32 obj) {
    if (!(gPlayer.flags & PLAYER_FLAG_EXARMS)) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_RollPlayer(Obj *obj) {
    f32 value;

    value = *sCurScript->pc;
    sCurScript->pc++;
    Player_StopRoll();
    Player_StartRoll(value);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_KillEffectKind(Obj *obj) {
    Effect_KillKind((u32) *sCurScript->pc++);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_SpawnCharge(s32 obj) {
    Effect_SpawnCharge(obj + 0x64);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_SpawnTimedCharge(s32 obj) {
    Effect_SpawnTimedCharge(obj + 0x64);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnTextSmall(Obj *obj) {
    s32 addr;
    f32 value;

    addr = Script_ResolveAddress(Script_ReadWord(sCurScript->pc++), obj->file);
    value = *sCurScript->pc;
    sCurScript->pc++;
    Effect_SpawnTextSmall(addr, value);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnTextLarge(Obj *obj) {
    s32 addr;
    f32 value;

    addr = Script_ResolveAddress(Script_ReadWord(sCurScript->pc++), obj->file);
    value = *sCurScript->pc;
    sCurScript->pc++;
    if (!(gStage.flags2 & STAGE_EVENT_SKIPPABLE) || ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && !(gStage.flags2 & STAGE_EVENT_SKIPPING))) {
        Effect_SpawnTextLarge(addr, value);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnScreenImage(Obj *obj) {
    u8 kind;
    s16 sound;

    kind = *sCurScript->pc++;
    sound = *sCurScript->pc++;
    if (!(gStage.flags & STAGE_FLAG_DEMO)) {
        Effect_SpawnScreenImage(kind, sound);
    } else {
        gStage.flags2 |= STAGE_EVENT_SCREEN_IMAGE_DONE;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnSprite(Obj *obj) {
    u8 flag;
    s16 kind;
    f32 mtx[4][4];
    Vec3 pos;
    Vec3 scale;
    Vec3 angles;
    f32 rot;
    f32 a;
    f32 b;

    angles = obj->rot;
    pos.x = *sCurScript->pc;
    sCurScript->pc++;
    pos.y = *sCurScript->pc;
    sCurScript->pc++;
    pos.z = *sCurScript->pc;
    sCurScript->pc++;
    scale.x = *sCurScript->pc;
    sCurScript->pc++;
    scale.y = scale.x;
    scale.z = scale.x;
    rot = *sCurScript->pc++;
    a = *sCurScript->pc++;
    b = *sCurScript->pc++;
    kind = (u16) *sCurScript->pc++;
    flag = *sCurScript->pc++;
    if (flag) {
        angles.z = Entity_GetOwnerAngle(obj);
    }
    angles.z += rot;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, angles.z);
    Math_MtxFTransformPoint((MtxFScalars *) mtx, &pos, &pos);
    pos.x += obj->worldPos.x;
    pos.y += obj->worldPos.y;
    pos.z += obj->worldPos.z;
    Effect_SpawnSprite(&pos, &scale, &angles, a, b, kind);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnSpriteJittered(Obj *obj) {
    s16 kind;
    Vec3 pos;
    Vec3 scale;
    Vec3 angles;
    f32 jitter;
    f32 b;

    pos.x = *sCurScript->pc;
    sCurScript->pc++;
    pos.y = *sCurScript->pc;
    sCurScript->pc++;
    pos.z = *sCurScript->pc;
    sCurScript->pc++;
    scale.x = *sCurScript->pc;
    sCurScript->pc++;
    scale.y = scale.x;
    scale.z = scale.x;
    jitter = *sCurScript->pc++;
    b = *sCurScript->pc++;
    kind = (u16) *sCurScript->pc++;
    angles.z = angles.y = angles.x = 0.0f;
    pos.x += Rand_Int(RAND_GEN_SYSTEM, -1000) / 1000.0f * jitter;
    pos.y += Rand_Int(RAND_GEN_SYSTEM, -1000) / 1000.0f * jitter;
    Effect_SpawnSprite(&pos, &scale, &angles, 0.0f, b, kind);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnParticle(Obj *obj) {
    s32 unused;
    f32 mtx[4][4];
    Vec3 pos;
    Vec3 angles;
    Vec3 offs;
    f32 dist;
    f32 b;
    u8 flag;
    u8 blue;
    u8 green;
    u8 red;

    angles = obj->rot;
    angles.x = 0;
    angles.y = 0.0f;
    pos.x = *sCurScript->pc;
    sCurScript->pc++;
    pos.y = *sCurScript->pc;
    sCurScript->pc++;
    pos.z = *sCurScript->pc;
    sCurScript->pc++;
    dist = *sCurScript->pc++;
    b = *sCurScript->pc++;
    red = *sCurScript->pc++;
    green = *sCurScript->pc++;
    blue = *sCurScript->pc++;
    flag = *sCurScript->pc++;
    if (flag) {
        angles.z = Entity_GetOwnerAngle(obj);
    }
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, angles.z);
    Math_MtxFTransformPoint((MtxFScalars *) mtx, &pos, &pos);
    pos.x += obj->worldPos.x;
    pos.y += obj->worldPos.y;
    pos.z += obj->worldPos.z;
    angles.z += Rand_Int(RAND_GEN_SYSTEM, -20);
    offs.x = 0;
    offs.y = -dist;
    offs.z = 0.0f;
    Math_MtxFIdentity(mtx);
    Math_MtxFRotateZ(mtx, angles.z);
    Math_MtxFTransformPoint((MtxFScalars *) mtx, &offs, &offs);
    pos.x += offs.x;
    pos.y += offs.y;
    pos.z += offs.z;
    Particle_Spawn(&pos, &angles, dist / b * -2.0f, 0.1f, 16.0f, red, green, blue);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetEmitterList(Obj *obj) {
    Emitter *emitter;

    obj->emitters = (Emitter *) Script_ReadWord(sCurScript->pc++);
    emitter = obj->emitters = (Emitter *) Script_ResolveAddress((s32) obj->emitters, obj->file);
    while (emitter->kind != -1) {
        emitter->kind = 0;
        emitter++;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_EnableEmitter(Obj *obj) {
    s16 i;
    s16 ofParent;
    Emitter *list;

    i = *sCurScript->pc;
    sCurScript->pc++;
    ofParent = *sCurScript->pc;
    sCurScript->pc++;
    if (ofParent != 0 && obj->parent != NULL) {
        list = obj->parent->emitters;
    } else {
        list = obj->emitters;
    }
    if (list != NULL) {
        list = &list[i];
        if (list->kind <= 0) {
            list->kind = 1;
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_DisableEmitter(Obj *obj) {
    s16 i;
    s16 ofParent;
    Emitter *list;

    i = *sCurScript->pc;
    sCurScript->pc++;
    ofParent = *sCurScript->pc;
    sCurScript->pc++;
    if (ofParent != 0 && obj->parent != NULL) {
        list = obj->parent->emitters;
    } else {
        list = obj->emitters;
    }
    if (list != NULL) {
        list = &list[i];
        list->kind = 2;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_SpawnDelayedShot(void) {
    Effect_SpawnDelayedShot();
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnShakeRamp(Obj *obj) {
    f32 x;
    f32 y;
    f32 z;

    x = *sCurScript->pc++;
    y = *sCurScript->pc++;
    z = *sCurScript->pc++;
    Effect_SpawnShakeRamp(x, y, z);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnBeam(Obj *obj) {
    Vec3 vec;
    f32 a;
    f32 b;
    f32 c;

    vec.x = *sCurScript->pc;
    sCurScript->pc++;
    vec.y = *sCurScript->pc;
    sCurScript->pc++;
    vec.z = *sCurScript->pc;
    sCurScript->pc++;
    a = *sCurScript->pc;
    sCurScript->pc++;
    b = *sCurScript->pc;
    sCurScript->pc++;
    c = *sCurScript->pc;
    sCurScript->pc++;
    Effect_SpawnBeam(&obj->worldPos, &vec, a, b, c);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_SpawnLensFlare(Obj *obj) {
    Effect_SpawnLensFlare(Script_ResolveAddress(Script_ReadWord(sCurScript->pc++), obj->file));
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnScreenNoise(Obj *obj) {
    f32 value;
    u8 n;

    value = *sCurScript->pc;
    sCurScript->pc++;
    n = *sCurScript->pc++;
    Effect_SpawnScreenNoise(value, n);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartFade(Obj *obj) {
    u8 mode;
    u8 speed;
    u8 red;
    u8 green;
    u8 blue;

    mode = *sCurScript->pc++;
    speed = *sCurScript->pc++;
    red = *sCurScript->pc++;
    green = *sCurScript->pc++;
    blue = *sCurScript->pc++;
    if (!(gStage.flags2 & STAGE_EVENT_SKIPPABLE) || ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && !(gStage.flags2 & STAGE_EVENT_SKIPPING))) {
        Fade_Start(mode, speed, red, green, blue);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartFadeToAlpha(Obj *obj) {
    s8 speed;
    u8 mode;
    u8 alpha;
    u8 target;
    u8 red;
    u8 green;
    u8 blue;

    mode = *sCurScript->pc++;
    alpha = *sCurScript->pc++;
    target = *sCurScript->pc++;
    speed = *sCurScript->pc++;
    red = *sCurScript->pc++;
    green = *sCurScript->pc++;
    blue = *sCurScript->pc++;
    if (!(gStage.flags2 & STAGE_EVENT_SKIPPABLE) || ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && !(gStage.flags2 & STAGE_EVENT_SKIPPING))) {
        Fade_StartToAlpha(mode, alpha, target, speed, red, green, blue);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_WaitFade(s32 obj) {
    if ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && (gStage.flags2 & STAGE_EVENT_SKIPPING)) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
    if (!(gGfx.fadeMode & FADE_BUSY_MASK)) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_SetMotionBlur(Obj *obj) {
    u8 wave;
    s16 alpha;
    s16 target;
    s16 step;

    alpha = *sCurScript->pc++;
    target = *sCurScript->pc++;
    step = *sCurScript->pc;
    sCurScript->pc++;
    wave = *sCurScript->pc++;
    if (!(gStage.flags2 & STAGE_EVENT_SKIPPABLE) || ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && !(gStage.flags2 & STAGE_EVENT_SKIPPING))) {
        Gfx_SetMotionBlur(alpha, target, step, wave);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetFlash(Obj *obj) {
    Gfx_SetFlash(*sCurScript->pc++);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnExplosion(Obj *obj) {
    u8 relative;
    Vec3 pos;
    Vec3 vel;
    f32 size;
    f32 spread;
    s16 sound;

    pos.x = *sCurScript->pc;
    sCurScript->pc++;
    pos.y = *sCurScript->pc;
    sCurScript->pc++;
    pos.z = *sCurScript->pc;
    sCurScript->pc++;
    size = *sCurScript->pc++;
    spread = *sCurScript->pc++;
    sound = *sCurScript->pc++;
    relative = *sCurScript->pc++;
    if (relative) {
        pos.x += obj->worldPos.x;
        pos.y += obj->worldPos.y;
        pos.z += obj->worldPos.z;
    }
    vel.z = vel.y = vel.x = 0.0f;
    Effect_SpawnExplosion(&pos, &vel, size, spread, sound);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnVortex(Obj *obj) {
    Vec3 pos;

    pos.x = *sCurScript->pc;
    sCurScript->pc++;
    pos.y = *sCurScript->pc;
    sCurScript->pc++;
    pos.z = *sCurScript->pc;
    sCurScript->pc++;
    Effect_SpawnVortex(&pos);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnTube(Obj *obj) {
    Vec3 pos;

    pos.x = *sCurScript->pc;
    sCurScript->pc++;
    pos.y = *sCurScript->pc;
    sCurScript->pc++;
    pos.z = *sCurScript->pc;
    sCurScript->pc++;
    Effect_SpawnTube(&pos);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnBigVortex(Obj *obj) {
    Vec3 pos;

    pos.x = *sCurScript->pc;
    sCurScript->pc++;
    pos.y = *sCurScript->pc;
    sCurScript->pc++;
    pos.z = *sCurScript->pc;
    sCurScript->pc++;
    Effect_SpawnBigVortex(&pos);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnVortex2(Obj *obj) {
    Vec3 pos;

    pos.x = *sCurScript->pc;
    sCurScript->pc++;
    pos.y = *sCurScript->pc;
    sCurScript->pc++;
    pos.z = *sCurScript->pc;
    sCurScript->pc++;
    Effect_SpawnVortex2(&pos);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnVortex3(Obj *obj) {
    Vec3 pos;

    pos.x = *sCurScript->pc;
    sCurScript->pc++;
    pos.y = *sCurScript->pc;
    sCurScript->pc++;
    pos.z = *sCurScript->pc;
    sCurScript->pc++;
    Effect_SpawnVortex3(&pos);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_SpawnVortex4(s32 obj) {
    Effect_SpawnVortex4(obj + 0x64);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnGlow(Obj *obj) {
    Vec3 pos;

    pos.x = *sCurScript->pc;
    sCurScript->pc++;
    pos.y = *sCurScript->pc;
    sCurScript->pc++;
    pos.z = *sCurScript->pc;
    sCurScript->pc++;
    pos.x += obj->pos.x;
    pos.y += obj->pos.y;
    pos.z += obj->pos.z;
    Effect_SpawnGlow(&pos);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_SpawnSlowRing(s32 obj) {
    Effect_SpawnSlowRing(obj + 0x70);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnRingStack(Obj *obj) {
    Vec3 pos;

    pos.x = *sCurScript->pc;
    sCurScript->pc++;
    pos.y = *sCurScript->pc;
    sCurScript->pc++;
    pos.z = *sCurScript->pc;
    sCurScript->pc++;
    Effect_SpawnRingStack(&pos);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_PlaySound(Obj *obj) {
    s16 sound;

    sound = (u16) *sCurScript->pc++;
    if (!(gStage.flags2 & STAGE_EVENT_SKIPPABLE) || ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && !(gStage.flags2 & STAGE_EVENT_SKIPPING))) {
        Sound_Play(sound);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StopSound(Obj *obj) {
    s16 handle;

    handle = Sfx_FindHandle((u32) *sCurScript->pc++);
    if (handle != -1) {
        Sfx_Stop(handle);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_PlaySoundAtSelf(Obj *obj) {
    s16 sound;

    sound = (u16) *sCurScript->pc++;
    Sound_PlayAt(sound, &obj->worldPos);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_PlayTrackedSound(Obj *obj) {
    s16 sound;

    sound = (u16) *sCurScript->pc++;
    Sound_PlayTracked(sound, &obj->worldPos);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StopTrackedSound(Obj *obj) {
    Sound_StopTracked((u32) *sCurScript->pc++);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_PlayMusic(Obj *obj) {
    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        sCurScript->timer = 4.0f;
        Stage_PlayMusic((u32) *sCurScript->pc++);
        return;
    }
    sCurScript->timer -= TIME_STEP;
    if (sCurScript->timer < 0.0f) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_FadeOutMusic(Obj *obj) {
    s16 frames;

    frames = (u16) *sCurScript->pc++;
    gStage.pendingMusic = *sCurScript->pc;
    sCurScript->pc++;
    Music_FadeOut(frames);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetSoundFxMix(Obj *obj) {
    Sfx_SetDefaultFxMix((u32) *sCurScript->pc++);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_WaitMusicChannelVolume(Obj *obj) {
    u8 *buf;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        buf = (u8 *) Script_AllocScratch(&obj->scratch, 2);
        buf[0] = *sCurScript->pc;
        sCurScript->pc++;
        buf[1] = *sCurScript->pc;
        sCurScript->pc++;
    }
    buf = (u8 *) obj->scratch;
    if (Sound_GetMusicChannelVolume(buf[0]) >= buf[1]) {
        Script_FreeScratch(&obj->scratch);
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_PickSoundFromSet(Obj *obj) {
    obj->soundId = Obj_PlayCycledSound(*sCurScript->pc++);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_PlayPickedSound(Obj *obj) {
    Sound_Play(obj->soundId);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_FadeOutPickedSound(Obj *obj) {
    Sound_FadeOut(obj->soundId, 0xA);
    obj->soundId = -1;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_PlayKindSound0(Obj *obj) {
    ObjKind *kindInfo;
    s16 sound;

    kindInfo = &gObjKinds[obj->kind];
    sound = kindInfo->deathSound;
    if (sound < -1) {
        sound = D_800702BC[sound].sound0;
    } else {
        sound = -1;
    }
    Sound_Play(sound);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_PlayKindSound1(Obj *obj) {
    ObjKind *kindInfo;
    s16 sound;

    kindInfo = &gObjKinds[obj->kind];
    sound = kindInfo->deathSound;
    if (sound < -1) {
        sound = D_800702BC[sound].sound1;
    } else {
        sound = -1;
    }
    Sound_Play(sound);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_PlayKindSound2(Obj *obj) {
    ObjKind *kindInfo;
    s16 sound;

    kindInfo = &gObjKinds[obj->kind];
    sound = kindInfo->deathSound;
    if (sound < -1) {
        sound = D_800702BC[sound].sound2;
    } else {
        sound = -1;
    }
    Sound_Play(sound);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_PlayFreeSound(Obj *obj) {
    s32 list;
    u8 mode;

    list = Script_ResolveAddress(Script_ReadWord(sCurScript->pc++), obj->file);
    mode = *sCurScript->pc++;
    obj->soundId = Sound_PlayFromList(list, mode, &obj->worldPos);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StopPickedSound(Obj *obj) {
    s16 handle;
    u8 mode;

    mode = *sCurScript->pc++;
    switch (mode) {
        case 0:
        case 1:
            handle = Sfx_FindHandle(obj->soundId);
            if (handle != -1) {
                Sfx_Stop(handle);
            }
            break;
        case 2:
            Sound_StopTracked(obj->soundId);
            break;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetSoundDistanceModel(Obj *obj) {
    u8 preset;

    preset = *sCurScript->pc++;
    if (preset) {
        Sound_SetDistanceModel(100.0f, 2000.0f, 0.0f, 2000.0f);
        Sound_SetDoppler(3.0f, 5);
    } else {
        Sound_SetDistanceModel(30.0f, 700.0f, 0.0f, 2000.0f);
        Sound_SetDoppler(2.0f, 3);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_PlayPanningSound(Obj *obj) {
    s16 sound;
    f32 angle;
    f32 rate;

    sound = *sCurScript->pc;
    sCurScript->pc++;
    angle = *sCurScript->pc;
    sCurScript->pc++;
    rate = *sCurScript->pc;
    sCurScript->pc++;
    Sound_PlayPanning(sound, angle, rate);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_QueueVoice(Obj *obj) {
    s16 sound;
    u8 flag;

    sound = *sCurScript->pc++;
    flag = *sCurScript->pc++;
    if (!(gStage.flags2 & STAGE_EVENT_SKIPPABLE) || ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && !(gStage.flags2 & STAGE_EVENT_SKIPPING))) {
        Sound_PlayDucking(sound, flag);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AllocChildren(Obj *obj) {
    s16 i;

    obj->childCapacity = (u8) *sCurScript->pc;
    sCurScript->pc++;
    obj->aux.childCount = 0;
    obj->children = (Obj **) Heap_Alloc(obj->childCapacity * 4);
    for (i = 0; i < obj->childCapacity; i++) {
        obj->children[i] = NULL;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnPart(Obj *obj) {
    s16 kind;
    ObjKind *kindInfo;
    Obj *child;

    kind = (u16) *sCurScript->pc++;
    child = (Obj *) Script_ResolveAddress(Script_ReadWord(sCurScript->pc++), obj->file);
    child = Obj_Spawn((ObjDef *) child);
    kindInfo = &gObjKinds[kind];
    child->kind = kind;
    child->anim.rootPart = kindInfo->anim;
    child->anim.anim = ANIM_NONE;
    child->score = kindInfo->score;
    child->hp = kindInfo->hp;
    child->hp = Obj_ScaleHitPoints(child->kind, child->hp);
    Obj_AddChild(obj, child);
    obj->anim.model->parts[kindInfo->anim].flags |= MODEL_PART_FLAG_HIDDEN;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_KillChildren(Obj *obj) {
    s16 i;
    Obj *child;

    if (obj->children != NULL) {
        for (i = 0; i < obj->childCapacity; i++) {
            child = obj->children[i];
            if (child != NULL && !(child->flags & OBJ_FLAG_DEAD)) {
                Obj_StartDeath(child);
            }
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_QueueChildBranch(Obj *obj) {
    s8 i;
    s8 branch;
    Obj *child;

    i = (u32) *sCurScript->pc++;
    branch = *sCurScript->pc++;
    child = obj->children[i];
    if (child != NULL) {
        if (branch < 0) {
            child->script.curBranch = branch;
            branch = -1;
        }
        child->script.queuedBranch = branch;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_QueueSiblingBranch(Obj *obj) {
    s8 i;
    s8 branch;
    Obj *child;

    i = (u32) *sCurScript->pc++;
    branch = (u32) *sCurScript->pc++;
    if (obj->parent != NULL) {
        child = obj->parent->children[i];
        if (child != NULL) {
            if (branch < 0) {
                child->script.curBranch = branch;
                branch = -1;
            }
            child->script.queuedBranch = branch;
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_QueueGrandchildBranch(Obj *obj) {
    s8 i;
    s8 j;
    s8 branch;
    Obj *parent;

    i = (u32) *sCurScript->pc++;
    j = (u32) *sCurScript->pc++;
    branch = (u32) *sCurScript->pc++;
    parent = obj->children[i];
    if (parent != NULL && parent->children[j] != NULL) {
        if (branch < 0) {
            parent->children[j]->script.curBranch = branch;
            branch = -1;
        }
        parent->children[j]->script.queuedBranch = branch;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_KillSibling(Obj *obj) {
    s8 i;
    Obj *child;

    i = (u32) *sCurScript->pc++;
    if (obj->parent != NULL) {
        child = obj->parent->children[i];
        if (child != NULL && !(child->flags & OBJ_FLAG_DEAD)) {
            Obj_StartDeath(child);
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_LeaveParent(Obj *obj) {
    if (!(obj->flags & OBJ_FLAG_JOINT_PART) && (obj->parent != 0)) {
        Obj_RemoveFromParent(obj);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_KillParent(Obj *obj) {
    if (obj->parent != NULL) {
        Obj_StartDeath(obj->parent);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_FlagParentJoint(Obj *obj) {
    s16 i;

    i = (u16) *sCurScript->pc++;
    if (obj->parent != NULL) {
        obj->parent->anim.model->parts[i].flags |= MODEL_PART_FLAG_HIDDEN;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_LoadStageBank(Obj *obj) {
    u8 bank;
    s32 romStart;
    s32 romEnd;

    bank = *sCurScript->pc++;
    romStart = Script_ReadWord(sCurScript->pc++);
    romEnd = Script_ReadWord(sCurScript->pc++);
    if (bank == 0) {
        if (gStage.extraBlock0 != 0) {
            File_Release(gStage.extraBlock0);
        }
        gStage.extraBlock0 = File_LoadCompressed(romStart, romEnd);
    } else {
        if (gStage.extraBlock1 != 0) {
            File_Release(gStage.extraBlock1);
        }
        gStage.extraBlock1 = File_LoadCompressed(romStart, romEnd);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}



void ScriptCmd_ClearSignals(s32 obj) {
    Lib_MemSet(gObjPool.signals, 0, 3);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetByte(Obj *obj) {
    u8 *dst;
    u8 value;

    dst = (u8 *) Script_ReadWord(sCurScript->pc++);
    value = *sCurScript->pc++;
    *dst = value;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_IncrementByte(Obj *obj) {
    u8 *counter;
    s8 limitArg;
    u8 limit;

    counter = (u8 *) Script_ReadWord(sCurScript->pc++);
    limitArg = *sCurScript->pc++;
    limit = (limitArg < 0) ? -limitArg : limitArg;
    (*counter)++;
    if (limit < *counter) {
        if (limitArg < 0) {
            *counter = limit;
        } else {
            *counter = 0;
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_CallByByte(Obj *obj) {
    u8 *index;
    s32 *table;

    index = (u8 *) Script_ReadWord(sCurScript->pc++);
    table = (s32 *) Script_ResolveAddress(Script_ReadWord(sCurScript->pc++), obj->file);
    sCurScript->callStack[sCurScript->callDepth] = sCurScript->pc;
    sCurScript->callDepth++;
    sCurScript->pc = (f32 *) Script_ResolveAddress(table[*index], obj->file);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_WaitByte(Obj *obj) {
    u8 **buf;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        buf = (u8 **) Script_AllocScratch(&obj->scratch, 4);
        *buf = (u8 *) Script_ReadWord(sCurScript->pc++);
        sCurScript->timer = *sCurScript->pc;
        sCurScript->pc++;
    }
    buf = (u8 **) obj->scratch;
    if ((sCurScript->timer != -1.0f && (sCurScript->timer -= 2.0f) < 0.0f) || **buf != 0) {
        Script_FreeScratch(&obj->scratch);
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}

void ScriptCmd_SetSharedBranchTable(Obj *obj) {
    gObjPool.branchTable = (s32 *) Script_ReadWord(sCurScript->pc++);
    gObjPool.branchTable = (s32 *) Script_ResolveAddress((s32) gObjPool.branchTable, obj->file);
    gObjPool.branchCount = *sCurScript->pc;
    sCurScript->pc++;
    gObjPool.branchIndex = gObjPool.branchCount - 1;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_AdvanceSharedBranch(Obj *obj) {
    gObjPool.branchIndex++;
    if (gObjPool.branchIndex >= gObjPool.branchCount) {
        gObjPool.branchIndex = 0;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_CallSharedBranch(Obj *obj) {
    s32 addr;

    addr = gObjPool.branchTable[gObjPool.branchIndex];
    sCurScript->callStack[sCurScript->callDepth] = sCurScript->pc;
    sCurScript->callDepth++;
    sCurScript->pc = (f32 *) Script_ResolveAddress(addr, obj->file);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetPoolColor(Obj *obj) {
    gObjPool.tintR = *sCurScript->pc;
    sCurScript->pc++;
    gObjPool.tintG = *sCurScript->pc;
    sCurScript->pc++;
    gObjPool.tintB = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_WaitByDifficulty(Obj *obj) {
    f32 timeNormal;
    f32 timeHard;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        sCurScript->timer = *sCurScript->pc;
        sCurScript->pc++;
        timeNormal = *sCurScript->pc;
        sCurScript->pc++;
        timeHard = *sCurScript->pc;
        sCurScript->pc++;
        if (gStage.difficulty == DIFFICULTY_REGULAR) {
            sCurScript->timer = timeNormal;
        }
        if (gStage.difficulty == DIFFICULTY_MASTER) {
            sCurScript->timer = timeHard;
        }
    }
    if (sCurScript->timer != -1.0f) {
        sCurScript->timer -= TIME_STEP;
        if (sCurScript->timer < 0.0f) {
            sCurScript->cmd = SCRIPT_CMD_NONE;
        }
    }
}

void ScriptCmd_LoopStartByDifficulty(Obj *obj) {
    s16 slot;
    f32 countEasy;
    f32 countNormal;
    f32 countHard;

    slot = (u16) *sCurScript->pc++;
    countEasy = *sCurScript->pc;
    sCurScript->pc++;
    countNormal = *sCurScript->pc;
    sCurScript->pc++;
    countHard = *sCurScript->pc;
    sCurScript->pc++;
    sCurScript->loopStart[slot] = sCurScript->pc;
    sCurScript->loopCount[slot] = countEasy;
    if (gStage.difficulty == DIFFICULTY_REGULAR) {
        sCurScript->loopCount[slot] = countNormal;
    }
    if (gStage.difficulty == DIFFICULTY_MASTER) {
        sCurScript->loopCount[slot] = countHard;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_LoopEndIfEasy(Obj *obj) {
    s16 slot;

    slot = (u16) *sCurScript->pc++;
    if (gStage.difficulty == DIFFICULTY_BEGINNER) {
        if (sCurScript->loopCount[slot] == -1.0f || --sCurScript->loopCount[slot] > 0.0f) {
            sCurScript->pc = sCurScript->loopStart[slot];
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_LoopEndUnlessHard(Obj *obj) {
    s16 slot;

    slot = (u16) *sCurScript->pc++;
    if (gStage.difficulty < DIFFICULTY_MASTER) {
        if (sCurScript->loopCount[slot] == -1.0f || --sCurScript->loopCount[slot] > 0.0f) {
            sCurScript->pc = sCurScript->loopStart[slot];
        }
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_CallIfHard(Obj *obj) {
    s32 addr;

    addr = Script_ReadWord(sCurScript->pc++);
    if (gStage.difficulty == DIFFICULTY_MASTER) {
        sCurScript->callStack[sCurScript->callDepth] = sCurScript->pc;
        sCurScript->callDepth++;
        sCurScript->pc = (f32 *) Script_ResolveAddress(addr, obj->file);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartSpawnBurstByDifficulty(Obj *obj) {
    ObjTaskSpawnBurst *burst;
    s8 repeatsNormal;
    s8 repeatsHard;
    f32 intervalNormal;
    f32 intervalHard;

    obj->tasks.named.spawnBurst.timer = 0.0f;
    obj->tasks.named.spawnBurst.perBurst = *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.spawnBurst.left = obj->tasks.named.spawnBurst.perBurst;
    burst = &obj->tasks.named.spawnBurst;
    burst->list = Script_ReadWord(sCurScript->pc++);
    burst->list = Script_ResolveAddress(burst->list, obj->file);
    burst->cursor = burst->list;
    burst->flags = (u16) *sCurScript->pc;
    sCurScript->pc++;
    burst->repeats = *sCurScript->pc;
    sCurScript->pc++;
    burst->interval = *sCurScript->pc;
    sCurScript->pc++;
    repeatsNormal = *sCurScript->pc++;
    intervalNormal = *sCurScript->pc++;
    repeatsHard = *sCurScript->pc++;
    intervalHard = *sCurScript->pc++;
    if (gStage.difficulty == DIFFICULTY_REGULAR) {
        burst->repeats = repeatsNormal;
        burst->interval = intervalNormal;
    }
    if (gStage.difficulty == DIFFICULTY_MASTER) {
        burst->repeats = repeatsHard;
        burst->interval = intervalHard;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SpawnEntityVolleyByDifficulty(Obj *obj) {
    s8 countNormal;
    s8 countHard;
    EntityVolley *volley;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        sCurScript->timer = 0.0f;
        volley = (EntityVolley *) Script_AllocScratch(&obj->scratch, sizeof(EntityVolley));
        volley->count = (u32) *sCurScript->pc;
        sCurScript->pc++;
        countNormal = (u32) *sCurScript->pc++;
        countHard = (u32) *sCurScript->pc++;
        volley->tmpl = (EntityTemplate *) Script_ReadWord(sCurScript->pc++);
        volley->tmpl = (EntityTemplate *) Script_ResolveAddress((u32) volley->tmpl, obj->file);
        volley->angleRange = *sCurScript->pc;
        sCurScript->pc++;
        volley->angleBase = *sCurScript->pc;
        sCurScript->pc++;
        volley->speedFactor = *sCurScript->pc;
        sCurScript->pc++;
        volley->speedStep = *sCurScript->pc;
        sCurScript->pc++;
        volley->interval = *sCurScript->pc;
        sCurScript->pc++;
        if (gStage.difficulty == DIFFICULTY_REGULAR) {
            volley->count = countNormal;
        }
        if (gStage.difficulty == DIFFICULTY_MASTER) {
            volley->count = countHard;
        }
    }
    volley = (EntityVolley *) obj->scratch;
    sCurScript->timer -= TIME_STEP;
    if (sCurScript->timer < 0.0f) {
        memcpy(&gSpawnTemplate, volley->tmpl, sizeof(EntityTemplate));
        gSpawnTemplate.speed *= volley->speedFactor;
        gSpawnTemplate.rot.z = Rand_Int(RAND_GEN_STAGE, volley->angleRange) + volley->angleBase;
        Entity_QueueSpawn(obj, &obj->worldPos, 0, 0, 0);
        volley->speedFactor += volley->speedStep;
        sCurScript->timer = volley->interval;
        volley->count--;
        if (volley->count <= 0) {
            Script_FreeScratch(&obj->scratch);
            sCurScript->cmd = SCRIPT_CMD_NONE;
        }
    }
}

void ScriptCmd_SpawnEntitiesByDifficulty(Obj *obj) {
    s16 i;
    s16 count;
    s16 countNormal;
    s16 countHard;
    s32 listNormal;
    s32 listHard;
    EntityTemplate *tmpl;

    count = (u16) *sCurScript->pc++;
    tmpl = (EntityTemplate *) Script_ReadWord(sCurScript->pc++);
    countNormal = (u16) *sCurScript->pc++;
    listNormal = Script_ReadWord(sCurScript->pc++);
    countHard = (u16) *sCurScript->pc++;
    listHard = Script_ReadWord(sCurScript->pc++);
    tmpl = (EntityTemplate *) Script_ResolveAddress((u32) tmpl, obj->file);
    if (gStage.difficulty == DIFFICULTY_REGULAR) {
        count = countNormal;
        tmpl = (EntityTemplate *) Script_ResolveAddress(listNormal, obj->file);
    }
    if (gStage.difficulty == DIFFICULTY_MASTER) {
        count = countHard;
        tmpl = (EntityTemplate *) Script_ResolveAddress(listHard, obj->file);
    }
    for (i = 0; i < count; i++, tmpl++) {
        memcpy(&gSpawnTemplate, tmpl, sizeof(EntityTemplate));
        Entity_QueueSpawn(obj, &obj->worldPos, 0, 0, 0);
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_PlayAnimByDifficulty(Obj *obj) {
    s16 selector;
    s16 anim;
    f32 frame;
    f32 y;
    f32 speed;
    f32 speedNormal;
    f32 speedHard;

    selector = *sCurScript->pc++;
    anim = (u16) *sCurScript->pc++;
    frame = *sCurScript->pc++;
    y = *sCurScript->pc++;
    speed = *sCurScript->pc++;
    speedNormal = *sCurScript->pc++;
    speedHard = *sCurScript->pc++;
    if (gStage.difficulty == DIFFICULTY_REGULAR) {
        speed = speedNormal;
    }
    if (gStage.difficulty == DIFFICULTY_MASTER) {
        speed = speedHard;
    }
    if (selector) {
        gCutsceneShip.anims[0].frame = frame;
        gCutsceneShip.anims[0].endFrame = y;
        gCutsceneShip.anims[0].speed = speed;
        gCutsceneShip.anims[0].anim = anim;
    } else {
        obj->anim.frame = frame;
        obj->anim.endFrame = y;
        obj->anim.speed = speed;
        obj->anim.anim = anim;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetTurnRateByDifficulty(Obj *obj) {
    f32 valueNormal;
    f32 valueHard;

    obj->turnRate = *sCurScript->pc;
    sCurScript->pc++;
    valueNormal = *sCurScript->pc;
    sCurScript->pc++;
    valueHard = *sCurScript->pc;
    sCurScript->pc++;
    if (gStage.difficulty == DIFFICULTY_REGULAR) {
        obj->turnRate = valueNormal;
    }
    if (gStage.difficulty == DIFFICULTY_MASTER) {
        obj->turnRate = valueHard;
    }
    obj->turnRate *= 2;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_StartSplineSpeedByDifficulty(Obj *obj) {
    f32 valueNormal;
    f32 valueHard;

    obj->tasks.named.splineSpeed.value = 0.0f;
    obj->tasks.named.splineSpeed.a.x = obj->speed;
    obj->tasks.named.splineSpeed.b.x = *sCurScript->pc;
    sCurScript->pc++;
    obj->tasks.named.splineSpeed.timer = *sCurScript->pc;
    sCurScript->pc++;
    valueNormal = *sCurScript->pc;
    sCurScript->pc++;
    valueHard = *sCurScript->pc;
    sCurScript->pc++;
    if (gStage.difficulty == DIFFICULTY_REGULAR) {
        obj->tasks.named.splineSpeed.timer = valueNormal;
    }
    if (gStage.difficulty == DIFFICULTY_MASTER) {
        obj->tasks.named.splineSpeed.timer = valueHard;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_SetSpeedByDifficulty(Obj *obj) {
    f32 valueNormal;
    f32 valueHard;

    obj->speed = *sCurScript->pc;
    sCurScript->pc++;
    valueNormal = *sCurScript->pc;
    sCurScript->pc++;
    valueHard = *sCurScript->pc;
    sCurScript->pc++;
    if (gStage.difficulty == DIFFICULTY_REGULAR) {
        obj->speed = valueNormal;
    }
    if (gStage.difficulty == DIFFICULTY_MASTER) {
        obj->speed = valueHard;
    }
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_PlaySoundByDifficulty(Obj *obj) {
    s16 sound;
    s16 soundNormal;
    s16 soundHard;

    sound = (u16) *sCurScript->pc++;
    soundNormal = (u16) *sCurScript->pc++;
    soundHard = (u16) *sCurScript->pc++;
    if (gStage.difficulty == DIFFICULTY_REGULAR) {
        sound = soundNormal;
    }
    if (gStage.difficulty == DIFFICULTY_MASTER) {
        sound = soundHard;
    }
    Sound_Play(sound);
    sCurScript->cmd = SCRIPT_CMD_NONE;
}

void ScriptCmd_WaitSkippable(Obj *obj) {
    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        sCurScript->timer = *sCurScript->pc;
        sCurScript->pc++;
    }
    if ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && (gStage.flags2 & STAGE_EVENT_SKIPPING)) {
        sCurScript->timer = 0.0f;
    }
    if (sCurScript->timer != -1.0f) {
        sCurScript->timer -= TIME_STEP;
        if (sCurScript->timer < 0.0f) {
            sCurScript->cmd = SCRIPT_CMD_NONE;
        }
    }
}

void ScriptCmd_CallIfSkipping(Obj *obj) {
    s32 addr;

    if (sCurScript->cmdFlags & SCRIPT_CMD_FLAG_FIRST_FRAME) {
        sCurScript->cmdFlags &= ~SCRIPT_CMD_FLAG_FIRST_FRAME;
        sCurScript->timer = 0.0f;
        addr = Script_ReadWord(sCurScript->pc++);
        if ((gStage.flags2 & STAGE_EVENT_SKIPPABLE) && (gStage.flags2 & STAGE_EVENT_SKIPPING)) {
            sCurScript->callStack[sCurScript->callDepth] = sCurScript->pc;
            sCurScript->callDepth++;
            sCurScript->pc = (f32 *) Script_ResolveAddress(addr, obj->file);
            sCurScript->timer = 2.0f;
        }
    }
    sCurScript->timer -= TIME_STEP;
    if (sCurScript->timer < 0.0f) {
        sCurScript->cmd = SCRIPT_CMD_NONE;
    }
}



void ScriptCmd_ResetScreenEffects(s32 obj) {
    gGfx.fadeMode = 0;
    gGfx.blurAlpha = 0;
    gGfx.shake = 0.0f;
    Fade_Start(FADE_IN, 8, 0xFF, 0xFF, 0xFF);
    gPlayer.rumble = 0;
    sCurScript->cmd = SCRIPT_CMD_NONE;
}
