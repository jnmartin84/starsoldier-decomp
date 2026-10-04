# Constants and enumerations (worker e, research for the naming phase that applies them)

Star Soldier: Vanishing Earth (N64, US). Written 2026-10-04 against the tree after phase A
(function and global names applied: commits 2297c73, 61d4c54, 3a661cc). Functions and globals are
cited by their phase-A names; struct fields by their current `unkXX` offsets (worker d is retyping
in parallel, so field names may change; the offsets do not).

Every value carries its evidence, ranked as in pending/names-brief.md:

- **MEASURED** with the measurement (a table index, a string, a switch case, a libultra call, a
  decoded ROM table, or code read line by line).
- **INFERRED** when the name is a reading of behaviour that the code does not spell out.
- **Certain** marks values fixed by a table index or a string (the value IS the index or the
  string names it); **observed** marks values seen only at their use sites (another value may exist
  in the asset data, the course scripts, that the C never names).

## How to apply these (applies to every section)

- **C enum or #define.** IDO 5.3 gives an enum constant the type `int`, exactly like a decimal
  literal, so swapping a literal for an enum constant cannot change code as long as no variable,
  field or parameter is retyped to the enum type (an enum-typed field is 4 bytes and int-typed; a
  u8 or s16 field retyped to it changes loads, stores and comparisons). Recommendation per section
  below; the general rule:
  - Index enumerations (a table index or a switch on a state) may be C enums **used only for their
    constants**: keep every field and variable at its current integer type.
  - Flag sets are `#define`s. A mask with bit 31 set (0x80000000, 0xC0000000) must be a `#define`:
    as a hexadecimal literal it is `unsigned int`, while an enum constant of that value does not fit
    in `int`, so the comparison and shift semantics would change.
  - When unsure, `#define`.
- **Spellings.** The matched source spells some masks as complements: `gStage.unk4C &= 0xFFFE`,
  `&= 0xDFFF`, `&= 0xFEFF`, `&= 0xFDFF`, `&= 0xFF7F`, `&= 0xFFFB`, `gPlayer.unkAC &= 0xFFBFFFFF`,
  next to others written `&= ~0x10`. Replace literal for literal: `0xFFFE` becomes
  `(0xFFFF & ~STAGE_FLAG_PAUSED)` (the front end folds it to the same `int` 0xFFFE) and `~0x10`
  becomes `~PLAYER_FLAG_PUSHED`. Never turn one spelling into the other. Combined masks
  (`unk4C & 0x836`) become an OR of the names in the same position. Run tools/trycc.sh on every
  file touched (rule 4: the match gate decides; an unnatural spelling that matches ships).
- **Libultra names stay.** Where libultra already names a value (CONT_A, OS_EVENT_SP, G_RM_*,
  G_CC_*, OS_VI_NTSC_*, M_GFXTASK) use it; the game-specific names below never shadow one.
- Hexadecimal stays hexadecimal in the #define (the source writes masks in hex and counts in decimal).

## Summary of the enumerations

| Section | Prefix | Values | Certain? | Proposed form |
|---|---|---|---|---|
| 1 | GAME_MODE_ | 38 (0-37) | certain (the switch in Game_UpdateMode) | enum |
| 2 | STAGE_ | 27 (0-26) | certain (gStageTable, gStageNames, sDebugStageList strings) | #define (s16 field) or enum |
| 3 | STAGE_END_ | 6 | certain (Stage_CheckFailure, Stage_Clear, Stage_Update) | #define |
| 4 | STAGE_FLAG_ (gStage +0x4C) | 16 bits | 15 measured, 1 observed | #define |
| 5 | STAGE_EVENT_ (gStage +0x4E) | 8 bits named | measured; scripts may use more | #define |
| 6 | ROUTE_, ROUTE_COND_, SPECIAL_MISSION_UNLOCK_ | 3 + 7 + 3 bits | measured | #define |
| 7 | DIFFICULTY_ | 3 | certain (option strings) | #define |
| 8 | SCORE_MODE_ | 5 | certain (gModeNames) | #define |
| 9 | SHIP_, EXARMS_, SPEED_LEVEL_ | 3, 2, 4 | certain (strings) | #define |
| 10 | PLAYER_FLAG_ (gPlayer +0xAC) | 20 bits | measured | #define |
| 11 | PLAYER_MSG_LINE_, ITEM_KIND_ | 4, 2 | certain (switch, strings) | #define |
| 12 | OBJ_FLAG_ (+0x158), OBJ_FLAG2_ (+0x164) | 29 + 2 bits | measured | #define |
| 13 | OBJ_KIND_ | 297 records; 26 named | indices certain, names partly inferred | #define |
| 14 | OBJ_TASK_, OBJ_DRAW_MODE_, BONUS_, mirror bytes | 11, 4, 4, 2 | certain (tables, strings) | enum or #define |
| 15 | SPAWN_LIST_, SPAWN_HOLD_ | 3, 5 | measured | #define |
| 16 | ENTITY_KIND_ | 43 | indices certain (three handler tables); names inferred | enum |
| 17 | ENTITY_FLAG_, ENTITY_SPAWN_ | 22 + 11 bits | measured | #define |
| 18 | EFFECT_KIND_ | 28 | certain (two handler tables, the spawners' stores) | enum |
| 19 | SCRIPT_CMD_ | 291 | certain (sScriptCmdTable) | enum |
| 20 | COURSE_TWEEN_, COURSE_LAYER_, COURSE_FLAG_ | 17, 5, 4 | certain (tables) / measured | enum / #define |
| 21 | CAMERA_SCENE_ | 39 (1 named) | index certain | #define |
| 22 | SFX_ | 775 ids; about 70 named | observed | #define |
| 23 | SEQ_ | 25 sequences; 7 named | observed | #define |
| 24 | Controller: CONT_* (libultra), PAD_REQUEST_ | 14 buttons, 3 requests | certain | libultra / #define |
| 25 | FADE_ | 4 bits | measured | #define |
| 26 | GFX_RENDER_MODE_, GFX_COMBINER_, GFX_UCODE_, MODEL_PART_, ANIM_TRACK_ | 5, 10, 2, 5, 2 | certain (gbi.h decode) | #define |
| 27 | FATAL_ERROR_ | 9 | certain (each call site) | #define |
| 28 | SCHED_MSG_, SCHED_TASK_, VI modes | 5, 8 | measured | #define |
| 29 | Audio: SFX_HANDLE_, SFX_PARAM_, SEQ_FLAG_, SFX_SCRIPT_OP_, VIBRATO_, AUDIO_ERROR_ | small sets | measured | #define |
| 30 | Menus: OPTIONS_ITEM_, option values, TITLE_ITEM_, PAUSE_ITEM_, CREDITS_PAGE_, HUD_IMAGE_, GAME_CLEAR_ | small sets | certain (strings) | #define |
| 31 | Magic numbers | about 40 | measured | #define |

## 1. GAME_MODE_*: the game mode (gGame +0x10, u16)

What: the screen state machine. Game_UpdateMode (src/55920.c) switches on gGame.unk10 (alias
D_800ABC10): each odd mode calls a screen's init and moves to the next even mode, whose update
function returns the next mode. Read and written: Game_UpdateMode (switch, and the second switch
that diverts every change into an init mode through GAME_MODE_TRANSITION), Game_ThreadMain (sets 0);
returned by Logos_Update, Opening_Update, Title_Update, NoController_Update, Options_Update,
Credits_Update, StaffRoll_Update, HardEndImage_Update, HintScreen_Update, MissionSelect_Update,
ModelViewer_Update, ShipSelect_Update, Stage_Update, Stage_GetNextMode (via gStageRules' last
field: 0x1F, 0x1B, 5), Continue_Update, Results_Update, DebugStageSelect_Update,
DebugObjectSelect_Update; stored as a "return mode" in gMenuState +0 by Game_InitDefaults (5),
Credits_Init (0x11), StaffRoll_Init (0x12), Continue_Update (0x12) and HintScreen_Init (1, 5, 0x19),
and in sTitleMenuItems' second field.

All values MEASURED, certain: each is a `case` of Game_UpdateMode calling the named function.

| Value | Name | Evidence |
|---|---|---|
| 0 | GAME_MODE_BOOT | case 0: clears the frame until gController.unk74 (the pad request bits) has neither 1 (save write) nor 2 (save read) set, then mode 1 |
| 1 | GAME_MODE_LOGOS_INIT | case 1: Logos_Init |
| 2 | GAME_MODE_LOGOS | case 2: Logos_Update (returns 3, or 7 when no controller was present at boot) |
| 3 | GAME_MODE_OPENING_INIT | case 3: Opening_Init (stage 0 played with the staff credits) |
| 4 | GAME_MODE_OPENING | case 4: Opening_Update (returns 5 on A/START or STAGE_FLAG_SCENE_DONE) |
| 5 | GAME_MODE_TITLE_INIT | case 5: Title_Init; the default "return mode" (Game_InitDefaults, Stage_GetNextMode) |
| 6 | GAME_MODE_TITLE | case 6: Title_Update (returns sTitleMenuItems[i].mode, 1 or 0x1B on idle) |
| 7 | GAME_MODE_NO_CONTROLLER_INIT | case 7: NoController_Init |
| 8 | GAME_MODE_NO_CONTROLLER | case 8: NoController_Update (always returns 8) |
| 9 | GAME_MODE_OPTIONS_INIT | case 9: Options_Init; sTitleMenuItems "OPTION" |
| 10 | GAME_MODE_OPTIONS | case 10: Options_Update |
| 11 | GAME_MODE_CREDITS_INIT | case 11: Credits_Init; Stage_Update returns 11 for STAGE_END_FINAL_CLEAR (the ending after the timed final mission is cleared) |
| 12 | GAME_MODE_CREDITS | case 12: Credits_Update (returns 15 on MASTER, else 0x1F) |
| 13 | GAME_MODE_STAFF_ROLL_INIT | case 13: StaffRoll_Init; Stage_Update returns 13 for STAGE_END_FINAL_TIME_UP |
| 14 | GAME_MODE_STAFF_ROLL | case 14: StaffRoll_Update (returns 0x1F) |
| 15 | GAME_MODE_HARD_END_IMAGE_INIT | case 15: HardEndImage_Init (entered from the credits when gStage.unk69 == DIFFICULTY_MASTER) |
| 16 | GAME_MODE_HARD_END_IMAGE | case 16: HardEndImage_Update (returns 0x1F) |
| 17 | GAME_MODE_HINTS_INIT_THEN_LOGOS | cases 17-19 all call HintScreen_Init; HintScreen_Init switches on the mode it was entered with: 17 stores return mode 1 |
| 18 | GAME_MODE_HINTS_INIT_THEN_TITLE | 18 stores return mode 5 |
| 19 | GAME_MODE_HINTS_INIT_THEN_SHIP_SELECT | 19 stores return mode 0x19; Continue_Update returns 0x13 for YES |
| 20 | GAME_MODE_HINTS | case 20: HintScreen_Update (returns the stored mode on START) |
| 21 | GAME_MODE_MISSION_SELECT_INIT | case 21: MissionSelect_Init; sTitleMenuItems "MISSION SELECT" |
| 22 | GAME_MODE_MISSION_SELECT | case 22: MissionSelect_Update (returns 0x19) |
| 23 | GAME_MODE_MODEL_VIEWER_INIT | case 23: ModelViewer_Init; sTitleMenuItems "ENEMY LIST" |
| 24 | GAME_MODE_MODEL_VIEWER | case 24: ModelViewer_Update (returns 5 on START) |
| 25 | GAME_MODE_SHIP_SELECT_INIT | case 25: ShipSelect_Init; sTitleMenuItems "NORMAL MODE", "2 MINUTES MODE", "5 MINUTES MODE" |
| 26 | GAME_MODE_SHIP_SELECT | case 26: ShipSelect_Update (returns 0x1B or 5) |
| 27 | GAME_MODE_STAGE_INIT | case 27: Stage_Init; also the demonstration (Title_Update) and RESTART (Stage_Update) |
| 28 | GAME_MODE_STAGE | case 28: Stage_Update (returns 0x1C while running) |
| 29 | GAME_MODE_CONTINUE_INIT | case 29: Continue_Init; Stage_Update returns 0x1D on game over in a mission (stage >= 3) |
| 30 | GAME_MODE_CONTINUE | case 30: Continue_Update (YES 0x13, NO 0x1F) |
| 31 | GAME_MODE_RESULTS_INIT | case 31: Results_Init |
| 32 | GAME_MODE_RESULTS | case 32: Results_Update (returns the stored mode, gMenuState +0) |
| 33 | GAME_MODE_DEBUG_STAGE_SELECT_INIT | case 33: DebugStageSelect_Init; sTitleMenuItems "STAGE SELECT" |
| 34 | GAME_MODE_DEBUG_STAGE_SELECT | case 34: DebugStageSelect_Update (returns 0x19) |
| 35 | GAME_MODE_DEBUG_OBJECT_SELECT_INIT | case 35: DebugObjectSelect_Init; sTitleMenuItems "ENEMY SELECT" |
| 36 | GAME_MODE_DEBUG_OBJECT_SELECT | case 36: DebugObjectSelect_Update (returns 0x19) |
| 37 | GAME_MODE_TRANSITION | case 37: counts gGame.unk16 (set to 4) down, waits for the save write (request bit 1) to finish, osSetTime(0), then enters gGame.unk14 (the pending init mode) |

Count: 38 (0-37). Form: C enum used for its constants (gGame.unk10, unk12, unk14 stay u16, the
update functions keep their return types). The "return mode" stored in gMenuState +0 is the mode
Results_Update (and HintScreen_Update) returns: MEASURED Credits_Init stores 0x11
(GAME_MODE_HINTS_INIT_THEN_LOGOS: after the good ending the results lead to the hints, then the
logos), StaffRoll_Init and Continue_Update (NO) store 0x12 (GAME_MODE_HINTS_INIT_THEN_TITLE),
Game_InitDefaults stores 5. Those stores are the same enum.

## 2. STAGE_*: the stage number (gStage +0x50, s16; alias D_800A9500)

What: indexes gStageTable[27] (ROM ranges and time limit, src/800B0.c) directly (Stage_Init:
`&gStageTable[gStage.unk50]`) and gStageNames[13] by stage - 1. Written by Title_Update
(sTitleMenuItems' third field), MissionSelect_Update (cursor + 3), DebugStageSelect_Update
(sDebugStageList), DebugObjectSelect_Update (13), Opening_Init (0), Stage_GetNextMode (gStageRules)
and Title_Update's demonstration (Rand_Int(0, 6) + 3). Read by about 15 functions (stage < 3 means a
caravan mode or the opening; stage == 13 the object test stage in SpawnList_Init).

All MEASURED, certain: the names are gStageNames[stage - 1] and sDebugStageList's labels.

| Value | Name | Evidence |
|---|---|---|
| 0 | STAGE_OPENING | Opening_Init sets stage 0; gStageTable[0] (time 999999); no gStageNames entry; Stage_PlaySound and Entity_Destroy test stage == 0 to mute sounds |
| 1 | STAGE_CARAVAN_2_MINUTES | gStageNames[0] "2 MINUTES MODE"; time limit 120000 ms; title "2 MINUTES MODE"; sDebugStageList "D B caravan 2" |
| 2 | STAGE_CARAVAN_5_MINUTES | "5 MINUTES MODE"; 300000 ms; "D B caravan 5" |
| 3 | STAGE_MISSION_1 | "MISSION 1"; title "NORMAL MODE" starts here; "DSB stage 1" |
| 4 | STAGE_MISSION_2 | "MISSION 2"; "DSB stage 2A" / "DS stage 2B" |
| 5 | STAGE_MISSION_3 | "MISSION 3"; "DSB stage 3A" / "3B" |
| 6 | STAGE_MISSION_4 | "MISSION 4"; "DSB stage 4A" / "4B" |
| 7 | STAGE_MISSION_5 | "MISSION 5"; "DSB stage 5" |
| 8 | STAGE_MISSION_6 | "MISSION 6"; "DSB stage 6" |
| 9 | STAGE_FINAL_MISSION | "FINAL MISSION"; time limit 120000 ms; "DSB stage 7"; gStageRules: next stage 9, mode 5 |
| 10 | STAGE_SPECIAL_MISSION_1 | "SPECIAL MISSION 1"; "DSB stage 11"; reached from mission 2 (gStageRules), returns to mission 3 |
| 11 | STAGE_SPECIAL_MISSION_2 | "SPECIAL MISSION 2"; "DSB stage 12"; from mission 3, returns to mission 4 |
| 12 | STAGE_SPECIAL_MISSION_3 | "SPECIAL MISSION 3"; "DSB stage 13"; from mission 4, returns to mission 5 |
| 13 | STAGE_DEBUG | "DEBUG STAGE"; DebugObjectSelect_Update sets 13 and SpawnList_Init copies gDebugObjectList[gDebugMenu] into a spawn list when stage == 0xD |
| 14 | STAGE_BOSS_DEVAIN_DEVICE | sDebugStageList { 0xE, "M DEVAIN DEVICE" } |
| 15 | STAGE_BOSS_DEATH_INTEGRATE | { 0xF, "M DEATH INTEGRATE" } |
| 16 | STAGE_BOSS_INTRUDER | { 0x10, "M INTRUDER" } |
| 17 | STAGE_BOSS_BANDED_HELL | { 0x11, "M BANDED HELL" } |
| 18 | STAGE_BOSS_FOLKEN | { 0x12, "M FOLKEN" } |
| 19 | STAGE_BOSS_DOGUE_BEYHAVEN | { 0x13, "M DOGUE BEYHAVEN SN.9023" } |
| 20 | STAGE_BOSS_DARK_FORCE | { 0x14, "M DARK FORCE" } |
| 21 | STAGE_BOSS_STAR_BRAIN_MK3 | { 0x15, "M STAR BRAIN MK3" } |
| 22 | STAGE_BOSS_BIG_STAR_BRAIN_MAXIMA | { 0x16, "M BIG STAR BRAIN MAXIMA" } |
| 23 | STAGE_BOSS_DUOSSCORE_VER_3_3C | { 0x17, "M DUOSSCORE VER-3.3C" } |
| 24 | STAGE_BOSS_DUOSSCORE_VER_9_8 | { 0x18, "M DUOSSCORE VER-9.8" } |
| 25 | STAGE_BOSS_DUOSSCORE_COMPLETE | { 0x19, "M DUOSSCORE COMPLETE" } |
| 26 | STAGE_BOSS_DUOSSCORE_HALF_DEST | { 0x1A, "M DUOSSCORE HALF DEST" }; gStageTable[26] has a 120000 ms limit |

Stages 14-26 share the course block 0x96FF60-0x971A50 with stage 13 (gStageTable) and differ only
in their spawn files: MEASURED single-boss test stages, reachable only from the debug stage list.
Also useful: `STAGE_COUNT 27` (gStageTable), `STAGE_NAME_COUNT 13`. Form: #define (the field is
s16 and code compares it with `< 3`, `>= 3`, `== 9`, `== 8`); an enum is equally safe if the field
keeps its type. Derived predicates the code spells repeatedly: `stage < 3` (caravan or opening),
`stage < 2` (ScriptCmd_PlayModeMusic), `stage >= 3` (a mission).

## 3. STAGE_END_*: the end state (gStage +0x67, u8; alias D_800A9517)

What: how the stage ended. Written by Stage_CheckFailure and Stage_Clear; read by Stage_Update,
Stage_UpdateResults, Stage_DrawHud, Stage_BuildResults, Player_UpdateControl, Player_Update,
Player_AddScore, Obj_UpdateAll (pending stage-end script at 5), ScriptCmd_BranchOnStageEnd,
ScriptCmd_ClearStage, Effect code.

| Value | Name | Evidence (MEASURED, certain: every assignment is one of these) |
|---|---|---|
| 0 | STAGE_END_NONE | Stage_Init; every "still playing" test (`unk67 == 0`, `<= 0`) |
| 1 | STAGE_END_CLEAR | Stage_Clear for an untimed stage (time limit >= 999999) or a caravan mode; Stage_UpdateResults runs; Stage_DrawHud draws gHudImages[13] (the clear banner) |
| 2 | STAGE_END_GAME_OVER | Stage_CheckFailure when the player is retired (PLAYER_FLAG_RETIRED); gHudImages[12]; Stage_Update returns GAME_MODE_CONTINUE_INIT in a mission, else GAME_MODE_RESULTS_INIT |
| 3 | STAGE_END_CARAVAN_TIME_UP | Stage_CheckFailure when the time runs out with stage < 3 (sound 0x2C8, music fade); gHudImages[14] |
| 4 | STAGE_END_FINAL_CLEAR | Stage_Clear for a timed mission (stage >= 3 with a time limit: only STAGE_FINAL_MISSION and stage 26 have one): results, DIFFICULTY option raised, Game_RecordClear; Stage_Update returns GAME_MODE_CREDITS_INIT |
| 5 | STAGE_END_FINAL_TIME_UP | Stage_CheckFailure when the time runs out with stage >= 3 (voice 0x2D4); Obj_UpdateAll restarts the pending stage-end script; Stage_Update returns GAME_MODE_STAFF_ROLL_INIT |

Form: #define (u8 field; code uses `>= 2`, `>= 4`, `< 4`).

## 4. STAGE_FLAG_*: the stage state flags (gStage +0x4C, u16; alias D_800A94FC)

What: the per-stage state bits. Stage_Init sets 0x10D0 (PLAYER_HIDDEN | TIME_FROZEN |
SPAWN_HOLD | PLAYER_ON_PATH); Stage_Free and Stage_ResetRun clear them; the course scripts set and
clear any of them with ScriptCmd_SetStageStateFlags / ScriptCmd_ClearStageStateFlags (commands 67
and 68), so bits the C only reads are still set by the asset data.

| Bit | Name | Evidence |
|---|---|---|
| 0x0001 | STAGE_FLAG_PAUSED | MEASURED: Stage_Update toggles it on START (`^= 1`, Music_Pause/Sfx_Pause), clears it (`&= 0xFFFE`) once an end state is set; Stage_DrawPause and Stage_Update's pause menu run while it is set; Stage_UpdateObjects is skipped |
| 0x0002 | STAGE_FLAG_CAMERA_POS_PATH | MEASURED: CameraScene_Start sets it when the scene has a camera position path (channel 0), CameraScene_Update clears it when the path ends; ScriptCmd_WaitCameraPaths waits for 6 to clear; Camera_ClipPoint returns 0 while 6 is set |
| 0x0004 | STAGE_FLAG_CAMERA_ROT_PATH | MEASURED: the same for channel 1 (camera rotation path) |
| 0x0008 | STAGE_FLAG_CUTSCENE_SHIP | MEASURED: CameraScene_Start sets it when the scene starts a cut-scene ship script (channel 3, CutsceneShip_Start), cleared when CutsceneShip_Update returns 0; ScriptCmd_WaitCameraSceneScripts waits for it; Player_Push does nothing while set |
| 0x0010 | STAGE_FLAG_PLAYER_ON_PATH | MEASURED: CameraScene_Start sets it for a player position path (channel 2, driving gPlayer +0x44), cleared at its end; set by Stage_Init; while set the player does not move (Player_UpdateControl tests 0x36), cannot collide (Collision_TestObject returns), and the demonstration's exit timer pauses |
| 0x0020 | STAGE_FLAG_PLAYER_FOLLOWS_SHIP | MEASURED: CutsceneShip_Update moves cut-scene object 1 (the player's position source) towards object 0 at gPlayer +0x94 per frame and copies object 0's rotation to the player; INFERRED name (set only by scripts); part of the "player not in control" masks 0x36 and 0x3E |
| 0x0040 | STAGE_FLAG_SPAWN_HOLD | MEASURED: SpawnList_Update returns while 0x46 is set; set by Stage_Init and Stage_Clear |
| 0x0080 | STAGE_FLAG_TIME_FROZEN | MEASURED: Stage_Update resets the remaining time to the limit while TIME_STARTED is clear and this is set, and counts down only when TIME_STARTED is set and this is clear; ScriptCmd_StartTimeLimit clears it, ScriptCmd_FreezeTimeLimit sets it |
| 0x0100 | STAGE_FLAG_LIMIT_PLAYER_X | MEASURED: ScriptCmd_LimitPlayerX sets it with the limit in gStage +0x2C, ScriptCmd_UnlimitPlayerX clears it (`&= 0xFEFF`); Player_Move keeps abs(x) within the limit |
| 0x0200 | STAGE_FLAG_CLEAR_FRAME | MEASURED: Stage_Update calls Gfx_SetColorImage(1) (fill the frame with gStage +0x48) when set; ScriptCmd_SetClearColor sets it, ScriptCmd_DisableClear clears it (`&= 0xFDFF`); Stage_CheckFailure and Stage_Clear set it with black (0x10001) |
| 0x0400 | STAGE_FLAG_PAUSE_ALLOWED | MEASURED: Stage_Update pauses on START only while it is set; set only by scripts; INFERRED name |
| 0x0800 | STAGE_FLAG_DEMO | MEASURED: Stage_Init sets it when gStage +0x6B (the demonstration request from Title_Update) is set; no music (Stage_PlayMusic), no rumble (Game_Rumble), Player_Autopilot, "DEMONSTRATION\n PRESS START", A/START returns to the title |
| 0x1000 | STAGE_FLAG_PLAYER_HIDDEN | MEASURED: Player_Draw draws nothing, Player_IgniteThruster and the thruster update do nothing while set; set by Stage_Init and by the scene skip in Stage_Update |
| 0x2000 | STAGE_FLAG_SCENE_DONE | MEASURED: Opening_Update ends the opening when set; Stage_UpdateResults phase 4 clears it (`&= 0xDFFF`) and phase 6 waits for it before fading out; Stage_Update ends STAGE_END_FINAL_CLEAR and STAGE_END_FINAL_TIME_UP on it; set only by scripts; INFERRED name ("the closing scene finished") |
| 0x4000 | STAGE_FLAG_TIME_STARTED | MEASURED: set by ScriptCmd_StartTimeLimit after osSetTime(0) (the countdown runs from then); Stage_DrawHud draws the time while set |
| 0x8000 | STAGE_FLAG_HIDE_CUTSCENE_SHIP | MEASURED: CutsceneShip_Draw returns while set; CutsceneShip_Start sets it, the scene skip sets it; INFERRED name (scripts clear it to show the ship) |

Masks the code spells, to write as ORs of the names: 6 (CAMERA_POS_PATH | CAMERA_ROT_PATH),
0x1E (6 | CUTSCENE_SHIP | PLAYER_ON_PATH: Obj_UpdateTimedSpawns), 0x36 (6 | PLAYER_ON_PATH |
PLAYER_FOLLOWS_SHIP: Player_UpdateControl), 0x3E (Player_Autopilot), 0x46 (6 | SPAWN_HOLD:
SpawnList_Update), 0x836 (0x36 | DEMO: Player_Hit), 0x1018 (PLAYER_HIDDEN | CUTSCENE_SHIP |
PLAYER_ON_PATH: the speed-change thruster), 0x10D0 (Stage_Init). Certain: every bit is written or
tested by name-giving code above; 0x20, 0x400, 0x2000 are written only by scripts (observed).
Form: #define.

## 5. STAGE_EVENT_*: the stage event flags (gStage +0x4E, u16; alias D_800A94FE)

What: bits the course scripts and the stage code signal each other with. ScriptCmd_SetStageEventFlags,
ScriptCmd_ClearStageEventFlags and ScriptCmd_WaitStageEventFlags (commands 7, 8, 9) set, clear and
wait on any mask; Stage_Init and Stage_Free clear the word.

| Bit | Name | Evidence |
|---|---|---|
| 0x0001 | STAGE_EVENT_ROUTE_CHANGED | MEASURED: ScriptCmd_CheckSecretPath sets it when a secret path opens; Stage_BuildResults then adds "ROUTE CHANGE BONUS" (10000000) and Stage_UpdateResults skips its waits |
| 0x0008 | STAGE_EVENT_RESULTS_DONE | MEASURED: Stage_UpdateResults phase 4 sets it when the bonus total has been counted into the score; INFERRED purpose: the closing script waits on it (command 9) |
| 0x0010 | STAGE_EVENT_SKIPPING | MEASURED: Stage_Update sets it on A/START while SKIPPABLE is set (with PLAYER_HIDDEN and HIDE_CUTSCENE_SHIP); with SKIPPABLE it means "the scene is being skipped": CameraScene_Update jumps every path to its end, CutsceneShip_Update ends both scripts, Effect_UpdateScreenImage ends at once, the script commands ScriptCmd_StartCameraScene, ScriptCmd_AddTickerMessage, ScriptCmd_SpawnTextLarge, ScriptCmd_StartFade, ScriptCmd_SetMotionBlur, ScriptCmd_PlaySound, ScriptCmd_QueueVoice and others skip themselves, ScriptCmd_WaitSkippable and ScriptCmd_CallIfSkipping test it |
| 0x0040 | STAGE_EVENT_BOSS_FIGHT | MEASURED: Player_UpdateMaxHits keeps the chain in gPlayer +0xBC ("BOSS MAXHIT") while set, else +0xB8 ("ENEMY MAXHIT"); set by scripts |
| 0x0080 | STAGE_EVENT_TIMED_SPAWNS | MEASURED: ScriptCmd_StartTimedSpawns sets it, ScriptCmd_StopTimedSpawns clears it (`&= 0xFF7F`); Obj_UpdateTimedSpawns runs the item timers while set |
| 0x0100 | STAGE_EVENT_DRIFT_MODELS | MEASURED: ScriptCmd_StartDriftModels sets it; Stage_UpdateAmbient spawns Effect_SpawnDriftModel on the frame mask while set |
| 0x0200 | STAGE_EVENT_SKIPPABLE | MEASURED: Stage_Update accepts A/START as a skip only while it is set (outside the demonstration); set by scripts |
| 0x0400 | STAGE_EVENT_SCREEN_IMAGE_DONE | MEASURED: Effect_UpdateScreenImage sets it near the end of a screen image (or at once when skipping); ScriptCmd_SpawnScreenImage sets it directly in the demonstration (where no image is shown); INFERRED purpose: scripts wait on it |

The skip test `(unk4E & 0x200) && (unk4E & 0x10)` and its negation
`!(unk4E & 0x200) || ((unk4E & 0x200) && !(unk4E & 0x10))` appear about 15 times; phase C may
want a macro, but a macro must expand to exactly the tested expression (rule 4: measure with
trycc). Bits 2, 4, 0x20 and 0x800-0x8000 are never tested by C (observed: scripts only).
Form: #define.

## 6. Routes: ROUTE_* (gStage +0x52), ROUTE_COND_* (gStage +0x54), SPECIAL_MISSION_UNLOCK_* (gStage +0x74, gGame +0x19)

What: the branching between missions. ScriptCmd_CheckSecretPath (command 166, argument "kind" 4,
5 or 6, one per branching mission) tests condition bits in gStage +0x54 (set by the course scripts
with ScriptCmd_SetRouteFlags / ...IfAll / ...IfNone / ScriptCmd_ClearRouteFlags, commands 73-76)
and records the outcome in gStage +0x52; Stage_GetNextMode matches gStageRules { stage, mask on
+0x52, value, next stage, bits ORed into +0x54, next mode }. gPlayer +0x152 carries +0x52 across
stages (Player_TryFinishStage stores it, Stage_ResetRun restores it for a continue).
DebugStageSelect_Update ORs sDebugStageList's second field into gPlayer +0x152 ("2A" 1, "2B" 8,
"3A" 2, "3B" 0x100, "4B" 0x7C04).

| Bit | Name | Evidence |
|---|---|---|
| +0x52: 0x01 | ROUTE_MISSION_2_MAIN | MEASURED: CheckSecretPath kind 4 sets it when condition 8 is NOT met; gStageRules: stage 4 with the bit goes to stage 5 (MISSION 3), without it to stage 10 (SPECIAL MISSION 1) |
| +0x52: 0x02 | ROUTE_MISSION_3_MAIN | MEASURED: kind 5 sets it when condition 0x100 is not met; stage 5 with it goes to 6, without it to 11 |
| +0x52: 0x04 | ROUTE_MISSION_4_SECRET | MEASURED: kind 6 sets it when condition 0x8000 is clear and all of 0x7C00 are set; stage 6 with it goes to 12 (SPECIAL MISSION 3), without it to 7 (note the opposite sense of bits 1 and 2) |
| +0x54: 0x0008 | ROUTE_COND_MISSION_2_SECRET | MEASURED: tested by kind 4 (set by scripts); "DS stage 2B" presets it |
| +0x54: 0x0100 | ROUTE_COND_MISSION_3_SECRET | MEASURED: tested by kind 5; "DS stage 3B" presets it |
| +0x54: 0x0400, 0x0800, 0x1000, 0x2000, 0x4000 | ROUTE_COND_MISSION_4_PART_1 .. _5 | MEASURED: kind 6 needs all five (`(unk54 & 0x7C00) == 0x7C00`); "DS stage 4B" presets 0x7C04; INFERRED: five separate script-set conditions |
| +0x54: 0x8000 | ROUTE_COND_MISSION_4_BLOCKED | MEASURED: kind 6 fails when it is set; INFERRED name |
| +0x74 / gGame +0x19: 0x01 | SPECIAL_MISSION_UNLOCK_1 | MEASURED: CheckSecretPath kind 4 sets bit 1 of gStage +0x74 when the secret path opens; Stage_Clear copies +0x74 into gGame +0x19 (saved, PadMgr_Request(1)); HintScreen_Draw shows the special mission's image when the bit is set (D_800ABC19), else "SECRET\n PATH" |
| 0x02 | SPECIAL_MISSION_UNLOCK_2 | MEASURED: kind 5 |
| 0x04 | SPECIAL_MISSION_UNLOCK_3 | MEASURED: kind 6 |

Also: `SECRET_PATH_KIND_MISSION_2 4`, `_MISSION_3 5`, `_MISSION_4 6` for the argument of
ScriptCmd_CheckSecretPath (MEASURED: its switch; read from the script, so these only document the
asset data). Form: #define.

## 7. DIFFICULTY_*: the difficulty (gStage +0x69, s8, alias D_800A9519; the option byte gOptionsDifficulty[0] +2, alias D_8007D752)

What: Stage_Init copies the DIFFICULTY option into gStage +0x69 for missions and forces 1 for the
caravan modes (stage < 3). Read by Obj_ScaleHitPoints (x0.7 on 0, x1.25 on 2), Entity_QueueSpawn
and Entity_ProcessSpawnQueue (spawn flags per difficulty, speed x0.7 / x1.3), the
...ByDifficulty script commands (275-287: one argument per difficulty, indexed 0-2),
Obj_UpdateTimedSpawns, Player_Update (sExtendScores[difficulty]: 3000000, 6000000, 9000000),
Credits_Update (MASTER leads to the hard end image), Stage_Clear (Game_RecordClear(2) on MASTER).

| Value | Name | Evidence |
|---|---|---|
| 0 | DIFFICULTY_BEGINNER | MEASURED, certain: gOptionsDifficulty[0] labels { "BEGINNER", "REGULAR", "MASTER" }; gModeNames[2 + d] |
| 1 | DIFFICULTY_REGULAR | the same; the option's default and the caravan modes' value |
| 2 | DIFFICULTY_MASTER | the same |

`DIFFICULTY_COUNT 3`. Form: #define (s8 field and u8 option byte).

## 8. SCORE_MODE_*: the score table row (gScoreTable rows of 5, gPasswordTable rows of 3, gModeNames)

What: the five ranking modes. Player_FindRank computes `stage < 3 ? stage - 1 : DIFFICULTY + 2`;
Results_GetRank and Results_SaveScore use sResults' mode (D_800A0550); Stage_DrawDemoRanking cycles
gStage +0x6E through them; Options_DrawScores and Options_DrawPasswords take the SCORE / PASSWORD
submenu selection (labels "2 MINUTES" .. "MASTER"); Password_Encode stores it in 3 bits.

| Value | Name | Evidence (MEASURED, certain: gModeNames[5] in src/53FD0.c) |
|---|---|---|
| 0 | SCORE_MODE_2_MINUTES | "2 MINUTES" (STAGE_CARAVAN_2_MINUTES - 1) |
| 1 | SCORE_MODE_5_MINUTES | "5 MINUTES" |
| 2 | SCORE_MODE_BEGINNER | "BEGINNER" (DIFFICULTY_BEGINNER + 2) |
| 3 | SCORE_MODE_REGULAR | "REGULAR" |
| 4 | SCORE_MODE_MASTER | "MASTER" |

`SCORE_MODE_COUNT 5`, `SCORE_TABLE_ROW 5` (entries per mode in gScoreTable), `PASSWORD_TABLE_ROW 3`.
Form: #define.

## 9. SHIP_*, EXARMS_*, SPEED_LEVEL_*: the player's ship, ExArms attack and speed level

**SHIP_*** (gPlayer +0xCC, u8; the ship select cursor gPlayer +0xDC, alias D_800A365C; the best
score's ship gPlayer +0x154; the demonstration cycles gStage +0x6A through 0-2). Indexes
gShipStats, sShipModels, sShotPatterns (and the sub-shot set at +3), sShotSoundBases,
gHudImages[0-8] (+ ship), sShipIcons, sShipSpecTables.

| Value | Name | Evidence (MEASURED, certain: sShipSpecTables { Venidium, Lathyrus, Wisteria }) |
|---|---|---|
| 0 | SHIP_VENIDIUM | "F98-VENIDIUM", equipment "55mm VULCAN", ExArms "FIRE BOMB"; gShipStats move 5.5, roll 4.0; shots of entity kind 4; shot sound 438 + level |
| 1 | SHIP_LATHYRUS | "F98-LATHYRUS", "LASER GUN", "MEGA LASER"; 7.0 / 4.5; shots of kinds 11 and 8 (piercing, ENTITY_FLAG_OWNER_BOUND); sound 442 + level |
| 2 | SHIP_WISTERIA | "F98-WISTERIA", "WAVE GUN", "GB BOMB"; 4.0 / 3.0; kind 4; sound 446 + level |

`SHIP_COUNT 3`.

**EXARMS_*** (gPlayer +0xCD, the ExArms attack chosen when it fires; also the sub-shot level the
second pattern set is indexed by). Player_UpdateControl sets 1 when B fired it, else 0 (Z, or L with
the CONTROL PAD option). Player_SetExArms switches on `ship * 2 + variant` for the sound.

| Value | Name | Evidence |
|---|---|---|
| 0 | EXARMS_ATTACK_1 | MEASURED, certain: ShipSelect_Draw's controls page "ExARMS ATTACK 1" with "Z BUTTON" (or "L"); the matrix wobble in Player_UpdateMatrix applies only to it; sub-shots: Venidium kind 32, Lathyrus kind 35, Wisteria kind 37 |
| 1 | EXARMS_ATTACK_2 | "ExARMS ATTACK 2" with "B BUTTON"; while it runs Player_UpdateControl clears the enemy shots (Entity_ClearEnemyShots) and deals 3 damage to every object (Obj_DamageAll) each frame; sub-shots: kinds 33, 36, 38 |

Player_SetExArms's argument is a phase: 0 start (stock - 1, 120-time-unit timer), 1 end (reverse
animation): `EXARMS_PHASE_START 0`, `EXARMS_PHASE_END 1` (MEASURED: its switch).
`EXARMS_MAX_STOCK 3` (Player_CollectItem: a fourth pick-up gives the item bonus; Player_Init gives 3).

**SPEED_LEVEL_*** (gPlayer +0xCA, u8; gSpeedLevels[4] = { name, factor, sound }). C-down steps it
with `(level + 1) & 3`; Stage_DrawHud prints the name; Player_Autopilot presses C-down until it is 1.

| Value | Name | Evidence (MEASURED, certain: gSpeedLevels strings) |
|---|---|---|
| 0 | SPEED_LEVEL_MID_RISING | "MID", factor 1.0, sound 427 (the speed-up sound); the reset value (Stage_ResetRun) |
| 1 | SPEED_LEVEL_HIGH | "HIGH", 1.2, sound 427 |
| 2 | SPEED_LEVEL_MID_FALLING | "MID", 1.0, sound 428 (the slow-down sound) |
| 3 | SPEED_LEVEL_LOW | "LOW", 0.8, sound 428 |

INFERRED: the two "MID" names (the level cycles MID, HIGH, MID, LOW; the suffix records the
direction). `SPEED_LEVEL_COUNT 4`. Form for all three: #define (u8 fields).

## 10. PLAYER_FLAG_*: the player flags (gPlayer +0xAC, s32; alias D_800A362C)

What: the player's state bits. Written by the Player_* functions in src/41890.c, by Stage_ResetRun
(0) and by the scripts (ScriptCmd_SetPlayerFlags / ScriptCmd_ClearPlayerFlags, commands 193-194);
read by the collision code (src/26A20.c), the effects (Effect_UpdatePlayerAura), the cut-scene
ships (src/1050.c), Entity_CullOrphans, Stage_DrawHud, Stage_CheckFailure.

| Bit | Name | Evidence |
|---|---|---|
| 0x000001 | PLAYER_FLAG_INVINCIBLE | MEASURED: Player_StartInvincibility sets it with 120 time units in +0xC0; Player_UpdateControl clears it when the timer runs out; Player_Hit ignores hits (0x200087); Player_Draw blinks the light black (0x81) |
| 0x000002 | PLAYER_FLAG_RESPAWNING | MEASURED: Player_LoseLife; Player_UpdateControl flies the ship along sPlayerRespawnPath, then clears it and starts invincibility; no collision (6), no hits |
| 0x000004 | PLAYER_FLAG_FALLING | MEASURED: Player_StartGameOver; the ship falls with explosions for 60 time units, then Player_Retire |
| 0x000008 | PLAYER_FLAG_ROLLING | MEASURED: Player_StartRoll; Collision_TestPlayer deflects or absorbs bullets (rolling bonus) with a 20-unit radius; objects cannot ram a rolling player; Effect_UpdatePlayerAura follows it |
| 0x000010 | PLAYER_FLAG_PUSHED | MEASURED: Player_Push sets it with a source point and strength; Player_Move applies the push once and clears it |
| 0x000020 | PLAYER_FLAG_THRUSTER | MEASURED: Player_IgniteThruster sets it; while set the flame point (+0xE0) deals 2 damage to objects it touches (Collision_TestObject); Player_Update clears it when the flame has burnt out |
| 0x000040 | PLAYER_FLAG_FIRING | MEASURED: Player_UpdateControl clears it each frame and sets it when A fires (Player_FireShots); Player_StartInvincibility clears it (0x7A) |
| 0x000080 | PLAYER_FLAG_EXARMS | MEASURED: Player_SetExArms(0) sets, (1) clears it; Player_UpdateControl runs the sub-shots while set |
| 0x000100 | PLAYER_FLAG_ROLL_COOLDOWN | MEASURED: set after a roll's full turn with 0x28 in +0xC6, cleared by Player_StopRoll; Stage_DrawHud blinks the grey ship icon (gHudImages[6 + ship]) while set |
| 0x000200 | PLAYER_FLAG_CUTSCENE_SHIP_ALT | MEASURED: CutsceneShip_Draw and CutsceneShip_Update use the second cut-scene ship model and animation player while set; set by scripts; INFERRED name |
| 0x000400 | PLAYER_FLAG_CUTSCENE_SHIP_FOLLOWS | MEASURED: CutsceneShip_Update copies cut-scene object 1's position and rotation (the player's source) to object 0; set by scripts; INFERRED name |
| 0x000800 | PLAYER_FLAG_SMOKING | MEASURED: Player_Update calls Player_EmitSmoke (effect particles from four points) while set; set by scripts |
| 0x001000 | PLAYER_FLAG_IGNORE_COURSE_YAW | MEASURED: Player_UpdateMatrix adds the course rotation Y (gCourse +0x10C) to the ship's unless set; set by scripts; INFERRED name |
| 0x020000 | PLAYER_FLAG_ENTERING | MEASURED: Player_StartEntry; Player_UpdateControl flies the ship along sPlayerEntryPath and clears it at the end |
| 0x040000 | PLAYER_FLAG_DEMO_RAMMED | MEASURED: Player_Hit(0) in the demonstration; Player_Autopilot clears 0xC0000 and presses R (a roll), and presses C-down while 0x40000 is set |
| 0x080000 | PLAYER_FLAG_DEMO_SHOT | MEASURED: Player_Hit(1) in the demonstration |
| 0x100000 | PLAYER_FLAG_STICK_ROLL | MEASURED: Player_ResetState sets it when the ROLLING option (D_8007D8BE) is "CONTROL STICK"; Player_UpdateRoll then starts rolls from quick stick reversals instead of R |
| 0x200000 | PLAYER_FLAG_RETIRED | MEASURED: Player_Retire (keeps only 0x400000); Stage_CheckFailure turns it into STAGE_END_GAME_OVER; Player_Draw hides the ship |
| 0x400000 | PLAYER_FLAG_PRESENT | MEASURED: Player_CheckController sets it when gController +0x44 (controller 1 read without error, PadMgr_ThreadEntry) is non-zero and clears it (`&= 0xFFBFFFFF`) otherwise; Stage_DrawHud draws the score, speed, messages, lives and stock only while it is set. Note: worker a's evidence calls this "the controller status byte"; the byte is 1 when the controller answered, so the flag means the controller IS present |

Masks the code spells: 6, 0xE, 0x7A, 0x81, 0x86, 0xF8, 0xFF, 0x108, 0x200004, 0x200087, 0xC0000,
0x600000. Bits 0x2000-0x10000 are never touched by C (observed). Form: #define.

## 11. PLAYER_MSG_LINE_*, ITEM_KIND_*

**PLAYER_MSG_LINE_*** (the line argument of Player_ShowMessage; gPlayer +0x160[4], each with a
120-unit timer; Stage_DrawHud prints them).

| Value | Name | Evidence (MEASURED: every call site) |
|---|---|---|
| 0 | PLAYER_MSG_LINE_COMBO | Player_UpdateCombo "%dHITS\n COMBO" |
| 1 | PLAYER_MSG_LINE_HIT_BONUS | Player_UpdateCombo "+ %9d\n HIT BONUS" |
| 2 | PLAYER_MSG_LINE_BONUS | Player_CollectItem "ITEM BONUS\n %d", Obj_AwardGroupBonus "%s\n BONUS %d" |
| 3 | PLAYER_MSG_LINE_EXTEND | Player_Update "%dUP\n NEXT %d" |

**ITEM_KIND_*** (the argument of Player_CollectItem: the touched object's subtype, +0x34A; the
item objects carry OBJ_FLAG_ITEM).

| Value | Name | Evidence |
|---|---|---|
| 0 | ITEM_KIND_POWER | MEASURED: Player_CollectItem case 0 raises the shot level (+0xD8, three pieces per level in +0xD9, 10000 "ITEM BONUS" at the top); the timed-spawn script at course file +0x1A78 (decoded from the ROM: ScriptCmd_SetSubtype2 0, ScriptCmd_SetKind 0x8D) |
| 1 | ITEM_KIND_EXARMS | MEASURED: case 1 adds an ExArms stock (+0xC9, bonus at 3); the script at +0x1AF8 (subtype 1, kind 0x8E); its timer grows with the ExArms stock (Obj_UpdateTimedSpawns reads gPlayer +0xC9) |

`MAX_LIVES 9` (Player_Update stops adding extends at 9; Player_Init gives 9 lives and full power on
DIFFICULTY_BEGINNER in a mission), `START_LIVES 2`, `START_EXARMS 3`, `MAX_SHOT_LEVEL 3` (the caravan
modes and BEGINNER start at level 3 with 2 pieces; Player_CollectItem stops at
`level * 3 + pieces == 11`). Form: #define.

<!-- sections follow -->
