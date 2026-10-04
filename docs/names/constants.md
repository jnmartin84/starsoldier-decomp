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
  `(0xFFFF & ~STAGE_FLAG_PAUSED)` (the front end folds it to the same `int` 0xFFFE), the 32-bit
  `0xFFBFFFFF` (an `unsigned int` literal) becomes `(u32)~PLAYER_FLAG_PRESENT` (the same value and
  type), and `~0x10` becomes `~PLAYER_FLAG_PUSHED`. Never turn one spelling into the other. Combined masks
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
| 4 | STAGE_FLAG_ (gStage +0x4C) | 16 bits | all read by C; 3 set only by scripts | #define |
| 5 | STAGE_EVENT_ (gStage +0x4E) | 8 bits named | measured; scripts may use more | #define |
| 6 | ROUTE_, ROUTE_COND_, SPECIAL_MISSION_UNLOCK_ | 3 + 7 + 3 bits | measured | #define |
| 7 | DIFFICULTY_ | 3 | certain (option strings) | #define |
| 8 | SCORE_MODE_ | 5 | certain (gModeNames) | #define |
| 9 | SHIP_, EXARMS_, SPEED_LEVEL_ | 3, 2, 4 | certain (strings) | #define |
| 10 | PLAYER_FLAG_ (gPlayer +0xAC) | 19 bits | measured | #define |
| 11 | PLAYER_MSG_LINE_, ITEM_KIND_ | 4, 2 | certain (switch, strings) | #define |
| 12 | OBJ_FLAG_ (+0x158), OBJ_FLAG2_ (+0x164) | 31 + 2 bits | measured | #define |
| 13 | OBJ_KIND_ | 297 records; 43 named (35 by the model viewer) | indices certain, names partly inferred | #define |
| 14 | OBJ_TASK_, OBJ_DRAW_MODE_, BONUS_, mirror bytes | 11, 4, 4, 2 | certain (tables, strings) | enum or #define |
| 15 | SPAWN_LIST_, SPAWN_HOLD_ | 3, 5 | measured | #define |
| 16 | ENTITY_KIND_ | 43 | indices certain (three handler tables); names inferred | enum |
| 17 | ENTITY_FLAG_, ENTITY_SPAWN_ | 26 bits + a 4-bit field, 11 bits | measured | #define |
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

## Where the definitions are (phase C, worker f; commit 49e47ea, additions after it)

Every value in this document is defined, with the names given here, in the header that owns
the type it belongs to. Every header is reachable from include/game.h and compiles on its own.
Enums are tagged with no typedef, so no variable, field or parameter takes an enum type; each
enum ends with a COUNT member. Masks that use bit 31 are #defines, and negative values are
parenthesised.

| Sections | Header | Form |
|---|---|---|
| 1, 30 (menus, options, title, continue, credits, GAME_CLEAR_), 31 (TIME_STEP, PLAY_COUNT_MAX, CREDITS_, LOGOS_) | include/gamestate.h | enum GameMode; the rest #define |
| 2-7, 30 (PAUSE_ITEM_), 31 (STAGE_TIME_UNLIMITED, ROUTE_CHANGE_BONUS, TIME_BONUS_PER_SECOND) | include/stage.h | #define |
| 8, 31 (SCORE_MAX, PASSWORD_, NAME_ALPHABET_SIZE) | include/score.h | #define |
| 9-11, 31 (PLAY_DEPTH, the player times and bonuses) | include/player.h | #define |
| 12-15, 31 (OBJ_POOL_SIZE, LATE_DRAW_SIZE, OBJ_APPEAR_TIMEOUT, OBJ_LOST_TIMEOUT) | include/obj.h | enum ObjTaskSlot; the rest #define |
| 16-17, 31 (ENTITY_CULL_DISTANCE) | include/entity.h | enum EntityKind; the rest #define |
| 18 | include/effect.h | enum EffectKind; EFFECT_KIND_NONE and the pool sizes #define |
| 19 | include/script.h (new) | enum ScriptCmd; the other script values #define |
| 20 | include/course.h | enum CourseTweenSlot, enum CourseLayerSlot; the rest #define |
| 21 | include/camera.h | #define |
| 22, 23 (the ids) | include/sfx.h (new) | #define |
| 23 (MUSIC_STATE_), 28 (AUDIO_MSG_), 29, 31 (AUDIO_HEAP_) | include/audio.h | #define |
| 24 (PAD_REQUEST_, PAD_, STICK_ROLL_THRESHOLD), 31 (SAVE_) | include/input.h; the buttons are libultra's CONT_* | #define |
| 25, 26 (GFX_), 30 (HUD_IMAGE_), 31 (screen sizes, CLEAR_COLOR_BLACK) | include/gfx.h | #define |
| 26 (MODEL_PART_, ANIM_), 31 (MATRIX_STACK_SIZE) | include/model.h | #define |
| 27, 31 (HEAP_, file cache, RAND_) | include/sys.h | #define |
| 28 | include/sched.h | #define |
| 31 (COLLISION_BODY_COUNT) | include/collision.h | #define |

No name changed from this document. Additions, all in include/stage.h:
- `ROUTE_COND_MISSION_4_PARTS`, the OR of the five ROUTE_COND_MISSION_4_PART_ bits (0x7C00), for
  ScriptCmd_CheckSecretPath and sDebugStageList.
- `STAGE_SKIPPING()` and `STAGE_NOT_SKIPPING()`, which expand to exactly the two scene-skip tests
  the code spells.

The struct arrays whose length is one of these counts now use the name (Course.tweens, layers,
modelQueue; EntityPool.entities; EffectState.slots, particles; DisplayState.tasks;
RumbleSave.eeprom; Player.shipModels; ObjTasks.slot; SpawnList.pending; ObjPool.objects,
lateDraw).

Spellings measured to match (trycc, object byte-identical):
- `(0xFFFF & ~NAME)` for the u16 complements.
- `(u32) ~PLAYER_FLAG_PRESENT` for 0xFFBFFFFF.
- `SCORE_MAX + 1` for 1000000000.
- The int names (TIME_STEP, EXARMS_TIME, PAD_STICK_MAX_X, PAD_STICK_MAX_Y) in float context where
  the source wrote 2.0f, 120.0f, 61.0f or 63.0f.
- `case SHIP_x * 2 + EXARMS_ATTACK_y` in Player_SetExArms.
- `gDPSetCombineMode(G_CC_DECALRGB, G_CC_DECALRGB)` for src/3D010.c's raw combine words.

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

**Applied, group a (worker f):** 7 uses, the update functions' return values in src/3FBA0.c and
src/41380.c.

**Applied, group b (worker g):** 121 uses: Game_UpdateMode's two switches and its stores
(src/55920.c, 75), the update functions' return values (src/547E0.c, 445B0.c, 4EFD0.c, 4FFE0.c),
sTitleMenuItems' modes, gStageRules' next modes (src/800B0.c) and the stored return modes
(Game_InitDefaults, Title_Init, Credits_Init). Left as literals: Game_ThreadMain's scheduler
message cases (`case 0`, `case 3`: the client message, not a mode).

**Applied, group c (worker h):** 25 uses: the screens' update functions' return values and the
return modes they store (src/205C0.c HardEndImage_Update, 25990.c, 28A20.c HintScreen_Init and
HintScreen_Update, 29030.c, B230.c, DF80.c, E6C0.c, F440.c), and Gfx_EndFrame's
`gGame.mode != GAME_MODE_BOOT` (src/205C0.c).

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

**Applied, group a (worker f):** 43 uses. 28 are sDebugStageList's stages (src/41380.c); the rest
are the stage tests in src/29F40.c, 3FBA0.c, 41380.c and 41890.c (`stage < STAGE_MISSION_1`,
`> STAGE_OPENING && < STAGE_DEBUG`, `< STAGE_CARAVAN_5_MINUTES`). Left as literals:
sDebugStageList's length 28 and sStageStartTable's 12 (no count is named for them).

**Applied, group b (worker g):** 53 uses: gStageRules' current and next stages (src/800B0.c, 30),
sTitleMenuItems' stages, MissionSelect_Update's `cursor + STAGE_MISSION_1`, the demonstration's
`Rand_Int(RAND_GEN_SYSTEM, 6) + STAGE_MISSION_1`, the stage tests in src/4FFE0.c, 55920.c, 44310.c
and 45860.c, and the counts (gStageTable[STAGE_COUNT], gStageNames and sStageShotTints
[STAGE_NAME_COUNT]). Left as literals: Stage_BuildResults' and Entity_DrawAll's clamp of
stage - 1 to 12 (an index into the names, not a stage), Title_Update's 27 demonstration retries
(a retry count; that it equals STAGE_COUNT is not shown), gStageRules' end marker -1.

**Applied, group c (worker h):** 9 uses (src/18EC0.c, 1C530.c, 25990.c, B230.c):
`stage >= STAGE_MISSION_1` for "a mission" in Obj_UpdateTimedSpawns (and `< STAGE_MISSION_1` in
Results_Init), Obj_InitPool's three stages without the common enemy block, SpawnList_Init's
STAGE_DEBUG, Opening_Init's STAGE_OPENING. Left as a literal: Results_Init's `difficulty + 3` (a
score mode computed from the difficulty, not a stage).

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

**Applied, group a (worker f):** 8 uses (src/29F40.c: ScriptCmd_BranchOnStageEnd indexes its
two scripts with `endState - STAGE_END_FINAL_CLEAR`; src/41890.c).

**Applied, group b (worker g):** 35 uses, all in src/4FFE0.c: Stage_CheckFailure's and
Stage_Clear's stores, Stage_DrawHud's switch, the ordered tests in Stage_Update
(`>= STAGE_END_GAME_OVER`, `>= STAGE_END_FINAL_CLEAR`) and the "still playing" tests against
STAGE_END_NONE (`> STAGE_END_NONE`, `<= STAGE_END_NONE`, `!= STAGE_END_NONE`).

**Applied, group c (worker h):** 1 use, Obj_UpdateAll's STAGE_END_FINAL_TIME_UP (src/18EC0.c).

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

**Applied, group a (worker f):** 37 uses (src/29F40.c, 41890.c), each combined mask written as an
OR of names (0x6, 0x36, 0x3E, 0x836, 0x1018). The complements 0xFEFF and 0xFDFF became
`(0xFFFF & ~STAGE_FLAG_LIMIT_PLAYER_X)` and `(0xFFFF & ~STAGE_FLAG_CLEAR_FRAME)`.

**Applied, group b (worker g):** 37 uses (src/4FFE0.c, 55920.c): Stage_Init's 0x10D0 as
`STAGE_FLAG_PLAYER_HIDDEN | STAGE_FLAG_TIME_FROZEN | STAGE_FLAG_SPAWN_HOLD |
STAGE_FLAG_PLAYER_ON_PATH`, the pause toggle and tests, the time tests, the scene skip, DEMO
(Game_Rumble, Stage_PlayMusic, Stage_Draw, Stage_Update). The complements 0xFFFE (Stage_Update)
and 0xDFFF (Stage_UpdateResults) match in the plain form `&= ~STAGE_FLAG_PAUSED` and
`&= ~STAGE_FLAG_SCENE_DONE` (objects byte-identical), so they take it.

**Applied, group c (worker h):** 24 uses (src/1050.c, 18EC0.c, 1C530.c, 1CB70.c, 23060.c,
26A20.c, B230.c); the masks 0x1E (Obj_UpdateTimedSpawns), 0x46 (SpawnList_Update) and 6
(Camera_ClipPoint) written as ORs of names; CameraScene_Start and CameraScene_Update set and clear
each path's bit by name.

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

**Applied, group a (worker f):** 21 uses (src/29F40.c, 41890.c). The 13 scene-skip tests in
src/29F40.c are written with the new macros STAGE_SKIPPING() and STAGE_NOT_SKIPPING()
(include/stage.h), which expand to exactly the expressions above. The complement 0xFF7F became
`(0xFFFF & ~STAGE_EVENT_TIMED_SPAWNS)`.

**Applied, group b (worker g):** 9 uses in src/4FFE0.c: ROUTE_CHANGED (Stage_BuildResults,
Stage_UpdateResults), RESULTS_DONE, DRIFT_MODELS (Stage_UpdateAmbient), SKIPPABLE and SKIPPING in
Stage_Update, whose skip test is written STAGE_SKIPPING().

**Applied, group c (worker h):** 6 uses: STAGE_SKIPPING() in CutsceneShip_Update and
CameraScene_Update (src/1050.c, 1CB70.c); Effect_UpdateScreenImage's STAGE_EVENT_SKIPPING and
STAGE_EVENT_SCREEN_IMAGE_DONE (src/10B20.c); Obj_UpdateTimedSpawns' STAGE_EVENT_TIMED_SPAWNS
(src/18EC0.c).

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

**Applied, group a (worker f):** 20 uses: ScriptCmd_CheckSecretPath (src/29F40.c: the kinds,
the conditions, the route bits and the unlock bits) and sDebugStageList's route presets
(src/41380.c: "4B" is `ROUTE_COND_MISSION_4_PARTS | ROUTE_MISSION_4_SECRET`). New name:
`ROUTE_COND_MISSION_4_PARTS` (0x7C00).

**Applied, group b (worker g):** 9 uses, gStageRules' route masks and values (src/800B0.c). Its
routeBits column is 0 in every rule and stays a literal.

**Applied, group c (worker h):** no uses. HintScreen_Draw (src/28A20.c) tests the unlock bits of
gGame.progress by shifting the word one bit per mission (`bits & 1` in a loop), so the 1 stays.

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

**Applied, group a (worker f):** 26 uses: the ...ByDifficulty script commands (src/29F40.c),
Player_Init, and sExtendScores' length (src/41890.c). Left as a literal: ScriptCmd_StartTimedSpawns'
formula `difficulty * 15` (a factor, not a value).

**Applied, group b (worker g):** 12 uses: Stage_Init (REGULAR for the caravan modes), Stage_Clear
(the option raised up to MASTER, the GAME_CLEAR_ choice), Credits_Update, Entity_QueueSpawn and
Entity_ProcessSpawnQueue (src/45860.c), and gOptionsDifficulty's default and count
(src/445B0.c).

**Applied, group c (worker h):** 4 uses: Obj_UpdateTimedSpawns and Obj_ScaleHitPoints
(src/18EC0.c).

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

**Applied, group a (worker f):** 4 uses of SCORE_TABLE_ROW in Player_FindRank (src/41890.c).
Left as a literal: its `difficulty + 3` (the row before the `row--`).

**Applied, group b (worker g):** 31 uses: the score tables' sizes (src/53FD0.c:
`gModeNames[SCORE_MODE_COUNT]`, `gRankSuffixes[SCORE_TABLE_ROW]`, gScoreTable and
gPasswordTable as `SCORE_MODE_COUNT * SCORE_TABLE_ROW` and `SCORE_MODE_COUNT *
PASSWORD_TABLE_ROW`), Options_DrawScores, Options_DrawPasswords and Options_Init's password loop
(`i / PASSWORD_TABLE_ROW` is the mode), the SCORE and PASSWORD submenus' value counts, and
Stage_DrawDemoRanking's mode cycle and rows. Left as literals: Options_DrawPasswords' third loop
(`i < 3` draws sShipIcons[i]: a row and a ship at once) and the 15-byte password records.

**Applied, group c (worker h):** 14 uses: the save image's table loops (src/10110.c:
`SCORE_MODE_COUNT * SCORE_TABLE_ROW` and `SCORE_MODE_COUNT * PASSWORD_TABLE_ROW` entries) and the
results screen's row arithmetic (src/25990.c, with `SCORE_TABLE_ROW - 1` for the last row of a
mode).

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

**Applied, group a (worker f):** 31 uses (src/41890.c, 3FBA0.c, 29F40.c): the table lengths, the
ship select's wrap (`SHIP_COUNT - 1`), Player_SetExArms' phases and its switch
(`case SHIP_LATHYRUS * 2 + EXARMS_ATTACK_1`), Player_Autopilot's `SPEED_LEVEL_HIGH`. Left as
literals: the speed step's wrap mask `(speedLevel + 1) & 3`, and the ship select's `= 0` wrap.

**Applied, group b (worker g):** 14 uses. SHIP_: the resets of the ship, the ship cursor and the
demonstration ship to SHIP_VENIDIUM (Game_InitDefaults, Stage_ResetRun), Title_Update's
`% SHIP_COUNT`, sShotSoundBases[SHIP_COUNT] and Player_FireSubShots' `ship + SHIP_COUNT` (the
sub-shot sets follow the three ships in sShotPatterns). EXARMS_: Stage_ResetRun's reset and the
sub-shot patterns' level column (src/44310.c), which Player_FireSubShots compares with the
attack fired. SPEED_LEVEL_MID_RISING: Stage_ResetRun. Left as literals: the main shot patterns'
level column (the shot power 0-3, which has no names) and the score tables' ship bits
(`flags & 3`).

**Applied, group c (worker h):** 1 use: Opening_Init cycles the demonstration ship
`% SHIP_COUNT` (src/B230.c).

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

**Applied, group a (worker f):** 89 uses (src/41890.c, plus one in src/29F40.c), each combined
mask an OR of names: 0x6, 0xE, 0x7A, 0x81, 0x86, 0xF8, 0xFF, 0x108, 0x200004, 0x200087, 0xC0000,
0x600000. 0xFFBFFFFF is `(u32) ~PLAYER_FLAG_PRESENT`.

**Applied, group b (worker g):** 5 uses: Stage_DrawHud (PRESENT, ROLL_COOLDOWN),
Stage_CheckFailure (RETIRED), Entity_CullOrphans' mask 6 as `PLAYER_FLAG_RESPAWNING |
PLAYER_FLAG_FALLING` (src/45860.c).

**Applied, group c (worker h):** 10 uses (src/1050.c, 10B20.c, 26A20.c); Collision_TestObject's
mask 6 written as PLAYER_FLAG_RESPAWNING | PLAYER_FLAG_FALLING.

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

**Applied, group a (worker f):** 14 uses (src/41890.c). Left as literals:
- the message loop's bound 4 (no count is named);
- Player_CollectItem's `power * 3 + powerStep < 11` and `powerStep >= 3` (the pieces per level
  have no name);
- Player_StartGameOver's `invincibleTimer = 0x78` and both functions' `blinkTimer = 0x78`
  (INVINCIBLE_TIME is measured only for Player_StartInvincibility's invincibility timer).

**Applied, group b (worker g):** 1 use: Stage_ResetRun's `power = MAX_SHOT_LEVEL` when
gStage.continueLevel is 2 or more (MissionSelect_Update sets 2). Left as a literal: Stage_DrawHud's message loop bound 4.

**Applied, group c (worker h):** 2 uses: Obj_AwardGroupBonus's PLAYER_MSG_LINE_BONUS and
Obj_UpdateTimedSpawns' `power != MAX_SHOT_LEVEL` (src/18EC0.c).

## 12. OBJ_FLAG_* (pool object +0x158, s32) and OBJ_FLAG2_* (+0x164, u16)

What: the state bits of the 64 scripted objects (gObjPool +0x18, 0x350 bytes each). Obj_Spawn sets
LIVE and ORs in the object definition's flag word (+0x24 of the 0x28-byte definition: the course
data chooses the initial bits); scripts set and clear any bits (ScriptCmd_SetFlags,
ScriptCmd_ClearFlags, ScriptCmd_SetFamilyFlags, ScriptCmd_ClearFamilyFlags, commands 58-61; the
flags2 word with commands 62-63). Readers: src/18EC0.c (the pool), src/26A20.c (collision),
src/29F40.c (scripts), src/45860.c (entities: Entity_UpdateHoming, Entity_CullOrphans,
Entity_ProcessSpawnQueue), src/41890.c (Player_Autopilot), src/1050.c.

| Bit | Name | Evidence |
|---|---|---|
| 0x00000001 | OBJ_FLAG_APPEAR_CHECK | MEASURED: ScriptCmd_StartAppearCheck sets it (timer +0x16C = 0); Obj_UpdateVisibility clears it when Camera_ClipPoint first sees the object (then sets SEEN) and destroys an unplaced object still unseen after 180 time units; ScriptCmd_WaitUntilOnScreen waits while set |
| 0x00000002 | OBJ_FLAG_SEEN | MEASURED: set by Obj_UpdateVisibility on first sight; while set, 60 time units out of view mark the object FREE; Obj_CountEnemies counts a seen object only while its timer < 3 |
| 0x00000004 | OBJ_FLAG_ON_COURSE | MEASURED: Obj_Spawn copies the definition's course node (+0x22) into +0x166 when set; Obj_UpdateMatrix places the object relative to that node (gCourse +0x14 node table); the aim, the spawn queue and the collision depth add the course terms; ScriptCmd_Unplace clears it (`&= ~4`); gDebugObjectList entries with it go to spawn list 2 |
| 0x00000008 | OBJ_FLAG_ITEM | MEASURED: Collision_TestObject skips shots for it and, on touching the player, calls Player_CollectItem(subtype) and destroys it (25-unit radius); excluded from targets and damage; Player_Autopilot steers to it (pending/names-brief: "flag 8: collected on contact") |
| 0x00000010 | OBJ_FLAG_FACE_HEADING | MEASURED: Obj_UpdateMotion turns the rotation (+0x7C) towards the heading (+0x88) by the turn rate (+0x14C) per axis; with 0x20000 (`& 0x20010`) the aim and spin act on the heading |
| 0x00000020 | OBJ_FLAG_AIM_PLAYER | MEASURED: Obj_UpdateMotion turns the rotation (or heading) Z towards Player_GetTargetPos from the aim origin (+0xC4), limited by the turn rate |
| 0x00000040 | OBJ_FLAG_MIRRORED | MEASURED: Obj_MirrorVector negates the axes whose mirror byte (+0x347..0x349) is 0; ScriptCmd_SetPos, ScriptCmd_AddPosMirrored, the spawn offsets and Entity_ProcessSpawnQueue honour it; ScriptCmd_MirrorIfLeftOfPlayer toggles it (`^= 0x40`) |
| 0x00000080 | OBJ_FLAG_SCROLL_SPEED | MEASURED: Obj_UpdateMotion sets the speed (+0x144) to abs(course speed, gCourse +0x1D0) each frame |
| 0x00000100 | OBJ_FLAG_THRUSTERS | MEASURED: ScriptCmd_EnableThrusters sets, ScriptCmd_DisableThrusters clears it; Obj_UpdateAll (and CutsceneShip_Update) call Effect_AddThruster for each record at +0x18 |
| 0x00000200 | OBJ_FLAG_MOVE_FORWARD | MEASURED: Obj_UpdateMotion also moves by speed * 2 along the rotated Z axis with its Z dropped (the screen-plane projection of the facing); INFERRED name |
| 0x00000400 | OBJ_FLAG_FULL_BRIGHT | MEASURED: Obj_SetHitLight sets LIGHT_2 white instead of the hit flash or the depth glow; INFERRED name |
| 0x00000800 | OBJ_FLAG_EXPLODED | MEASURED: Obj_UpdateAll sets it after the first death explosion (with sound and debris); later explosions come every fourth frame without sound; Obj_CountEnemies no longer counts it |
| 0x00001000 | OBJ_FLAG_INVULNERABLE | MEASURED: excluded from Collision_UpdateObjects, Obj_DamageAll, Obj_TakeDamage (0x87000), Obj_FindNearest and the homing targets (0xC0083000); Obj_DrawTinted skips the tint; ON_COURSE together with it (`(f & 0x1004) == 0x1004`) is not an enemy |
| 0x00002000 | OBJ_FLAG_FREE | MEASURED: Obj_UpdateAll destroys the object at the end of its update; set by Obj_UpdateVisibility, Obj_StartDeath without a death script, ScriptCmd_WaitBonusGroup; Script_Run stops on it |
| 0x00004000 | OBJ_FLAG_SHIELDED | MEASURED: Obj_TakeDamage returns 0 without damage (0x87000) while shots still collide and are destroyed (Collision_UpdateObjects only excludes 0x83000); kinds 0xA7 and 0xFC play their clink sounds (0x263, 0x1D3) |
| 0x00008000 | OBJ_FLAG_EXPLODING | MEASURED: set by Obj_StartDeath (0x88000); Obj_UpdateAll spawns the kind's explosion and debris each frame while set |
| 0x00010000 | OBJ_FLAG_GROUP_MEMBER | MEASURED: Obj_Destroy and Obj_TakeDamage count a kill in the parent's bonus group record (Obj_CountGroupKill clears it) |
| 0x00020000 | OBJ_FLAG_STEER_HEADING | MEASURED: with FACE_HEADING (`& 0x20010`) Obj_UpdateMotion, ScriptCmd_AddRotByIndex, ScriptCmd_SetSpin and the wobble task act on the heading (+0x88) instead of the rotation; INFERRED name |
| 0x00040000 | OBJ_FLAG_KEEP_CHILD_SLOT | MEASURED: Obj_RemoveFromParent clears it and returns without clearing the parent's slot (once) |
| 0x00080000 | OBJ_FLAG_DEAD | MEASURED: Obj_StartDeath; ScriptCmd_RunDeathScript tests it; 0x880000 means "gone" to ScriptCmd_WaitChildGone; excluded from damage and targets |
| 0x00100000 | OBJ_FLAG_NO_RAM | MEASURED: Collision_TestObject skips the player-ramming test for it (shots still hit); INFERRED name |
| 0x00200000 | OBJ_FLAG_AWARDS_BONUS | MEASURED: ScriptCmd_AwardBonus awards only when it is set; set by definitions or scripts; INFERRED name |
| 0x00400000 | OBJ_FLAG_NOT_ENEMY | MEASURED: Obj_CountEnemies skips objects (and pending spawns whose definition has it, mask 0x40000C) with it, so spawn list 0's "wait until no enemies" ignores them |
| 0x01000000 | OBJ_FLAG_FREE_WHEN_PASSED | MEASURED: ScriptCmd_FreeWhenPassed sets it (clearing SEEN); Obj_UpdateVisibility frees the object when its course node is behind the current node (gCourse +0x82) |
| 0x02000000 | OBJ_FLAG_JOINT_PART | MEASURED: a child placed on its parent's model joint (ScriptCmd_SpawnPart): Obj_UpdateMatrix builds it from the parent's part matrix, Collision_TestObject tests the parent's part capsule, ScriptCmd_LeaveParent and Obj_StartDeath keep it in the parent's table; hittable (Collision_UpdateObjects first loop) |
| 0x04000000 | OBJ_FLAG_FOLLOW_PARENT | MEASURED: Obj_UpdateMatrix takes the position and rotation relative to the parent (+0x1C); set by ScriptCmd_UnplaceAndAttachChildren, cleared by ScriptCmd_Detach |
| 0x08000000 | OBJ_FLAG_CARRY_PARENT | MEASURED: Obj_UpdateLinks moves the parent to this object's position plus the parent's offset and, for kinds 0x94, 0x98, 0x9B, 0xA3, 0xA4, 0xA9 (rotation Y) and 0x95, 0x9C, 0xA7, 0xA8 (rotation Z), copies this object's Z rotation |
| 0x10000000 | OBJ_FLAG_DAMAGE_SCRIPT | MEASURED: ScriptCmd_SetDamageScript sets it with the address in +8 (ScriptCmd_SetDeathScript clears it); Obj_TakeDamage restarts the script there on the next non-fatal hit and clears it |
| 0x20000000 | OBJ_FLAG_SCALE_JOINTS | MEASURED: ScriptCmd_SetTranslationScale sets it; Obj_UpdateAll calls AnimPlayer_ScaleTranslations |
| 0x40000000 | OBJ_FLAG_HAS_MODEL | MEASURED: ScriptCmd_SetKind sets it after loading the kind's model; Obj_UpdateMatrix, Collision_TestObject and the drawing use the object's own model only when set; hittable (Collision_UpdateObjects second loop) |
| 0x80000000 | OBJ_FLAG_LIVE | MEASURED: Obj_Spawn sets it, Obj_Destroy clears the word; Obj_FindFree, every pool loop |

Masks the code spells (write as ORs): 0x40000C, 0x1004, 0x83000 (DEAD | FREE | INVULNERABLE),
0x87000 (| SHIELDED), 0x88000 (Obj_StartDeath), 0x880000, 0x20010, 0x42000000 (drawable: JOINT_PART
or HAS_MODEL), 0xC0000000, 0xC0083000, 0xC0083008. Bit 31 forces #define (see the top). Form:
#define. Every bit is measured; their initial values come from the course data's definitions
(observed).

**OBJ_FLAG2_*** (+0x164, u16):

| Bit | Name | Evidence |
|---|---|---|
| 0x0001 | OBJ_FLAG2_SPIRAL | MEASURED: ScriptCmd_StartTimeoutSpiral sets it, ScriptCmd_StopTimeoutSpiral clears it (`&= 0xFFFE`); Obj_UpdateAll calls Obj_EmitSpiral while set |
| 0x0002 | OBJ_FLAG2_TRANSLUCENT | MEASURED: ScriptCmd_SetAlpha sets it on the object and its children; Obj_DrawAll sends it to the late list and Obj_DrawLate draws it with the alpha at +0x150 |

**Mirror bytes** (+0x347..+0x349, written by Obj_SetMirror / ScriptCmd_SetMirrorAxes):
`OBJ_MIRROR_NEGATE 0` (Obj_MirrorVector negates that axis), `OBJ_MIRROR_DEFAULT 2` (Obj_Reset;
any non-zero value keeps the axis). MEASURED.

**Applied, group a (worker f):** 85 uses: src/29F40.c (51), Player_Autopilot (src/41890.c, 20)
and gDebugObjectList's flag words (src/41380.c, 14). The complement 0xFFFE on flags2 became
`(0xFFFF & ~OBJ_FLAG2_SPIRAL)`. Left as a literal: ScriptCmd_WaitChildGone's
`child->flags & 0x880000`, because bit 0x800000 has no name.

**Applied, group b (worker g):** 18 uses (src/45860.c): the homing target test in
Entity_UpdateHoming and Entity_UpdateDelayedHoming, `(flags & (OBJ_FLAG_INVULNERABLE |
OBJ_FLAG_FREE | OBJ_FLAG_DEAD | OBJ_FLAG_HAS_MODEL | OBJ_FLAG_LIVE)) != (OBJ_FLAG_HAS_MODEL |
OBJ_FLAG_LIVE)` for 0xC0083000 / 0xC0000000, Entity_CullOrphans' owner test (0xC0000000), and
Entity_ProcessSpawnQueue's owner tests (MIRRORED, ON_COURSE).

**Applied, group c (worker h):** 132 uses (src/18EC0.c, 26A20.c, 1050.c, 1C530.c, B6B0.c):
123 OBJ_FLAG_ (including the definitions' flag words in Obj_CountEnemies and SpawnList_Init, and
sTimedSpawnDef's and sTimedSpawnDef2's OBJ_FLAG_ITEM), 3 OBJ_FLAG2_, and the 6 mirror bytes in
Obj_MirrorVector and Obj_Reset. Every combined mask is an OR of names in the same position:
0x40000C, 0x1004 (on both sides of its comparison), 0x20010, 0x83000, 0x87000, 0x88000,
0x42000000 and Obj_FindNearest's `(flags & 0xC0083008) == 0xC0000000`.

## 13. OBJ_KIND_*: the object kind (pool object +0x168, s16; gObjKinds[297], 0x2C bytes)

What: the record a scripted object takes its model, score, hit points, sounds, debris sizes, draw
mode and a three-character label from (ScriptCmd_SetKind, ScriptCmd_ChangeModel,
ScriptCmd_SpawnPart; the course scripts pass the index). The C names only a few kinds; the rest are
chosen by the asset data. Count 297 (`OBJ_KIND_COUNT`), MEASURED.

Named kinds:

| Value | Label | Name | Evidence |
|---|---|---|---|
| 0x1C (28) | "9b " | OBJ_KIND_1C | MEASURED: Obj_TakeDamage plays sound 0x2F when it is hit; no evidence for a name (stage 1 course block) |
| 0x46-0x72 | (35 kinds) | see the model viewer list below | MEASURED: sModelViewerEntries names them |
| 0x4D (77) | "0c " | OBJ_KIND_4D | MEASURED: Obj_ScaleHitPoints leaves its hit points unscaled; not in the model viewer; no name |
| 0x8D (141) | "ip " | OBJ_KIND_ITEM_POWER | MEASURED: the timed-spawn script (course file +0x1A78, decoded) sets subtype 0 and kind 0x8D; Stage_Clear destroys every 0x8D; INFERRED label reading "item power" |
| 0x8E (142) | "ir " | OBJ_KIND_ITEM_EXARMS | MEASURED: the script at +0x1AF8 (subtype 1, kind 0x8E); Stage_Clear destroys every 0x8E |
| 0x8F (143) | "bc " | OBJ_KIND_BC | MEASURED: Obj_UpdateMatrix spins it (Obj_ApplySpinRotation: subtypes 1-12 except 3, 7, 11 add the pool spin to Z, scale sSpinScales[subtype]); Obj_UpdateLinks moves its children with it at subtype 0; ScriptCmd_SetKind gives subtype 10 1500 hit points; 100000 points; INFERRED: a boss core |
| 0x90 (144) | "bc2" | OBJ_KIND_BC2 | MEASURED: the same spin and child handling; 5000 hit points |
| 0x91-0xA9 | "b01".."b13" | OBJ_KIND_BOSS_01_* .. | MEASURED: kinds 0x8F and up play sound 0x1D0 when hit (Obj_TakeDamage `kind >= 0x8F`); labels b01-b13 with each boss's own ROM block (0xA06900 .. 0xA8F990, the stage blocks gStageTable loads); INFERRED: the 13 bosses (13 boss stages 14-26), but no table ties b01..b13 to the stage names, so no boss names are proposed |
| 0x94, 0x98, 0x9B, 0xA3, 0xA4, 0xA9 | b02, b04, b05, b10, b11, b10 | (carry parent, Y) | MEASURED: Obj_UpdateLinks copies their Z rotation to the carried parent's Y |
| 0x95, 0x9C, 0xA7, 0xA8 | b03, b06, b13, b06 | (carry parent, Z) | MEASURED: copies to the parent's Z |
| 0xA7 (167) | "b13" | OBJ_KIND_B13 | MEASURED: Obj_TakeDamage plays 0x263 and spawns a sprite (sKindA7DeathScale) when it is hit while shielded or dead; the final mission's second block (0xA79430) |
| 0xFC (252) | "sld" | OBJ_KIND_SHIELD_FC | MEASURED: Obj_TakeDamage plays 0x1D3 when it is hit while shielded; INFERRED label reading "shield" |
| 0x5D (93), 0x70 (112) | "1f ", "2e " | OBJ_KIND_CORSEQUE, OBJ_KIND_GEBEIRU | MEASURED: Obj_ScaleHitPoints leaves them unscaled; the model viewer names them (below) |

The model viewer's 35 names (MEASURED, certain: sModelViewerEntries' kind index and name string;
the name is the second line, the first is the model number). Proposed `OBJ_KIND_<NAME>`:

| Kind | Name string | Proposed |
|---|---|---|
| 70 | "VEF-164\nBARLONG" | OBJ_KIND_BARLONG |
| 71 | "VEF-193\nPARAN.IRANG" | OBJ_KIND_PARANIRANG |
| 72 | "VEF-238\nKASUTA.NE" | OBJ_KIND_KASUTANE |
| 73 | "VR-16\nDIRK" | OBJ_KIND_DIRK |
| 74 | "FEK-37\nJAMBIIYA" | OBJ_KIND_JAMBIIYA |
| 76 | "VEF-R-16\nFUSET" | OBJ_KIND_FUSET |
| 78 | "RA-209\nWAMARA" | OBJ_KIND_WAMARA |
| 79 | "VEF-241\nZAFARU.TAKIE" | OBJ_KIND_ZAFARUTAKIE |
| 80 | "WN-31\nKATORAS" | OBJ_KIND_KATORAS |
| 81 | "NHF-30\nBERDISHE" | OBJ_KIND_BERDISHE |
| 84 | "VEF-223\nKUKRI" | OBJ_KIND_KUKRI |
| 86 | "VEN-91\nKATAR" | OBJ_KIND_KATAR |
| 87 | "VEF-5-39\nFLAMBERGE" | OBJ_KIND_FLAMBERGE |
| 88 | "HT-981\nSPONTOON" | OBJ_KIND_SPONTOON |
| 89 | "HTR-110\nCHAKRAM" | OBJ_KIND_CHAKRAM |
| 90 | "RA-106\nBAGUNAK" | OBJ_KIND_BAGUNAK |
| 92 | "GR-138\nKUREWANG" | OBJ_KIND_KUREWANG |
| 93 | "GM-90\nCORSEQUE" | OBJ_KIND_CORSEQUE |
| 94 | "DSK-47\nFRANCISCA" | OBJ_KIND_FRANCISCA |
| 95 | "CV-06\nMONDRAGON" | OBJ_KIND_MONDRAGON |
| 96 | "VEF-164-R\nCLAYMORE" | OBJ_KIND_CLAYMORE |
| 97 | "NHF-88\nHALBERD" | OBJ_KIND_HALBERD |
| 98 | "NHF-30-R\nPATISUTANAYA" | OBJ_KIND_PATISUTANAYA |
| 103 | "VR-16D\nGARAND" | OBJ_KIND_GARAND |
| 104 | "VR-37D\nKALTHOFF" | OBJ_KIND_KALTHOFF |
| 105 | "VR-37\nMAKAHNA" | OBJ_KIND_MAKAHNA |
| 106 | "RHM-61\nSHUWARUTSUROHZE" | OBJ_KIND_SHUWARUTSUROHZE |
| 107 | "RFM-34\nJEDOBARAD" | OBJ_KIND_JEDOBARAD |
| 108 | "FEK-84\nCODARA" | OBJ_KIND_CODARA |
| 109 | "AS-10\nHATCHET" | OBJ_KIND_HATCHET |
| 110 | "DHS-8\nTARUWAHRU" | OBJ_KIND_TARUWAHRU |
| 111 | "VR-57\nHOUSEVEIL" | OBJ_KIND_HOUSEVEIL |
| 112 | "GM-178\nGEBEIRU" | OBJ_KIND_GEBEIRU |
| 113 | "VEF-216\nESUTOK" | OBJ_KIND_ESUTOK |
| 114 | "DSK-68\nAMENTAM" | OBJ_KIND_AMENTAM |

The table's structure by asset block (MEASURED from gObjKinds' ROM ranges; labels in quotes):

| Kinds | Asset block (ROM) | Labels |
|---|---|---|
| 0-29 | 0x81A2D0-0x854310 (the caravan stages' block) | 12 14 16 17 c04 .. c2f 95 96 97 99 9a 9b 9c |
| 30-34 | 0x855490-0x86F5F0 (mission 1's block) | 90 91 92 94 98 |
| 35-38 | 0x86FF40-0x88B7B0 (mission 2) | 07a 07 07c 07d |
| 39-44 | 0x903C90-0x93C9D0 (mission 6) | 40 45 46 48 5b 71 |
| 45-47 | 0x952A00-0x9627B0 (special mission 2) | 81 82 83 |
| 48-63 | 0x962DA0-0x96F6F0 (special mission 3) | 14 15 16 17 18 19a 19b 1a 74 74a 75 76 77 78 78a 79 |
| 64-132, 140 | 0x9A8850-0x9D5FD0 (the common enemy block Obj_InitPool loads) | 00 .. 8d, xx (140: 999999 hit points) |
| 133-139 | 0xA0D7B0, 0xA312E0 (boss blocks) | 100 100 101 .. 105 |
| 141-144 | 0x9D5FD0-0x9DA470 (the common item block) | ip ir bc bc2 |
| 145-169 | the boss blocks | b01 .. b13 (several kinds per boss) |
| 170-296 | none (ROM 0): draw mode 0, a part of the parent's model | fs ls rs lf1 .. hed wng amr bdy gun sld ... (left/right parts of the bosses) |

Form: #define, and only for the kinds the C names (the scripts choose the rest; a 297-entry enum of
labels would invent names the evidence does not give: labels repeat, "ls " appears 9 times).

**Applied, group a (worker f):** 35 uses: gDebugObjectList's display kinds (src/41380.c, 34:
the model viewer's names and OBJ_KIND_4D) and ScriptCmd_SetKind's `OBJ_KIND_BC` (src/29F40.c).
Unnamed kinds stay numbers.

**Applied, group b (worker g):** 2 uses: Stage_Clear's Obj_DestroyKind(OBJ_KIND_ITEM_POWER) and
Obj_DestroyKind(OBJ_KIND_ITEM_EXARMS) (src/4FFE0.c).

**Applied, group c (worker h):** 48 uses: the 35 kinds of sModelViewerEntries (src/29030.c);
gObjKinds' length OBJ_KIND_COUNT (src/1C530.c); in src/18EC0.c the cores OBJ_KIND_BC and
OBJ_KIND_BC2, the kinds with their own hit sounds (OBJ_KIND_1C, OBJ_KIND_B13, OBJ_KIND_SHIELD_FC,
and `kind >= OBJ_KIND_BC` for the boss kinds) and Obj_ScaleHitPoints' three unscaled kinds. Left as
literals: Obj_UpdateLinks' carry-parent kinds 0x94 to 0xA9 other than 0xA7 (they have no names).

## 14. OBJ_TASK_*, OBJ_DRAW_MODE_*, BONUS_*, GROUP_KIND_*

**OBJ_TASK_*** (the slot of an object's 11 timed tasks, 0x24 bytes each at +0x184; the index of
sObjTaskHandlers; ObjTask_UpdateAll runs slot i with handler i). MEASURED, certain: the table.

| Value | Name | Handler (started by) |
|---|---|---|
| 0 | OBJ_TASK_WOBBLE | ObjTask_Wobble (ScriptCmd_StartWobble) |
| 1 | OBJ_TASK_TURN_TO | ObjTask_TurnTo (ScriptCmd_StartTurnTo) |
| 2 | OBJ_TASK_PUSH | ObjTask_Push (ScriptCmd_StartPush) |
| 3 | OBJ_TASK_SPLINE_SPEED | ObjTask_SplineSpeed (ScriptCmd_StartSplineSpeed, ...ByDifficulty) |
| 4 | OBJ_TASK_OSCILLATE | ObjTask_Oscillate (ScriptCmd_StartOscillate; Obj_AddOscillation reads slot 4) |
| 5 | OBJ_TASK_SPLINE_DEPTH | ObjTask_SplineDepth (ScriptCmd_StartSplineDepth) |
| 6 | OBJ_TASK_SPAWN_BURST | ObjTask_SpawnBurst (ScriptCmd_StartSpawnBurst, ScriptCmd_StopSpawnBurst) |
| 7 | OBJ_TASK_BLEND_ANIMATION | ObjTask_BlendAnimation (ScriptCmd_StartBlendAnimation) |
| 8 | OBJ_TASK_MOVE | ObjTask_Move (ScriptCmd_StartMove) |
| 9 | OBJ_TASK_RAMP_ALPHA | ObjTask_RampAlpha (ScriptCmd_StartRampAlpha) |
| 10 | OBJ_TASK_SET_ANIMATION | ObjTask_SetAnimation (ScriptCmd_PlayAnimThenReverse) |

`OBJ_TASK_COUNT 11`. Form: enum (the slot is an array index; the C indexes `unk184[n]` or the
alias offsets directly) or #define.

**OBJ_DRAW_MODE_*** (gObjKinds +0x26, s8: the index of sObjDrawModes; -1 draws the object's own
model with Obj_Draw). MEASURED, certain: the table and Obj_DrawAll's `!= -1` test.

| Value | Name | Handler |
|---|---|---|
| -1 | OBJ_DRAW_MODE_MODEL | Obj_Draw (166 kinds) |
| 0 | OBJ_DRAW_MODE_PARENT_PART | Obj_DrawParentPart (127 kinds, the parts 170-296) |
| 1 | OBJ_DRAW_MODE_TINTED | Obj_DrawTinted (2 kinds) |
| 2 | OBJ_DRAW_MODE_DAMAGE_FRAME | Obj_DrawDamageFrame (1 kind) |
| 3 | OBJ_DRAW_MODE_DAMAGE_GLOW | Obj_DrawDamageGlow (1 kind) |

Other gObjKinds bytes: +0x24 `OBJ_KIND_MODEL_COMPRESSED` 1 / raw 0 (ModelViewer_LoadEntry and
ScriptCmd_SetKind pick Model_LoadCompressed or Model_LoadRaw; 170 kinds compressed), +0x25
translucent (late draw, 13 kinds). MEASURED.

**BONUS_*** (the index of sGroupBonusNames: Obj_AwardGroupBonus's first argument,
ScriptCmd_AwardBonus's kind, ScriptCmd_AwardZegBonus). MEASURED, certain: the strings.

| Value | Name | Evidence |
|---|---|---|
| 0 | BONUS_ANNIHILATION | "ANNIHILATION"; Obj_CheckGroupBonus for a group of kind 0 (every member destroyed by the player) |
| 1 | BONUS_SIMULTANEOUS | "SIMULTANEOUS"; group kind 1 (members destroyed within the time limit) |
| 2 | BONUS_LAZARO | "LAZARO"; awarded only by scripts (ScriptCmd_AwardBonus) |
| 3 | BONUS_ZEG | "ZEG"; ScriptCmd_AwardZegBonus with gChainBonusScores[count]; Obj_AwardGroupBonus resets the item timer (gStage +0x5A) for every bonus except this one |

**GROUP_KIND_*** (the bonus group record's kind, ScriptCmd_CreateBonusGroup; Obj_CheckGroupBonus's
switch): `GROUP_KIND_ANNIHILATION 0`, `GROUP_KIND_SIMULTANEOUS 1` (the group timer runs once a
member dies). MEASURED. Form for both: #define.

**Applied, group a (worker f):** one use, ScriptCmd_AwardZegBonus's `BONUS_ZEG`. src/29F40.c
reaches the task slots through ObjTasks.named, so no OBJ_TASK_ index appears there.

**Applied, group c (worker h):** 309 uses: the draw mode column of gObjKinds (297, src/1C530.c:
166 OBJ_DRAW_MODE_MODEL, 127 OBJ_DRAW_MODE_PARENT_PART, 2 TINTED, 1 DAMAGE_FRAME, 1 DAMAGE_GLOW)
and Obj_DrawAll's and Obj_DrawLate's `!= OBJ_DRAW_MODE_MODEL` (src/18EC0.c); BONUS_ and
GROUP_KIND_ in Obj_AwardGroupBonus and Obj_CheckGroupBonus (7); OBJ_TASK_COUNT in
ObjTask_UpdateAll and ObjTask_ClearAll, and sObjTaskHandlers' length `OBJ_TASK_COUNT + 1` (the
NULL that ends it; src/B6B0.c). Left as literals: gObjKinds' compressed byte (1 or 0:
OBJ_KIND_MODEL_COMPRESSED names only 1, and the raw value has no name).

## 15. SPAWN_LIST_*, SPAWN_HOLD_* (the stage spawner, gSpawnList, src/1C530.c)

**SPAWN_LIST_*** (the argument of SpawnList_CanAdvance; the three lists SpawnList_SetLists sets).

| Value | Name | Evidence (MEASURED: SpawnList_Update's three loops) |
|---|---|---|
| 0 | SPAWN_LIST_SEQUENTIAL | advances every frame until held |
| 1 | SPAWN_LIST_DISTANCE | an entry spawns once the total scrolled distance (gCourse +0x74) reaches its distance (+0) |
| 2 | SPAWN_LIST_NODE | an entry spawns while its course node (+0x22) is inside the drawn node range (gCourse +0x82 .. +0x82 + +0x84) |

**SPAWN_HOLD_*** (gSpawnList +0x18; each spawn description's +4 word is ORed in as the list
passes it; SpawnList_SetLists clears a list's hold bit):

| Bit | Name | Evidence (MEASURED: SpawnList_CanAdvance) |
|---|---|---|
| 0x01 | SPAWN_HOLD_RESTART_SEQUENTIAL | list 0 jumps back to its start and stops for this frame |
| 0x02 | SPAWN_HOLD_DISTANCE | list 1 stops |
| 0x04 | SPAWN_HOLD_NODE | list 2 stops |
| 0x08 | SPAWN_HOLD_UNTIL_CLEAR | list 0 waits until Obj_CountEnemies counts no enemy |
| 0x10 | SPAWN_HOLD_LOOP_COURSE | list 2 waits for the last course node, then rewinds the course position and distance and restarts list 2 |

`SPAWN_PENDING_COUNT 16`. Form: #define.

**Applied, group a (worker f):** 382 uses, gDebugObjectList's list flags (src/41380.c:
`SPAWN_HOLD_UNTIL_CLEAR`).

**Applied, group c (worker h):** 21 uses (src/1C530.c, and SPAWN_PENDING_COUNT in
Obj_CountEnemies, src/18EC0.c): SpawnList_CanAdvance's cases and SpawnList_Update's three calls,
every hold bit tested or cleared, the pending-spawn loops.

## 16. ENTITY_KIND_*: the entity kind (entity +0x8E, s8; spawn template +0x2A)

What: the shots and bullets of the 96-entry entity pool (gEntityPool +0x10, 0xBC bytes: 0x00-0x3F
the player's side, 0x40-0x5F the enemies'). The kind indexes gEntityInitFuncs, gEntityUpdateFuncs
and gEntityDrawFuncs (43 entries each, src/483C0.c); Collision_TestEntity switches on it (a point
for 0-4, 14-33, 37-39; a trail for 5-11, 36, 40-42; point pairs for 12-13; a long segment for
34-35); Collision_TestPlayer skips 26 and 28 and, for a rolling player, absorbs 12, 13, 34, 35,
40-42 instead of deflecting; Entity_Destroy bursts kind 32; Entity_ClearEnemyShots slows kind 13 and
spares 35; Entity_DestroyOwnedKind35. The templates come from the course data, the shot patterns
(src/44310.c) and the handlers' own templates. Indices MEASURED and certain (the three tables);
names INFERRED from the handlers' measured behaviour (docs/names/b.txt); "player:" marks the
kinds sShotPatterns uses (decoded from src/44310.c's templates, +0x2A).

| Value | Name | Behaviour (handlers) |
|---|---|---|
| 0 | ENTITY_KIND_FLASH | sprite, alpha 0xFF held 10 frames then faded by 0x40 (Entity_InitKind00/UpdateKind00, DrawSprite) |
| 1 | ENTITY_KIND_SLOWING | sprite slowing to 0.6 (Kind01) |
| 2 | ENTITY_KIND_SPINNING | sprite turning its heading by a rate from the speed (Kind02) |
| 3 | ENTITY_KIND_U_TURN | sprite turning through 180 degrees (Kind03) |
| 4 | ENTITY_KIND_BULLET | the plain straight sprite (Entity_InitSprite, Entity_MoveStraight); player: SHIP_VENIDIUM and SHIP_WISTERIA shots |
| 5 | ENTITY_KIND_SPLIT_TRAIL | trail that becomes kind 11 and adds two copies at +-10 degrees (Kind05) |
| 6 | ENTITY_KIND_BURST_TRAIL | trail that slows, then bursts into eight kind-11 copies 45 degrees apart, sound 0xBD (Kind06) |
| 7 | ENTITY_KIND_FORK_TRAIL | trail that forks into two copies at +-30 degrees, recursively while its top flag bits last, sound 0x1EE (Kind07) |
| 8 | ENTITY_KIND_REVERSE_TRAIL | trail that turns into kind 11 heading 180 degrees after 6 frames (Kind08); player: SHIP_LATHYRUS level 3 |
| 9 | ENTITY_KIND_U_TURN_TRAIL | trail turning through 180 degrees (Kind09) |
| 10 | ENTITY_KIND_SPINNING_TRAIL | trail with a spin rate (Kind10) |
| 11 | ENTITY_KIND_TRAIL | the plain straight trail (Entity_InitTrail, Entity_UpdateTrail, Entity_DrawTrail); player: SHIP_LATHYRUS shots |
| 12 | ENTITY_KIND_BEAM | a beam fixed to its owner's part or offset (Entity_InitBeam, UpdateBeam, DrawBeam) |
| 13 | ENTITY_KIND_AIMED_BEAM | a beam aiming at the player that fires kind-29 bursts from its end every 20 frames, sounds sKind13Sounds (Kind13); slowed, not cleared, by Entity_ClearEnemyShots |
| 14 | ENTITY_KIND_MISSILE | model 0x010034EC with particles and a trail (Kind14, Entity_UpdateModelTrail, Entity_DrawModelTrail) |
| 15 | ENTITY_KIND_TIMED_MISSILE | model 0x0100065C, life 110 +- 10, then a kind-29 burst (Kind15) |
| 16 | ENTITY_KIND_DASH_MISSILE | model 0x0100065C, winds up 60 frames, dashes at the player, bursts near it (Kind16) |
| 17 | ENTITY_KIND_MISSILE_2 | model 0x0100308C with a trail (Kind17, the kind-14 update and draw) |
| 18 | ENTITY_KIND_BOBBING_MINE | model 0x0100065C, stops at depth 200, bobs 60 frames, bursts (Kind18) |
| 19 | ENTITY_KIND_DIVING_BOMB | model 0x01000C44, after 60 frames doubles its speed and dives, bursts at depth 200 (Kind19) |
| 20 | ENTITY_KIND_SPLITTING_BOMB | model 0x0100153C, dives, splits into four kind-30 bursts (Kind20) |
| 21 | ENTITY_KIND_TIMED_BOMB | model 0x0100153C, turns into a kind-0 flash after a random time (Kind21) |
| 22 | ENTITY_KIND_ANIMATED_MODEL | model 0x01001C54 animated at speed 2 (Kind22) |
| 23 | ENTITY_KIND_ANIMATED_MODEL_2 | model 0x01004F44 animated, with alpha (Kind23) |
| 24 | ENTITY_KIND_RING_SPAWNER | model 0x010054A4 growing and spinning, two rings of eight kind-23 entities, sound 0x254 (Kind24) |
| 25 | ENTITY_KIND_TUMBLING_MODEL | model 0x01006E1C growing and tumbling (Kind25, Entity_DrawTumblingModel) |
| 26 | ENTITY_KIND_OBJECT_SPAWNER | model 0x01006E1C riding its owner, spawns sKind26ObjectDef objects every 4 frames (Kind26); no player collision |
| 27 | ENTITY_KIND_OBJECT_SPAWNER_RING | spawns four sKind27ObjectDef objects every 12 frames (Kind27) |
| 28 | ENTITY_KIND_ATTACHED_GLOW | model 0x010067FC on its attachment, fading in (Kind28); no player collision |
| 29 | ENTITY_KIND_BURST | model 0x010054A4 scaled along sBurstScaleCurve (Kind29, Entity_DrawPulsingModel); gShotBurstTemplate and the bombs' bursts |
| 30 | ENTITY_KIND_CHAIN_BURST | a burst that spawns another kind-30 burst after 10 frames (Kind30) |
| 31 | ENTITY_KIND_CURVING_BURST | a burst with a random heading turning back to 0 and accelerating (Kind31) |
| 32 | ENTITY_KIND_EXARMS_MISSILE | model 0x01003D54 with a trail; Entity_Destroy turns a hit one into gShotBurstTemplate (kind 29) (Kind32); player: SHIP_VENIDIUM EXARMS_ATTACK_1 |
| 33 | ENTITY_KIND_EXARMS_BURST | model 0x010058F4 at a random offset, the burst curve (Kind33); player: SHIP_VENIDIUM EXARMS_ATTACK_2 |
| 34 | ENTITY_KIND_LASER | model 0x01005D84 riding its owner with sLaserScaleCurve length and a scrolled texture (Entity_InitLaser, Kind34) |
| 35 | ENTITY_KIND_MEGA_LASER | kind 34 with particle sprays and ripples (Kind35); spared by Entity_ClearEnemyShots; player: SHIP_LATHYRUS EXARMS_ATTACK_1 (the spec's "MEGA LASER", 34 damage); INFERRED name |
| 36 | ENTITY_KIND_SPARK_TRAIL | trail with a random heading and particles (Kind36); player: SHIP_LATHYRUS EXARMS_ATTACK_2 |
| 37 | ENTITY_KIND_TINTED_MODEL | model 0x0100427C in the entity colour with particles (Kind37, Entity_DrawTintedModel); player: SHIP_WISTERIA EXARMS_ATTACK_1 |
| 38 | ENTITY_KIND_LIGHTNING_CORE | model 0x010054A4 with 14 kind-40 children (gLightningTemplate) and sparks (Kind38); player: SHIP_WISTERIA EXARMS_ATTACK_2 |
| 39 | ENTITY_KIND_SPINNING_MODEL | model 0x010047A4 spinning 16 degrees a frame (Kind39) |
| 40 | ENTITY_KIND_LIGHTNING | a jagged chain from the owner along a wandering heading (Kind40, Entity_DrawLightning) |
| 41 | ENTITY_KIND_LIGHTNING_TO_TARGET | a jagged chain to the point Obj_FindKindPosition returns (Kind41) |
| 42 | ENTITY_KIND_FLICKERING_LIGHTNING | kind 40 with a flickering alpha (Kind42) |

`ENTITY_KIND_COUNT 43`. Phase A left the handlers as Entity_InitKindNN / Entity_UpdateKindNN; once
these names land the handlers can follow them (Entity_InitKind16 becomes Entity_InitDashMissile).
Form: C enum used for its constants (the field is s8; templates store it as a byte in a u32 word).

**Applied, group b (worker g):** 82 uses. The kind column of every spawn template: the 62 shot
patterns and gShotBurstTemplate / gLightningTemplate (src/44310.c), the five handler templates
(src/483C0.c: sKind29Template, sKind29TemplateB, sKind30Template, sKind00Template,
sKind23Template); the three handler tables' length `[ENTITY_KIND_COUNT]`; the kind changes of
kinds 5, 6, 7 and 8 (ENTITY_KIND_TRAIL, ENTITY_KIND_FORK_TRAIL); the kind tests in
Entity_Destroy, Entity_DestroyOwnedKind35, Entity_ClearEnemyShots and Entity_ProcessSpawnQueue
(src/45860.c), and Entity_MoveStraight's bound of the sprite kinds 0-4 as
`kind < ENTITY_KIND_SPLIT_TRAIL` (as worker h writes Effect_DrawSprites' `< EFFECT_KIND_THRUSTER`).
Left as a literal: gSpawnTemplate's reset `kind = -1` (no "none" kind is named).

**Applied, group c (worker h):** 55 uses: every case of the switches on the entity kind in
Collision_TestEntity (43) and Collision_TestPlayer (9), and Collision_TestPlayer's two skipped
kinds (src/26A20.c); sSpiralShotTemplate's ENTITY_KIND_BULLET (src/18EC0.c).

## 17. ENTITY_FLAG_* (entity +0x84, s32; spawn template +0x20) and ENTITY_SPAWN_* (queued spawn request +0x50)

**ENTITY_FLAG_***: Entity_Spawn ORs in the template's flag word (+0x20) after Entity_Alloc sets
LIVE; the side bit comes from the template's side byte (+0x2B: negative = enemy).

| Bit | Name | Evidence |
|---|---|---|
| 0x00000001 | ENTITY_FLAG_LIVE | MEASURED: Entity_Alloc sets the word to 1; Entity_Destroy clears it |
| 0x00000002 | ENTITY_FLAG_PLAYER_SIDE | MEASURED: Entity_Spawn sets it for side >= 0; Collision_TestPlayer skips 0xA (player side or fading); Collision_TestPlayer sets 0x20002 on a deflected bullet |
| 0x00000004 | ENTITY_FLAG_ENEMY_SIDE | MEASURED: side < 0; Collision_TestObject skips 0xC; the homing and owner-angle code target the player for it |
| 0x00000008 | ENTITY_FLAG_FADING | MEASURED: Entity_StartFade sets it (clearing OWNER_BOUND); Entity_UpdateAll fades the alpha by 16 and destroys at 0 |
| 0x00000010 | ENTITY_FLAG_HOMING | MEASURED: Entity_UpdateHoming (turns 6 degrees a frame after the delay; cleared after 60 more) |
| 0x00000020 | ENTITY_FLAG_DELAYED_HOMING | MEASURED: Entity_UpdateDelayedHoming |
| 0x00000040 | ENTITY_FLAG_AIM_AT_PLAYER | MEASURED: Entity_Spawn points the heading at the player once and clears it |
| 0x00000080 | ENTITY_FLAG_PLAYER_SHOT | MEASURED: Player_FireShots sets it on each main shot; Obj_TakeDamage spawns hit sparks for it |
| 0x00000100 | ENTITY_FLAG_OWNER_BOUND | MEASURED: Entity_Destroy(hit) does not destroy it (it pierces); Entity_CullOrphans destroys it when the owner dies (enemy side) or is respawning or falling (player side); Entity_FadeOwned fades only these; Lathyrus shots and every EXARMS sub-shot but kind 32 carry it |
| 0x00000200 | ENTITY_FLAG_APPROACH_DEPTH | MEASURED: Entity_ApproachDepth eases the depth to +0x78; set by kinds 19 and 20 when they dive |
| 0x00000400 | ENTITY_FLAG_APPROACH_DEPTH_ARC | MEASURED: Entity_ApproachDepthArc |
| 0x00000800 | ENTITY_FLAG_ATTACHED | MEASURED: Entity_Spawn sets it when an attachment (model player, matrix, joint) is given and clears it otherwise; beams and kinds 28 and 35 follow the attachment |
| 0x00001000 | ENTITY_FLAG_HEADING_FROM_OWNER_ANGLE | MEASURED: Entity_UpdateAll sets an enemy entity's heading to Entity_GetOwnerAngle each frame |
| 0x00002000 | ENTITY_FLAG_BILLBOARD | MEASURED: Entity_DrawSprite skips the heading rotation and multiplies by the billboard matrix D_8009F778 |
| 0x00004000 | ENTITY_FLAG_HEADING_FROM_OWNER | MEASURED: heading = the owner's rotation Z each frame (enemy side) |
| 0x00008000 | ENTITY_FLAG_HEADING_FROM_OWNER_PARENT | MEASURED: heading = the owner's parent's rotation Z |
| 0x00010000 | ENTITY_FLAG_DIE_AFTER_HOMING | MEASURED: Entity_UpdateAll destroys the entity once HOMING has cleared |
| 0x00020000 | ENTITY_FLAG_DEFLECTED | MEASURED: Collision_TestPlayer sets it (with PLAYER_SIDE) on a bullet a rolling player deflects; the homing code then flies it at depth 200; Collision_TestObject deals 2 damage for it instead of the template damage |
| 0x00040000 | ENTITY_FLAG_NO_RANGE_CULL | MEASURED: Entity_UpdateAll skips the 1000-unit distance cull |
| 0x00100000 | ENTITY_FLAG_STAGE_TINT | MEASURED: Entity_DrawAll tints the sprite with sStageShotTints[stage - 1] |
| 0x00200000 | ENTITY_FLAG_HEADING_FROM_OWNER_PLUS | MEASURED: heading = the owner's rotation Z + the entity's +0x88 each frame |
| 0x00400000 | ENTITY_FLAG_NOT_BEGINNER | MEASURED: Entity_QueueSpawn drops the request on DIFFICULTY_BEGINNER |
| 0x00800000 | ENTITY_FLAG_SLOW_ON_BEGINNER | MEASURED: Entity_ProcessSpawnQueue multiplies the speed by 0.7 on BEGINNER |
| 0x01000000 | ENTITY_FLAG_FAST_ON_MASTER | MEASURED: speed x1.3 on MASTER |
| 0x02000000 | ENTITY_FLAG_MASTER_ONLY | MEASURED: Entity_QueueSpawn drops the request unless MASTER |
| 0x04000000 | ENTITY_FLAG_PROTECTED | MEASURED: Entity_ClearEnemyShots spares it; Entity_ProcessSpawnQueue sets it for requests with ENTITY_SPAWN_PROTECTED |
| 0xF0000000 | ENTITY_FLAG_GENERATION_MASK | MEASURED: kind 7 (and kind 30) pass `flags >> 28` on to their copies and stop forking at 0; INFERRED name |

Masks the code spells: 0xA, 0xC, 0x20002, 0x200 | 0x100 (Entity_UpdateKind30's child).
Form: #define.

**ENTITY_SPAWN_*** (the queued request's flag word, +0x50 of the 0x54-byte request; the scripts
pass it to ScriptCmd_SpawnEntitiesWithFlags and the burst task; Entity_ProcessSpawnQueue reads it):

| Bit | Name | Evidence (MEASURED: Entity_ProcessSpawnQueue) |
|---|---|---|
| 0x002 | ENTITY_SPAWN_ATTACHED | passes the request's attachment (+0x44) to Entity_Spawn and keeps the template heading |
| 0x004 | ENTITY_SPAWN_AIM_FROM_OWNER | heading Z = Entity_GetOwnerAngle(owner) |
| 0x008 | ENTITY_SPAWN_AIM_ALONG_OFFSET | adds the angle of the rotated offset to the heading |
| 0x010 | ENTITY_SPAWN_ADD_OWNER_ROT_X | adds the owner's rotation X to the heading Z (0x70 replaces the default "add all three axes") |
| 0x020 | ENTITY_SPAWN_ADD_OWNER_ROT_Y | adds rotation Y |
| 0x040 | ENTITY_SPAWN_ADD_OWNER_ROT_Z | adds rotation Z |
| 0x080 | ENTITY_SPAWN_ADD_PARENT_ROT_Z | adds the owner's parent's rotation Z; with 0x40 (`& 0xC0`) the offset is rotated by Z only |
| 0x100 | ENTITY_SPAWN_PROTECTED | sets ENTITY_FLAG_PROTECTED; while D_800A3642 (gPlayer +0xC2, the timer Player_StartInvincibility may set) is non-zero the other requests wait in the queue and only these are processed |
| 0x200 | ENTITY_SPAWN_NOT_BEGINNER | skipped on BEGINNER |
| 0x400 | ENTITY_SPAWN_MASTER_ONLY | skipped unless MASTER |
| 0x800 | ENTITY_SPAWN_NO_MIRROR | the offset X is not negated for a mirrored owner |

`ENTITY_POOL_SIZE 0x60`, `ENTITY_PLAYER_SLOTS 0x40` (Entity_Alloc), `SPAWN_QUEUE_SIZE 64`.
Form: #define.

**Applied, group b (worker g):** 186 uses (src/45860.c, 483C0.c, 44310.c). ENTITY_FLAG_ (147):
every flag test, set and clear in the pool code and the kind handlers, the template flag words
(OWNER_BOUND, APPROACH_DEPTH, BILLBOARD, SLOW_ON_BEGINNER) and Player_FireShots' PLAYER_SHOT; the
fork children's `flags | ENTITY_FLAG_APPROACH_DEPTH | ENTITY_FLAG_OWNER_BOUND`; the generation
field as `(flags & ENTITY_FLAG_GENERATION_MASK) * 2`, and kind 7's `& 0x0FFFFFFF` as
`& ~ENTITY_FLAG_GENERATION_MASK` (byte-identical). ENTITY_SPAWN_ (19): Entity_QueueSpawn and
Entity_ProcessSpawnQueue, the masks 0x70 and 0xC0 as ORs. Counts: ENTITY_POOL_SIZE (12 pool
loops and Entity_Alloc's end), ENTITY_PLAYER_SLOTS (2), SPAWN_QUEUE_SIZE (sSpawnQueue and its 4
loops). Left as literals: bit 0x80000 (Entity_InitKind40, Entity_UpdateKind40: not named, no
measured meaning), sKind30Template's generation count 0x10000000 (written `0x10000000 |
ENTITY_FLAG_OWNER_BOUND`), and the request's "slot used" bit 1 (`flags | 1`; no name).

**Applied, group c (worker h):** 17 uses: the entity flag tests in Collision_TestObject and
Collision_TestPlayer (src/26A20.c; 0xC, 0xA and 0x20002 written as ORs), Obj_TakeDamage's
ENTITY_FLAG_PLAYER_SHOT and sSpiralShotTemplate's flag word HOMING | APPROACH_DEPTH | STAGE_TINT
(src/18EC0.c), and ENTITY_POOL_SIZE for the two entity loops (src/26A20.c).

## 18. EFFECT_KIND_*: the effect kind (effect slot +0x3C, s8; -1 = free)

What: the 96 effect slots (sEffects +0x2C, 0x44 bytes). Each Effect_Spawn* stores its kind
(`p->unk3C = n`, MEASURED in src/10B20.c); sEffectUpdateFuncs[28] and sEffectDrawFuncs[28] are
indexed by it; Effect_KillKind(kind) frees every slot of a kind (ScriptCmd_KillEffectKind, command
203, passes a kind from the script; Stage_CheckFailure kills 0x18; the one-at-a-time spawners kill
their own kind first). MEASURED, certain: the stores and the two tables.

| Value | Name | Spawner (update / draw) |
|---|---|---|
| 0 | EFFECT_KIND_SPRITE | Effect_SpawnSprite (Effect_UpdateSprite / Effect_DrawSprites, kinds 0-4 drawn together) |
| 1 | EFFECT_KIND_DELAYED_SHOT | Effect_SpawnDelayedShot (Effect_UpdateDelayedShot) |
| 2 | EFFECT_KIND_DEBRIS | Effect_SpawnDebris (Effect_UpdateDebris) |
| 3 | EFFECT_KIND_BLAST | Effect_SpawnBlast and Effect_SpawnExplosion (Effect_UpdateExplosion) |
| 4 | EFFECT_KIND_SHOCKWAVE | Effect_SpawnShockwave (Effect_UpdateShockwave) |
| 5 | EFFECT_KIND_THRUSTER | Effect_AddThruster (no table handler: Effect_ResetThrusters frees them each frame, Effect_DrawThrusters draws them) |
| 6 | EFFECT_KIND_CHARGE | Effect_SpawnCharge (Effect_UpdateCharge / Effect_DrawCharge) |
| 7 | EFFECT_KIND_TIMED_CHARGE | Effect_SpawnTimedCharge (Effect_UpdateTimedCharge / Effect_DrawCharge) |
| 8 | EFFECT_KIND_RIPPLE | Effect_SpawnRipple |
| 9 | EFFECT_KIND_FLASH_RING | Effect_SpawnFlashRing |
| 10 | EFFECT_KIND_PLAYER_AURA | Effect_SpawnPlayerAura (one at a time) |
| 11 | EFFECT_KIND_VORTEX | Effect_SpawnVortex (Effect_DrawVortex) |
| 12 | EFFECT_KIND_TUBE | Effect_SpawnTube |
| 13 | EFFECT_KIND_BIG_VORTEX | Effect_SpawnBigVortex (Effect_DrawVortex) |
| 14 | EFFECT_KIND_VORTEX_2 | Effect_SpawnVortex2 |
| 15 | EFFECT_KIND_VORTEX_3 | Effect_SpawnVortex3 |
| 16 | EFFECT_KIND_VORTEX_4 | Effect_SpawnVortex4 |
| 17 | EFFECT_KIND_GLOW | Effect_SpawnGlow (one at a time) |
| 18 | EFFECT_KIND_SLOW_RING | Effect_SpawnSlowRing (one at a time) |
| 19 | EFFECT_KIND_RING_STACK | Effect_SpawnRingStack (one at a time) |
| 20 | EFFECT_KIND_DRIFT_MODEL | Effect_SpawnDriftModel |
| 21 | EFFECT_KIND_BEAM | Effect_SpawnBeam |
| 22 | EFFECT_KIND_LENS_FLARE | Effect_SpawnLensFlare |
| 23 | EFFECT_KIND_TEXT_SMALL | Effect_SpawnTextSmall (Effect_UpdateText / Effect_DrawTextSmall) |
| 24 | EFFECT_KIND_TEXT_LARGE | Effect_SpawnTextLarge (Effect_UpdateTextLarge / Effect_DrawTextLarge) |
| 25 | EFFECT_KIND_SCREEN_NOISE | Effect_SpawnScreenNoise (one at a time) |
| 26 | EFFECT_KIND_SHAKE_RAMP | Effect_SpawnShakeRamp (one at a time; no draw) |
| 27 | EFFECT_KIND_SCREEN_IMAGE | Effect_SpawnScreenImage (one at a time; drawn by the HUD through Effect_DrawScreenImage) |

`EFFECT_KIND_COUNT 28`, `EFFECT_KIND_NONE -1`, `EFFECT_POOL_SIZE 0x60`, `PARTICLE_POOL_SIZE 0x60`.
The live-count caps (MEASURED: c.txt): blasts 0x18, debris 8, shockwaves 8. Form: C enum used for
its constants (the field is s8).

**Applied, group b (worker g):** 1 use: Stage_CheckFailure's Effect_KillKind(EFFECT_KIND_TEXT_LARGE)
(src/4FFE0.c).

**Applied, group c (worker h):** 67 uses (src/10B20.c): each spawner's kind store (checked against
the spawner list above), Effect_KillKind's arguments, Effect_Free's cases, EFFECT_KIND_NONE for a
free slot, `kind < EFFECT_KIND_THRUSTER` and `>= EFFECT_KIND_THRUSTER` for the sprite kinds 0-4 in
Effect_DrawSprites, EFFECT_KIND_COUNT for the two handler tables' length and Effect_DrawAll's
loop, EFFECT_POOL_SIZE and PARTICLE_POOL_SIZE for the loops. Left as literals: the live-count caps
(0x18 blasts and thrusters, 8 debris and shockwaves) and the effect and emitter flag bits 1, 2, 4,
8 and 0x10 (none has a name).

## 19. SCRIPT_CMD_*: the object script commands (sScriptCmdTable[292], the last entry NULL)

What: a script is a stream of f32 words; the first word of a command is its index into
sScriptCmdTable (Script_Run converts it and calls the handler with the object). The indices live in
the asset data (the course files' scripts) and in sBuiltinScripts (src/29F40.c, written as u32
words: 0x42D20000 = 105.0 = SCRIPT_CMD_ALLOC_THRUSTERS); the C only ever compares the current
command with -1. MEASURED, certain: each row is sScriptCmdTable[n], parsed from src/29F40.c on
2026-10-04 (291 handlers, casts stripped, every one matching worker a's "command n" evidence). Names
are the handler names in UPPER_SNAKE_CASE ("ExArms" kept as one word, "Vortex2" as one word).

Related values (MEASURED): `SCRIPT_CMD_NONE -1` (the script state's current command when none is
running: Script_Start, every finished handler, Script_Run's fetch loop), `SCRIPT_CMD_COUNT 291`,
`SCRIPT_CMD_FLAG_FIRST_FRAME 1` (Script_Run sets bit 0 of the state's command flags before the
first call of a command; the multi-frame handlers clear it), `SCRIPT_ADDR_ABSOLUTE 0x80000000U`
(Script_ResolveAddress returns a word at or above it unchanged) and `SCRIPT_ADDR_OFFSET_MASK
0xFFFFFF` (otherwise base + (word & 0xFFFFFF); SpawnList_SetLists uses the same mask),
`SCRIPT_CALL_DEPTH 4` (ScriptCmd_Call's stack), `SCRIPT_LOOP_SLOTS 2`.

Form: C enum used for its constants (nothing in the C stores one; an asset tool or a later
rewrite of sBuiltinScripts as `(f32) SCRIPT_CMD_...` words would use it).

| Value | Name | Handler |
|---|---|---|
| 0 | SCRIPT_CMD_HALT | ScriptCmd_Halt |
| 1 | SCRIPT_CMD_SET_SUBTYPE | ScriptCmd_SetSubtype |
| 2 | SCRIPT_CMD_START_CAMERA_SCENE | ScriptCmd_StartCameraScene |
| 3 | SCRIPT_CMD_SET_EXPLOSION_SOUND_BANK | ScriptCmd_SetExplosionSoundBank |
| 4 | SCRIPT_CMD_SET_CAMERA_ROTATION_ORDER | ScriptCmd_SetCameraRotationOrder |
| 5 | SCRIPT_CMD_SET_CAMERA_POS | ScriptCmd_SetCameraPos |
| 6 | SCRIPT_CMD_SET_CAMERA_ANGLES | ScriptCmd_SetCameraAngles |
| 7 | SCRIPT_CMD_SET_STAGE_EVENT_FLAGS | ScriptCmd_SetStageEventFlags |
| 8 | SCRIPT_CMD_CLEAR_STAGE_EVENT_FLAGS | ScriptCmd_ClearStageEventFlags |
| 9 | SCRIPT_CMD_WAIT_STAGE_EVENT_FLAGS | ScriptCmd_WaitStageEventFlags |
| 10 | SCRIPT_CMD_SET_SPAWN_LISTS | ScriptCmd_SetSpawnLists |
| 11 | SCRIPT_CMD_SPREAD_JOINTS | ScriptCmd_SpreadJoints |
| 12 | SCRIPT_CMD_AWARD_ZEG_BONUS | ScriptCmd_AwardZegBonus |
| 13 | SCRIPT_CMD_AWARD_BONUS | ScriptCmd_AwardBonus |
| 14 | SCRIPT_CMD_SET_TIME_ANNOUNCEMENTS | ScriptCmd_SetTimeAnnouncements |
| 15 | SCRIPT_CMD_ADD_TICKER_MESSAGE | ScriptCmd_AddTickerMessage |
| 16 | SCRIPT_CMD_CLEAR_TICKER | ScriptCmd_ClearTicker |
| 17 | SCRIPT_CMD_PLAY_MODE_MUSIC | ScriptCmd_PlayModeMusic |
| 18 | SCRIPT_CMD_SET_SCALE | ScriptCmd_SetScale |
| 19 | SCRIPT_CMD_SET_PLAYER_RUMBLE | ScriptCmd_SetPlayerRumble |
| 20 | SCRIPT_CMD_SET_DEATH_SCRIPT | ScriptCmd_SetDeathScript |
| 21 | SCRIPT_CMD_SET_DAMAGE_SCRIPT | ScriptCmd_SetDamageScript |
| 22 | SCRIPT_CMD_RUN_DEATH_SCRIPT | ScriptCmd_RunDeathScript |
| 23 | SCRIPT_CMD_CALL | ScriptCmd_Call |
| 24 | SCRIPT_CMD_RETURN | ScriptCmd_Return |
| 25 | SCRIPT_CMD_END_BRANCH | ScriptCmd_EndBranch |
| 26 | SCRIPT_CMD_RETURN_IF_NO_BRANCH | ScriptCmd_ReturnIfNoBranch |
| 27 | SCRIPT_CMD_JUMP | ScriptCmd_Jump |
| 28 | SCRIPT_CMD_WAIT | ScriptCmd_Wait |
| 29 | SCRIPT_CMD_WAIT_UNTIL_ON_SCREEN | ScriptCmd_WaitUntilOnScreen |
| 30 | SCRIPT_CMD_WAIT_COURSE_NODE | ScriptCmd_WaitCourseNode |
| 31 | SCRIPT_CMD_WAIT_COURSE_DISTANCE | ScriptCmd_WaitCourseDistance |
| 32 | SCRIPT_CMD_WAIT_BONUS_GROUP | ScriptCmd_WaitBonusGroup |
| 33 | SCRIPT_CMD_WAIT_CAMERA_PATHS | ScriptCmd_WaitCameraPaths |
| 34 | SCRIPT_CMD_WAIT_CAMERA_SCENE_SCRIPTS | ScriptCmd_WaitCameraSceneScripts |
| 35 | SCRIPT_CMD_WAIT_CHILD_GONE | ScriptCmd_WaitChildGone |
| 36 | SCRIPT_CMD_WAIT_GRANDCHILD_GONE | ScriptCmd_WaitGrandchildGone |
| 37 | SCRIPT_CMD_WAIT_CHILDREN_IDLE | ScriptCmd_WaitChildrenIdle |
| 38 | SCRIPT_CMD_WAIT_SIBLINGS_IDLE | ScriptCmd_WaitSiblingsIdle |
| 39 | SCRIPT_CMD_WAIT_SIGNAL2 | ScriptCmd_WaitSignal2 |
| 40 | SCRIPT_CMD_LOOP_START | ScriptCmd_LoopStart |
| 41 | SCRIPT_CMD_LOOP_END | ScriptCmd_LoopEnd |
| 42 | SCRIPT_CMD_SET_BRANCH_TABLE | ScriptCmd_SetBranchTable |
| 43 | SCRIPT_CMD_CALL_BRANCH_BY_INDEX | ScriptCmd_CallBranchByIndex |
| 44 | SCRIPT_CMD_CALL_QUEUED_BRANCH | ScriptCmd_CallQueuedBranch |
| 45 | SCRIPT_CMD_CALL_BRANCH_IF_CHILD_BUSY | ScriptCmd_CallBranchIfChildBusy |
| 46 | SCRIPT_CMD_CALL_RANDOM_BRANCH | ScriptCmd_CallRandomBranch |
| 47 | SCRIPT_CMD_SET_RESUME_POINT | ScriptCmd_SetResumePoint |
| 48 | SCRIPT_CMD_RESTART_FAMILY | ScriptCmd_RestartFamily |
| 49 | SCRIPT_CMD_JUMP_TO_RESUME_POINT | ScriptCmd_JumpToResumePoint |
| 50 | SCRIPT_CMD_FREE_KIND | ScriptCmd_FreeKind |
| 51 | SCRIPT_CMD_FREE_SELF | ScriptCmd_FreeSelf |
| 52 | SCRIPT_CMD_WAIT_PLAYER_NEAR_X | ScriptCmd_WaitPlayerNearX |
| 53 | SCRIPT_CMD_WAIT_PLAYER_NEAR_Y | ScriptCmd_WaitPlayerNearY |
| 54 | SCRIPT_CMD_SET_STAGE_END_SCRIPT | ScriptCmd_SetStageEndScript |
| 55 | SCRIPT_CMD_BRANCH_ON_STAGE_END | ScriptCmd_BranchOnStageEnd |
| 56 | SCRIPT_CMD_WAIT_KIND_NEAR_X | ScriptCmd_WaitKindNearX |
| 57 | SCRIPT_CMD_WAIT_KIND_NEAR_Y | ScriptCmd_WaitKindNearY |
| 58 | SCRIPT_CMD_SET_FLAGS | ScriptCmd_SetFlags |
| 59 | SCRIPT_CMD_CLEAR_FLAGS | ScriptCmd_ClearFlags |
| 60 | SCRIPT_CMD_SET_FAMILY_FLAGS | ScriptCmd_SetFamilyFlags |
| 61 | SCRIPT_CMD_CLEAR_FAMILY_FLAGS | ScriptCmd_ClearFamilyFlags |
| 62 | SCRIPT_CMD_SET_FLAGS2 | ScriptCmd_SetFlags2 |
| 63 | SCRIPT_CMD_CLEAR_FLAGS2 | ScriptCmd_ClearFlags2 |
| 64 | SCRIPT_CMD_START_APPEAR_CHECK | ScriptCmd_StartAppearCheck |
| 65 | SCRIPT_CMD_CLEAR_STAGE | ScriptCmd_ClearStage |
| 66 | SCRIPT_CMD_SET_TRANSLATION_SCALE | ScriptCmd_SetTranslationScale |
| 67 | SCRIPT_CMD_SET_STAGE_STATE_FLAGS | ScriptCmd_SetStageStateFlags |
| 68 | SCRIPT_CMD_CLEAR_STAGE_STATE_FLAGS | ScriptCmd_ClearStageStateFlags |
| 69 | SCRIPT_CMD_LIMIT_PLAYER_X | ScriptCmd_LimitPlayerX |
| 70 | SCRIPT_CMD_UNLIMIT_PLAYER_X | ScriptCmd_UnlimitPlayerX |
| 71 | SCRIPT_CMD_SET_CLEAR_COLOR | ScriptCmd_SetClearColor |
| 72 | SCRIPT_CMD_DISABLE_CLEAR | ScriptCmd_DisableClear |
| 73 | SCRIPT_CMD_SET_ROUTE_FLAGS | ScriptCmd_SetRouteFlags |
| 74 | SCRIPT_CMD_SET_ROUTE_FLAGS_IF_ALL | ScriptCmd_SetRouteFlagsIfAll |
| 75 | SCRIPT_CMD_SET_ROUTE_FLAGS_IF_NONE | ScriptCmd_SetRouteFlagsIfNone |
| 76 | SCRIPT_CMD_CLEAR_ROUTE_FLAGS | ScriptCmd_ClearRouteFlags |
| 77 | SCRIPT_CMD_START_TIME_LIMIT | ScriptCmd_StartTimeLimit |
| 78 | SCRIPT_CMD_FREEZE_TIME_LIMIT | ScriptCmd_FreezeTimeLimit |
| 79 | SCRIPT_CMD_START_TIMED_SPAWNS | ScriptCmd_StartTimedSpawns |
| 80 | SCRIPT_CMD_STOP_TIMED_SPAWNS | ScriptCmd_StopTimedSpawns |
| 81 | SCRIPT_CMD_START_DRIFT_MODELS | ScriptCmd_StartDriftModels |
| 82 | SCRIPT_CMD_SET_POS | ScriptCmd_SetPos |
| 83 | SCRIPT_CMD_ADD_RANDOM_POS_X | ScriptCmd_AddRandomPosX |
| 84 | SCRIPT_CMD_ADD_RANDOM_POS_Y | ScriptCmd_AddRandomPosY |
| 85 | SCRIPT_CMD_ADD_RANDOM_POS_Z | ScriptCmd_AddRandomPosZ |
| 86 | SCRIPT_CMD_SET_ROT | ScriptCmd_SetRot |
| 87 | SCRIPT_CMD_SET_HEADING | ScriptCmd_SetHeading |
| 88 | SCRIPT_CMD_SET_KIND | ScriptCmd_SetKind |
| 89 | SCRIPT_CMD_CHANGE_MODEL | ScriptCmd_ChangeModel |
| 90 | SCRIPT_CMD_SET_SCREEN_X | ScriptCmd_SetScreenX |
| 91 | SCRIPT_CMD_SET_SCREEN_Y | ScriptCmd_SetScreenY |
| 92 | SCRIPT_CMD_SET_RANDOM_SCREEN_X | ScriptCmd_SetRandomScreenX |
| 93 | SCRIPT_CMD_SET_RANDOM_SCREEN_Y | ScriptCmd_SetRandomScreenY |
| 94 | SCRIPT_CMD_SET_DEPTH | ScriptCmd_SetDepth |
| 95 | SCRIPT_CMD_ADD_SPAWN_OFFSET_BY_INDEX | ScriptCmd_AddSpawnOffsetByIndex |
| 96 | SCRIPT_CMD_ADD_ROT_BY_INDEX | ScriptCmd_AddRotByIndex |
| 97 | SCRIPT_CMD_SET_TURN_RATE | ScriptCmd_SetTurnRate |
| 98 | SCRIPT_CMD_SET_ROTATION_ORDER | ScriptCmd_SetRotationOrder |
| 99 | SCRIPT_CMD_ADD_POS | ScriptCmd_AddPos |
| 100 | SCRIPT_CMD_ADD_POS_MIRRORED | ScriptCmd_AddPosMirrored |
| 101 | SCRIPT_CMD_ADD_ROT | ScriptCmd_AddRot |
| 102 | SCRIPT_CMD_ADD_HEADING | ScriptCmd_AddHeading |
| 103 | SCRIPT_CMD_RESET_STAGE_START | ScriptCmd_ResetStageStart |
| 104 | SCRIPT_CMD_SET_MIRROR_AXES | ScriptCmd_SetMirrorAxes |
| 105 | SCRIPT_CMD_ALLOC_THRUSTERS | ScriptCmd_AllocThrusters |
| 106 | SCRIPT_CMD_SET_THRUSTER | ScriptCmd_SetThruster |
| 107 | SCRIPT_CMD_SHUT_OFF_THRUSTER | ScriptCmd_ShutOffThruster |
| 108 | SCRIPT_CMD_ENABLE_THRUSTERS | ScriptCmd_EnableThrusters |
| 109 | SCRIPT_CMD_DISABLE_THRUSTERS | ScriptCmd_DisableThrusters |
| 110 | SCRIPT_CMD_SET_SPEED | ScriptCmd_SetSpeed |
| 111 | SCRIPT_CMD_CREATE_BONUS_GROUP | ScriptCmd_CreateBonusGroup |
| 112 | SCRIPT_CMD_SPAWN_REPEATED | ScriptCmd_SpawnRepeated |
| 113 | SCRIPT_CMD_SPAWN | ScriptCmd_Spawn |
| 114 | SCRIPT_CMD_UNPLACE | ScriptCmd_Unplace |
| 115 | SCRIPT_CMD_UNPLACE_AND_ATTACH_CHILDREN | ScriptCmd_UnplaceAndAttachChildren |
| 116 | SCRIPT_CMD_DETACH | ScriptCmd_Detach |
| 117 | SCRIPT_CMD_SET_SUBTYPE2 | ScriptCmd_SetSubtype2 |
| 118 | SCRIPT_CMD_SET_PIVOT | ScriptCmd_SetPivot |
| 119 | SCRIPT_CMD_ALIGN_PIVOT_DEPTH | ScriptCmd_AlignPivotDepth |
| 120 | SCRIPT_CMD_SET_AIM_ORIGIN | ScriptCmd_SetAimOrigin |
| 121 | SCRIPT_CMD_ADD_SPAWN_OFFSET | ScriptCmd_AddSpawnOffset |
| 122 | SCRIPT_CMD_SET_SCREEN_X_FACING_PLAYER | ScriptCmd_SetScreenXFacingPlayer |
| 123 | SCRIPT_CMD_MIRROR_IF_LEFT_OF_PLAYER | ScriptCmd_MirrorIfLeftOfPlayer |
| 124 | SCRIPT_CMD_SET_POS_X_TO_PLAYER | ScriptCmd_SetPosXToPlayer |
| 125 | SCRIPT_CMD_SET_POS_Y_TO_PLAYER | ScriptCmd_SetPosYToPlayer |
| 126 | SCRIPT_CMD_FREE_WHEN_PASSED | ScriptCmd_FreeWhenPassed |
| 127 | SCRIPT_CMD_SET_ALPHA | ScriptCmd_SetAlpha |
| 128 | SCRIPT_CMD_START_TIMEOUT_SPIRAL | ScriptCmd_StartTimeoutSpiral |
| 129 | SCRIPT_CMD_STOP_TIMEOUT_SPIRAL | ScriptCmd_StopTimeoutSpiral |
| 130 | SCRIPT_CMD_SET_SPIN | ScriptCmd_SetSpin |
| 131 | SCRIPT_CMD_BEGIN_SPLINE_MOVE | ScriptCmd_BeginSplineMove |
| 132 | SCRIPT_CMD_SPLINE_MOVE | ScriptCmd_SplineMove |
| 133 | SCRIPT_CMD_STOP_MOTION | ScriptCmd_StopMotion |
| 134 | SCRIPT_CMD_START_WOBBLE | ScriptCmd_StartWobble |
| 135 | SCRIPT_CMD_START_TURN_TO | ScriptCmd_StartTurnTo |
| 136 | SCRIPT_CMD_START_PUSH | ScriptCmd_StartPush |
| 137 | SCRIPT_CMD_START_SPLINE_SPEED | ScriptCmd_StartSplineSpeed |
| 138 | SCRIPT_CMD_START_OSCILLATE | ScriptCmd_StartOscillate |
| 139 | SCRIPT_CMD_START_SPLINE_DEPTH | ScriptCmd_StartSplineDepth |
| 140 | SCRIPT_CMD_START_MOVE | ScriptCmd_StartMove |
| 141 | SCRIPT_CMD_START_RAMP_ALPHA | ScriptCmd_StartRampAlpha |
| 142 | SCRIPT_CMD_PLAY_ANIM_THEN_REVERSE | ScriptCmd_PlayAnimThenReverse |
| 143 | SCRIPT_CMD_SPAWN_ENTITIES | ScriptCmd_SpawnEntities |
| 144 | SCRIPT_CMD_SPAWN_ENTITIES_AT_JOINT | ScriptCmd_SpawnEntitiesAtJoint |
| 145 | SCRIPT_CMD_START_SPAWN_BURST | ScriptCmd_StartSpawnBurst |
| 146 | SCRIPT_CMD_SPAWN_ENTITIES_WITH_FLAGS | ScriptCmd_SpawnEntitiesWithFlags |
| 147 | SCRIPT_CMD_SPAWN_ENTITY_VOLLEY | ScriptCmd_SpawnEntityVolley |
| 148 | SCRIPT_CMD_SPAWN_ENTITIES_IF_FAR | ScriptCmd_SpawnEntitiesIfFar |
| 149 | SCRIPT_CMD_CANCEL_ENTITIES | ScriptCmd_CancelEntities |
| 150 | SCRIPT_CMD_CANCEL_PARENT_ENTITIES | ScriptCmd_CancelParentEntities |
| 151 | SCRIPT_CMD_CANCEL_ENTITY_GROUP | ScriptCmd_CancelEntityGroup |
| 152 | SCRIPT_CMD_STOP_SPAWN_BURST | ScriptCmd_StopSpawnBurst |
| 153 | SCRIPT_CMD_SET_ANIM_POSE | ScriptCmd_SetAnimPose |
| 154 | SCRIPT_CMD_PLAY_ANIM | ScriptCmd_PlayAnim |
| 155 | SCRIPT_CMD_SET_COURSE_POINT_POSE | ScriptCmd_SetCoursePointPose |
| 156 | SCRIPT_CMD_PLAY_COURSE_POINT_ANIM | ScriptCmd_PlayCoursePointAnim |
| 157 | SCRIPT_CMD_START_BLEND_ANIMATION | ScriptCmd_StartBlendAnimation |
| 158 | SCRIPT_CMD_BUILD_COURSE_PATH | ScriptCmd_BuildCoursePath |
| 159 | SCRIPT_CMD_SET_FOG | ScriptCmd_SetFog |
| 160 | SCRIPT_CMD_TWEEN_COURSE_SPEED | ScriptCmd_TweenCourseSpeed |
| 161 | SCRIPT_CMD_START_COURSE_SCROLL | ScriptCmd_StartCourseScroll |
| 162 | SCRIPT_CMD_TWEEN_COURSE_HEADING_X | ScriptCmd_TweenCourseHeadingX |
| 163 | SCRIPT_CMD_TWEEN_COURSE_ROTATION_Y | ScriptCmd_TweenCourseRotationY |
| 164 | SCRIPT_CMD_TWEEN_COURSE_HEADING_Z | ScriptCmd_TweenCourseHeadingZ |
| 165 | SCRIPT_CMD_SET_COURSE_ROTATION_ORDER | ScriptCmd_SetCourseRotationOrder |
| 166 | SCRIPT_CMD_CHECK_SECRET_PATH | ScriptCmd_CheckSecretPath |
| 167 | SCRIPT_CMD_TWEEN_COURSE_POS_X | ScriptCmd_TweenCoursePosX |
| 168 | SCRIPT_CMD_TWEEN_COURSE_POS_Y | ScriptCmd_TweenCoursePosY |
| 169 | SCRIPT_CMD_TWEEN_COURSE_POS_Z | ScriptCmd_TweenCoursePosZ |
| 170 | SCRIPT_CMD_TWEEN_CAMERA_POS_X | ScriptCmd_TweenCameraPosX |
| 171 | SCRIPT_CMD_TWEEN_CAMERA_POS_Y | ScriptCmd_TweenCameraPosY |
| 172 | SCRIPT_CMD_TWEEN_CAMERA_POS_Z | ScriptCmd_TweenCameraPosZ |
| 173 | SCRIPT_CMD_TWEEN_CAMERA_ANGLE_X | ScriptCmd_TweenCameraAngleX |
| 174 | SCRIPT_CMD_TWEEN_CAMERA_ANGLE_Y | ScriptCmd_TweenCameraAngleY |
| 175 | SCRIPT_CMD_TWEEN_CAMERA_ANGLE_Z | ScriptCmd_TweenCameraAngleZ |
| 176 | SCRIPT_CMD_TWEEN_COURSE_POS_X_BY_DISTANCE | ScriptCmd_TweenCoursePosXByDistance |
| 177 | SCRIPT_CMD_TWEEN_COURSE_POS_Z_BY_DISTANCE | ScriptCmd_TweenCoursePosZByDistance |
| 178 | SCRIPT_CMD_START_COURSE_TURN_AT_X | ScriptCmd_StartCourseTurnAtX |
| 179 | SCRIPT_CMD_START_COURSE_WAVE | ScriptCmd_StartCourseWave |
| 180 | SCRIPT_CMD_STOP_COURSE_WAVE | ScriptCmd_StopCourseWave |
| 181 | SCRIPT_CMD_ANCHOR_COURSE_WAVE | ScriptCmd_AnchorCourseWave |
| 182 | SCRIPT_CMD_ANCHOR_COURSE_WAVE_HERE | ScriptCmd_AnchorCourseWaveHere |
| 183 | SCRIPT_CMD_SET_COURSE_WAVE_DRIFT | ScriptCmd_SetCourseWaveDrift |
| 184 | SCRIPT_CMD_PRELOAD_COURSE_IMAGES | ScriptCmd_PreloadCourseImages |
| 185 | SCRIPT_CMD_START_COURSE_BACKDROP | ScriptCmd_StartCourseBackdrop |
| 186 | SCRIPT_CMD_SET_COURSE_BACKDROP_DEPTH | ScriptCmd_SetCourseBackdropDepth |
| 187 | SCRIPT_CMD_FREE_COURSE_LAYER | ScriptCmd_FreeCourseLayer |
| 188 | SCRIPT_CMD_START_COURSE_IMAGE | ScriptCmd_StartCourseImage |
| 189 | SCRIPT_CMD_SCROLL_COURSE_IMAGE | ScriptCmd_ScrollCourseImage |
| 190 | SCRIPT_CMD_START_COURSE_MODEL | ScriptCmd_StartCourseModel |
| 191 | SCRIPT_CMD_SET_COURSE_NODE_DRAW_COUNT | ScriptCmd_SetCourseNodeDrawCount |
| 192 | SCRIPT_CMD_SET_PLAYER_SIGNAL | ScriptCmd_SetPlayerSignal |
| 193 | SCRIPT_CMD_SET_PLAYER_FLAGS | ScriptCmd_SetPlayerFlags |
| 194 | SCRIPT_CMD_CLEAR_PLAYER_FLAGS | ScriptCmd_ClearPlayerFlags |
| 195 | SCRIPT_CMD_IGNITE_PLAYER_THRUSTER | ScriptCmd_IgnitePlayerThruster |
| 196 | SCRIPT_CMD_SHUT_OFF_PLAYER_THRUSTER | ScriptCmd_ShutOffPlayerThruster |
| 197 | SCRIPT_CMD_WAIT_PLAYER_SIGNAL_CLEARED | ScriptCmd_WaitPlayerSignalCleared |
| 198 | SCRIPT_CMD_SET_POS_TO_PLAYER | ScriptCmd_SetPosToPlayer |
| 199 | SCRIPT_CMD_FLASH_RING_AT_PLAYER | ScriptCmd_FlashRingAtPlayer |
| 200 | SCRIPT_CMD_FIRE_PLAYER_EXARMS2 | ScriptCmd_FirePlayerExArms2 |
| 201 | SCRIPT_CMD_WAIT_PLAYER_EXARMS | ScriptCmd_WaitPlayerExArms |
| 202 | SCRIPT_CMD_ROLL_PLAYER | ScriptCmd_RollPlayer |
| 203 | SCRIPT_CMD_KILL_EFFECT_KIND | ScriptCmd_KillEffectKind |
| 204 | SCRIPT_CMD_SPAWN_CHARGE | ScriptCmd_SpawnCharge |
| 205 | SCRIPT_CMD_SPAWN_TIMED_CHARGE | ScriptCmd_SpawnTimedCharge |
| 206 | SCRIPT_CMD_SPAWN_TEXT_SMALL | ScriptCmd_SpawnTextSmall |
| 207 | SCRIPT_CMD_SPAWN_TEXT_LARGE | ScriptCmd_SpawnTextLarge |
| 208 | SCRIPT_CMD_SPAWN_SCREEN_IMAGE | ScriptCmd_SpawnScreenImage |
| 209 | SCRIPT_CMD_SPAWN_SPRITE | ScriptCmd_SpawnSprite |
| 210 | SCRIPT_CMD_SPAWN_SPRITE_JITTERED | ScriptCmd_SpawnSpriteJittered |
| 211 | SCRIPT_CMD_SPAWN_PARTICLE | ScriptCmd_SpawnParticle |
| 212 | SCRIPT_CMD_SET_EMITTER_LIST | ScriptCmd_SetEmitterList |
| 213 | SCRIPT_CMD_ENABLE_EMITTER | ScriptCmd_EnableEmitter |
| 214 | SCRIPT_CMD_DISABLE_EMITTER | ScriptCmd_DisableEmitter |
| 215 | SCRIPT_CMD_SPAWN_DELAYED_SHOT | ScriptCmd_SpawnDelayedShot |
| 216 | SCRIPT_CMD_SPAWN_SHAKE_RAMP | ScriptCmd_SpawnShakeRamp |
| 217 | SCRIPT_CMD_SPAWN_BEAM | ScriptCmd_SpawnBeam |
| 218 | SCRIPT_CMD_SPAWN_LENS_FLARE | ScriptCmd_SpawnLensFlare |
| 219 | SCRIPT_CMD_SPAWN_SCREEN_NOISE | ScriptCmd_SpawnScreenNoise |
| 220 | SCRIPT_CMD_START_FADE | ScriptCmd_StartFade |
| 221 | SCRIPT_CMD_START_FADE_TO_ALPHA | ScriptCmd_StartFadeToAlpha |
| 222 | SCRIPT_CMD_WAIT_FADE | ScriptCmd_WaitFade |
| 223 | SCRIPT_CMD_SET_MOTION_BLUR | ScriptCmd_SetMotionBlur |
| 224 | SCRIPT_CMD_SET_FLASH | ScriptCmd_SetFlash |
| 225 | SCRIPT_CMD_SPAWN_EXPLOSION | ScriptCmd_SpawnExplosion |
| 226 | SCRIPT_CMD_SPAWN_VORTEX | ScriptCmd_SpawnVortex |
| 227 | SCRIPT_CMD_SPAWN_TUBE | ScriptCmd_SpawnTube |
| 228 | SCRIPT_CMD_SPAWN_BIG_VORTEX | ScriptCmd_SpawnBigVortex |
| 229 | SCRIPT_CMD_SPAWN_VORTEX2 | ScriptCmd_SpawnVortex2 |
| 230 | SCRIPT_CMD_SPAWN_VORTEX3 | ScriptCmd_SpawnVortex3 |
| 231 | SCRIPT_CMD_SPAWN_VORTEX4 | ScriptCmd_SpawnVortex4 |
| 232 | SCRIPT_CMD_SPAWN_GLOW | ScriptCmd_SpawnGlow |
| 233 | SCRIPT_CMD_SPAWN_SLOW_RING | ScriptCmd_SpawnSlowRing |
| 234 | SCRIPT_CMD_SPAWN_RING_STACK | ScriptCmd_SpawnRingStack |
| 235 | SCRIPT_CMD_PLAY_SOUND | ScriptCmd_PlaySound |
| 236 | SCRIPT_CMD_STOP_SOUND | ScriptCmd_StopSound |
| 237 | SCRIPT_CMD_PLAY_SOUND_AT_SELF | ScriptCmd_PlaySoundAtSelf |
| 238 | SCRIPT_CMD_PLAY_TRACKED_SOUND | ScriptCmd_PlayTrackedSound |
| 239 | SCRIPT_CMD_STOP_TRACKED_SOUND | ScriptCmd_StopTrackedSound |
| 240 | SCRIPT_CMD_PLAY_MUSIC | ScriptCmd_PlayMusic |
| 241 | SCRIPT_CMD_FADE_OUT_MUSIC | ScriptCmd_FadeOutMusic |
| 242 | SCRIPT_CMD_SET_SOUND_FX_MIX | ScriptCmd_SetSoundFxMix |
| 243 | SCRIPT_CMD_WAIT_MUSIC_CHANNEL_VOLUME | ScriptCmd_WaitMusicChannelVolume |
| 244 | SCRIPT_CMD_PICK_SOUND_FROM_SET | ScriptCmd_PickSoundFromSet |
| 245 | SCRIPT_CMD_PLAY_PICKED_SOUND | ScriptCmd_PlayPickedSound |
| 246 | SCRIPT_CMD_FADE_OUT_PICKED_SOUND | ScriptCmd_FadeOutPickedSound |
| 247 | SCRIPT_CMD_PLAY_KIND_SOUND0 | ScriptCmd_PlayKindSound0 |
| 248 | SCRIPT_CMD_PLAY_KIND_SOUND1 | ScriptCmd_PlayKindSound1 |
| 249 | SCRIPT_CMD_PLAY_KIND_SOUND2 | ScriptCmd_PlayKindSound2 |
| 250 | SCRIPT_CMD_PLAY_FREE_SOUND | ScriptCmd_PlayFreeSound |
| 251 | SCRIPT_CMD_STOP_PICKED_SOUND | ScriptCmd_StopPickedSound |
| 252 | SCRIPT_CMD_SET_SOUND_DISTANCE_MODEL | ScriptCmd_SetSoundDistanceModel |
| 253 | SCRIPT_CMD_PLAY_PANNING_SOUND | ScriptCmd_PlayPanningSound |
| 254 | SCRIPT_CMD_QUEUE_VOICE | ScriptCmd_QueueVoice |
| 255 | SCRIPT_CMD_ALLOC_CHILDREN | ScriptCmd_AllocChildren |
| 256 | SCRIPT_CMD_SPAWN_PART | ScriptCmd_SpawnPart |
| 257 | SCRIPT_CMD_KILL_CHILDREN | ScriptCmd_KillChildren |
| 258 | SCRIPT_CMD_QUEUE_CHILD_BRANCH | ScriptCmd_QueueChildBranch |
| 259 | SCRIPT_CMD_QUEUE_SIBLING_BRANCH | ScriptCmd_QueueSiblingBranch |
| 260 | SCRIPT_CMD_QUEUE_GRANDCHILD_BRANCH | ScriptCmd_QueueGrandchildBranch |
| 261 | SCRIPT_CMD_KILL_SIBLING | ScriptCmd_KillSibling |
| 262 | SCRIPT_CMD_LEAVE_PARENT | ScriptCmd_LeaveParent |
| 263 | SCRIPT_CMD_KILL_PARENT | ScriptCmd_KillParent |
| 264 | SCRIPT_CMD_FLAG_PARENT_JOINT | ScriptCmd_FlagParentJoint |
| 265 | SCRIPT_CMD_LOAD_STAGE_BANK | ScriptCmd_LoadStageBank |
| 266 | SCRIPT_CMD_CLEAR_SIGNALS | ScriptCmd_ClearSignals |
| 267 | SCRIPT_CMD_SET_BYTE | ScriptCmd_SetByte |
| 268 | SCRIPT_CMD_INCREMENT_BYTE | ScriptCmd_IncrementByte |
| 269 | SCRIPT_CMD_CALL_BY_BYTE | ScriptCmd_CallByByte |
| 270 | SCRIPT_CMD_WAIT_BYTE | ScriptCmd_WaitByte |
| 271 | SCRIPT_CMD_SET_SHARED_BRANCH_TABLE | ScriptCmd_SetSharedBranchTable |
| 272 | SCRIPT_CMD_ADVANCE_SHARED_BRANCH | ScriptCmd_AdvanceSharedBranch |
| 273 | SCRIPT_CMD_CALL_SHARED_BRANCH | ScriptCmd_CallSharedBranch |
| 274 | SCRIPT_CMD_SET_POOL_COLOR | ScriptCmd_SetPoolColor |
| 275 | SCRIPT_CMD_WAIT_BY_DIFFICULTY | ScriptCmd_WaitByDifficulty |
| 276 | SCRIPT_CMD_LOOP_START_BY_DIFFICULTY | ScriptCmd_LoopStartByDifficulty |
| 277 | SCRIPT_CMD_LOOP_END_IF_EASY | ScriptCmd_LoopEndIfEasy |
| 278 | SCRIPT_CMD_LOOP_END_UNLESS_HARD | ScriptCmd_LoopEndUnlessHard |
| 279 | SCRIPT_CMD_CALL_IF_HARD | ScriptCmd_CallIfHard |
| 280 | SCRIPT_CMD_START_SPAWN_BURST_BY_DIFFICULTY | ScriptCmd_StartSpawnBurstByDifficulty |
| 281 | SCRIPT_CMD_SPAWN_ENTITY_VOLLEY_BY_DIFFICULTY | ScriptCmd_SpawnEntityVolleyByDifficulty |
| 282 | SCRIPT_CMD_SPAWN_ENTITIES_BY_DIFFICULTY | ScriptCmd_SpawnEntitiesByDifficulty |
| 283 | SCRIPT_CMD_PLAY_ANIM_BY_DIFFICULTY | ScriptCmd_PlayAnimByDifficulty |
| 284 | SCRIPT_CMD_SET_TURN_RATE_BY_DIFFICULTY | ScriptCmd_SetTurnRateByDifficulty |
| 285 | SCRIPT_CMD_START_SPLINE_SPEED_BY_DIFFICULTY | ScriptCmd_StartSplineSpeedByDifficulty |
| 286 | SCRIPT_CMD_SET_SPEED_BY_DIFFICULTY | ScriptCmd_SetSpeedByDifficulty |
| 287 | SCRIPT_CMD_PLAY_SOUND_BY_DIFFICULTY | ScriptCmd_PlaySoundByDifficulty |
| 288 | SCRIPT_CMD_WAIT_SKIPPABLE | ScriptCmd_WaitSkippable |
| 289 | SCRIPT_CMD_CALL_IF_SKIPPING | ScriptCmd_CallIfSkipping |
| 290 | SCRIPT_CMD_RESET_SCREEN_EFFECTS | ScriptCmd_ResetScreenEffects |

**Applied, group a (worker f):** 354 uses in src/29F40.c:
- 296 SCRIPT_CMD_NONE and 55 SCRIPT_CMD_FLAG_FIRST_FRAME;
- SCRIPT_ADDR_ABSOLUTE and SCRIPT_ADDR_OFFSET_MASK in Script_ResolveAddress;
- sScriptCmdTable's length `SCRIPT_CMD_COUNT + 1`.

Left as they are: sBuiltinScripts' u32 words (writing them as `(f32) SCRIPT_CMD_...` would change
the array's type; not attempted), and the 0xFFFFFF masks outside Script_ResolveAddress (they mask
course-file offsets, not script address words).

**Applied, group c (worker h):** 6 uses. CutsceneShip_Draw and CutsceneShip_Update test the ship
scripts' `cmd == SCRIPT_CMD_HALT` (src/1050.c; MEASURED: ScriptCmd_Halt never clears the command,
so a halted script stays at command 0); SpawnList_SetLists masks the three list offsets with
SCRIPT_ADDR_OFFSET_MASK (src/1C530.c).

## 20. COURSE_TWEEN_*, COURSE_LAYER_*, COURSE_FLAG_* (gCourse, src/3B280.c, 3C010.c, 3D010.c)

**COURSE_TWEEN_*** (the 17 tween slots at gCourse +0x3DC; gCourseTweenHandlers[18], NULL-ended;
Course_Update runs slot i with handler i while its +0 is not -2.0; the TweenCourse* / TweenCamera*
script commands start them; ScriptCmd_ResetStageStart frees every slot except the scroll). MEASURED,
certain: the table.

| Value | Name | Handler |
|---|---|---|
| 0 | COURSE_TWEEN_SPEED | CourseTween_UpdateSpeed |
| 1 | COURSE_TWEEN_SCROLL | CourseTween_UpdateScroll |
| 2 | COURSE_TWEEN_HEADING_X | CourseTween_UpdateHeadingX |
| 3 | COURSE_TWEEN_ROTATION_Y | CourseTween_UpdateRotationY |
| 4 | COURSE_TWEEN_HEADING_Z | CourseTween_UpdateHeadingZ |
| 5 | COURSE_TWEEN_POS_X | CourseTween_UpdatePosX |
| 6 | COURSE_TWEEN_POS_Y | CourseTween_UpdatePosY |
| 7 | COURSE_TWEEN_POS_Z | CourseTween_UpdatePosZ |
| 8 | COURSE_TWEEN_CAMERA_POS_X | CourseTween_UpdateCameraPosX |
| 9 | COURSE_TWEEN_CAMERA_POS_Y | CourseTween_UpdateCameraPosY |
| 10 | COURSE_TWEEN_CAMERA_POS_Z | CourseTween_UpdateCameraPosZ |
| 11 | COURSE_TWEEN_CAMERA_ANGLE_X | CourseTween_UpdateCameraAngleX |
| 12 | COURSE_TWEEN_CAMERA_ANGLE_Y | CourseTween_UpdateCameraAngleY |
| 13 | COURSE_TWEEN_CAMERA_ANGLE_Z | CourseTween_UpdateCameraAngleZ |
| 14 | COURSE_TWEEN_POS_X_BY_DISTANCE | CourseTween_UpdatePosXByDistance |
| 15 | COURSE_TWEEN_POS_Z_BY_DISTANCE | CourseTween_UpdatePosZByDistance |
| 16 | COURSE_TWEEN_TURN_AT_X | CourseTween_UpdateTurnAtX |

`COURSE_TWEEN_COUNT 17`, `COURSE_TWEEN_FREE -2.0f` (the slot's +0 when free: Course_Init,
ScriptCmd_ResetStageStart), `COURSE_TWEEN_FOREVER -1.0f` (the scroll slot runs forever with -1).

**COURSE_LAYER_*** (the five layer slots at gCourse +0x70C; gCourseLayerUpdateHandlers[5] and
gCourseLayerDrawHandlers[5]; Course_DrawLayers draws 0-2, Course_DrawBackgrounds 3-4).
MEASURED, certain: the tables.

| Value | Name | Handlers (started by) |
|---|---|---|
| 0 | COURSE_LAYER_WAVE | CourseWave_Update / CourseWave_Draw (ScriptCmd_StartCourseWave; ScriptCmd_StopCourseWave frees slot 0) |
| 1 | COURSE_LAYER_BACKDROP | CourseBackdrop_Update / _Draw (ScriptCmd_StartCourseBackdrop) |
| 2 | COURSE_LAYER_MODEL | CourseModel_Update / _Draw (ScriptCmd_StartCourseModel) |
| 3 | COURSE_LAYER_IMAGE_0 | CourseImage_Update / _Draw (ScriptCmd_StartCourseImage with slot 3) |
| 4 | COURSE_LAYER_IMAGE_1 | the same handlers (slot 4) |

`COURSE_LAYER_COUNT 5`, `COURSE_MODEL_QUEUE_SIZE 3`.

**COURSE_FLAG_*** (gCourse +0x80, u8):

| Bit | Name | Evidence (MEASURED) |
|---|---|---|
| 0x1 | COURSE_FLAG_HEADING_TURNS_ROTATION | ScriptCmd_TweenCourseHeadingX sets or clears it; CourseTween_UpdateHeadingX then also turns rotation X and the tilt at +0x7C |
| 0x2 | COURSE_FLAG_BANK | ScriptCmd_TweenCourseHeadingZ and ScriptCmd_StartCourseTurnAtX set or clear it; CourseTween_UpdateHeadingZ then banks rotations Y and Z |
| 0x4 | COURSE_FLAG_WAVE_ANCHORED_NODE | ScriptCmd_AnchorCourseWave; CourseWave_Update slows the wave and clears it (`&= 0xFFFB`) once the course passes the anchor |
| 0x8 | COURSE_FLAG_WAVE_ANCHORED_HERE | ScriptCmd_AnchorCourseWaveHere; CourseWave_Update slows the wave while 0xC has a bit |

Also from Course_Init / Course_DrawPath (MEASURED, a.txt): the course point flags `0x80` (end of the
point list), `0x40` (the point model spins); the point model kinds 0 (drawn at once) and 1 (queued
with Course_QueueModel, drawn last). Proposed `COURSE_POINT_FLAG_LAST 0x80`,
`COURSE_POINT_FLAG_SPIN 0x40`, `COURSE_POINT_DRAW_NOW 0`, `COURSE_POINT_DRAW_LAST 1`. The course node
flag 0x40 that Obj_UpdateMatrix tests on the path entry (`path->unk24 & 0x40`: rotate by the node's
extra rotation) is `COURSE_NODE_FLAG_ROTATE` (MEASURED, INFERRED name). Form: #define for all three
groups (enum acceptable for the two slot sets).

**Applied, group a (worker f):** 156 uses (src/3B280.c, 3C010.c, 3D010.c, 29F40.c): the tween
and layer slots and counts, the handler tables' lengths, COURSE_TWEEN_FREE and
COURSE_TWEEN_FOREVER, the course flags (0xC is an OR of names; 0xFFF3 and 0xFFFB are
`(0xFFFF & ~...)`), and the point flags and draw kinds in Course_Init and Course_DrawPath. Left
as literals:
- the spline padding `times[0] = -1.0f` (a spline key, not a tween);
- CourseImage.format's 0 and 1 (no names);
- the linker aliases D_800A1114 and the others that ScriptCmd_TweenCoursePosX, Y and Z still need
  (phase B).

**Applied, group c (worker h):** 1 use: Obj_UpdateMatrix's `path->flags &
COURSE_NODE_FLAG_ROTATE` (src/18EC0.c).

## 21. CAMERA_SCENE_*: the camera scene index (sCameraScenes[39])

What: CameraScene_Start(n) starts scene n's paths; the index comes from scripts
(ScriptCmd_StartCameraScene, command 2) except for one call in the C: Stage_Clear starts scene 0x26.

| Value | Name | Evidence |
|---|---|---|
| 0x26 (38) | CAMERA_SCENE_STAGE_CLEAR | MEASURED: Stage_Clear calls CameraScene_Start(0x26); the entry has no paths and cut-scene ship script 25 (the last of sCutsceneShipScripts' 26) |

`CAMERA_SCENE_COUNT 39`. The scene record's byte +0xE: `SCENE_FROM_CURRENT_CAMERA_POS 1`,
`SCENE_FROM_CURRENT_CAMERA_ROT 2`, `SCENE_FROM_CURRENT_PLAYER_POS 4` (CameraScene_Start copies the
current value into the path's first two keys when the bit is set, MEASURED). The four channels:
`SCENE_CHANNEL_CAMERA_POS 0`, `_CAMERA_ROT 1`, `_PLAYER_POS 2`, `_CUTSCENE_SHIP 3` (MEASURED: the
`switch (i)` in CameraScene_Start and CameraScene_Update), paired with STAGE_FLAG_CAMERA_POS_PATH,
STAGE_FLAG_CAMERA_ROT_PATH, STAGE_FLAG_PLAYER_ON_PATH and STAGE_FLAG_CUTSCENE_SHIP. Form: #define.

**Applied, group b (worker g):** 1 use, the measured site: Stage_Clear's
CameraScene_Start(CAMERA_SCENE_STAGE_CLEAR) (src/4FFE0.c).

**Applied, group c (worker h):** 47 uses (src/1CB70.c): sCameraScenes' length
CAMERA_SCENE_COUNT, the fromCurrent column of the 39 scenes (0x3, 0x7 and 0x2 written as ORs of
SCENE_FROM_CURRENT_*; 0 stays 0), the channel cases of CameraScene_Start and CameraScene_Update and
CameraScene_Init's cut-scene ship channel.

## 22. SFX_*: sound effect and voice ids (the index into the 'T3' sound table)

What: the id Sound_Play, Sound_PlayAt, Sound_PlayTracked, Sound_PlayDucking, Stage_PlaySound and
Sfx_Play take (validated against the table count). MEASURED: the table at ROM 0x205280 (passed by
Sound_Init to Sfx_SetRom) has header 'T3' and **775** entries (0-774). Only the ids below appear in
the C; the rest are chosen by the asset data (scripts, spawn templates, gObjKinds' sound fields,
sExplosionSounds, sCycledSounds). Every name is INFERRED from the single call site (observed:
another site in the asset data may use the same id for something else); the id/site pairing is
MEASURED. Ids from 0x2BF up are played through Sound_PlayDucking or right at screen starts: INFERRED
voices (Sound_PlayDucking lowers the effects to 7/8 while they play).

| Id | Name | Call site (MEASURED) |
|---|---|---|
| 3 | SFX_NO_CONTROLLER | NoController_Init |
| 15, 16 | SFX_AIMED_BEAM_SHOT_A, _B | sKind13Sounds (ENTITY_KIND_AIMED_BEAM picks one with Sound_PlayFromList) |
| 0x12 | SFX_SHIP_CONFIRM | ShipSelect_Update on confirming a ship (with 0x2B7) |
| 0x2F | SFX_KIND_1C_HIT | Obj_TakeDamage for kind 0x1C |
| 0x31 | SFX_GROUP_BONUS | Obj_AwardGroupBonus |
| 0x41 | SFX_OBJECT_SPAWNER | Entity_UpdateKind26 and Entity_UpdateKind27 on each spawn |
| 0x58 | SFX_OPTIONS_VOLUME_TEST | Options_HandleInput (Sfx_Play) after a SOUND VOL change |
| 0xBD | SFX_BURST_TRAIL | Entity_UpdateKind06 |
| 0xD4 | SFX_TITLE_CURSOR | Title_Update cursor move |
| 0xD5 | SFX_TITLE_SELECT | Title_Update selection |
| 0xD9 | SFX_MENU_CONFIRM | MissionSelect_Update, Results_UpdateNameEntry (A advances) |
| 0xDA | SFX_NAME_ENTRY_DONE | Results_UpdateNameEntry (A/START finishes) |
| 0xDB | SFX_SECRET_UNLOCK | Logos_Update when 10-14 START presses unlock Game_RecordClear(1) |
| 0xDC | SFX_MENU_CURSOR | Options, MissionSelect, ShipSelect, Continue, name entry cursor moves |
| 0xDD | SFX_MENU_CANCEL | Options (B, EXIT), ShipSelect, name entry back |
| 0xDE | SFX_EXTEND | Player_Update on an extra life |
| 0xDF | SFX_RESULT_TALLY | Stage_UpdateResults while counting the bonus (not on STAGE_END_FINAL_CLEAR) |
| 0xE0 | SFX_COMBO_BONUS | Player_UpdateCombo (100 hits or more) |
| 0xE1 | SFX_ITEM_BONUS | Player_CollectItem at the cap |
| 0xE3 | SFX_HUD_TOGGLE | Player_UpdateControl on C-up (toggles gStage +0x68, the HUD) |
| 0x16C | SFX_SLOW_RING_BURST | Effect_UpdateSlowRing |
| 0x17D | SFX_BIG_VORTEX_END | Effect_UpdateBigVortex |
| 0x17F | SFX_BIG_VORTEX | Effect_SpawnBigVortex |
| 0x1AA | SFX_PLAYER_GAME_OVER | Player_StartGameOver |
| 0x1AB (427) | SFX_SPEED_UP | gSpeedLevels[0, 1] (Player_IgniteThruster on a speed change) |
| 0x1AC (428) | SFX_SPEED_DOWN | gSpeedLevels[2, 3] |
| 0x1AD | SFX_ROLL | Player_StartRoll |
| 0x1AF | SFX_PLAYER_RESPAWN | Player_LoseLife |
| 0x1B6 (438) .. 0x1B9 | SFX_SHOT_VENIDIUM_0 .. _3 | sShotSoundBases[0] + shot level (Player_FireShots) |
| 0x1BA (442) .. 0x1BD | SFX_SHOT_LATHYRUS_0 .. _3 | sShotSoundBases[1] + level |
| 0x1BE (446) .. 0x1C1 | SFX_SHOT_WISTERIA_0 .. _3 | sShotSoundBases[2] + level |
| 0x1C2 | SFX_POWER_PIECE | Player_CollectItem(ITEM_KIND_POWER) without a level-up |
| 0x1C4 | SFX_EXARMS_MISSILE_BURST | gShotBurstTemplate's sound (Entity_Destroy for kind 32) |
| 0x1C5 | SFX_EXARMS_LATHYRUS_1 | Player_SetExArms, ship 1 attack 1 |
| 0x1C7 | SFX_EXARMS_LATHYRUS_2 | ship 1 attack 2 |
| 0x1C8 | SFX_EXARMS_WISTERIA_2 | ship 2 attack 2 |
| 0x1CA | SFX_EXARMS_VENIDIUM_2 | ship 0 attack 2 (with a flash ring); ship 0 attack 1 plays nothing |
| 0x1CB | SFX_ITEM_EXARMS | Player_CollectItem(ITEM_KIND_EXARMS) |
| 0x1CC | SFX_POWER_LEVEL_UP | Player_CollectItem on a level-up |
| 0x1CD | SFX_POWER_ITEM | Player_CollectItem(ITEM_KIND_POWER) (level-up case) |
| 0x1CE | SFX_EXARMS_WISTERIA_1 | ship 2 attack 1 |
| 0x1D0 | SFX_BOSS_HIT | Obj_TakeDamage for kinds >= 0x8F |
| 0x1D3 | SFX_SHIELD_FC_HIT | Obj_TakeDamage for kind 0xFC while shielded |
| 0x1D8, 0x1D9, 0x246 | SFX_LOOP_1D8, _1D9, _246 | Sound_Play never restarts these while they play (INFERRED: looping sounds; no name) |
| 0x1EE | SFX_FORK_TRAIL | Entity_UpdateKind07 |
| 0x254 | SFX_RING_SPAWNER | Entity_UpdateKind24 |
| 0x263 | SFX_KIND_A7_HIT | Obj_TakeDamage for kind 0xA7 while shielded or dead |
| 0x2B5 | SFX_VOICE_SHIP_SELECT | ShipSelect_Init |
| 0x2B7 | SFX_VOICE_SHIP_CONFIRM | ShipSelect_Update on confirming |
| 0x2B9 | SFX_VOICE_RANKED | Results_Init when the score enters the table |
| 0x2BF (703) .. 0x2C7 (711) | SFX_VOICE_TIME_4_MINUTES, _3_MINUTES, _2_MINUTES, _1_MINUTE, _30_SECONDS, _10_SECONDS, _3, _2, _1 | sTimeCallouts { 240000 ms 703, 180000 704, 120000 705, 60000 706, 30000 707, 10000 708, 3000 709, 2000 710, 1000 711 } (Stage_Update plays each with Sound_PlayDucking as the remaining time passes it) |
| 0x2C8 | SFX_VOICE_CARAVAN_TIME_UP | Stage_CheckFailure, STAGE_END_CARAVAN_TIME_UP |
| 0x2CA | SFX_VOICE_CARAVAN_RESULT | Stage_UpdateResults in a caravan mode |
| 0x2CD | SFX_VOICE_MISSION_COMPLETE | Stage_UpdateResults in a mission |
| 0x2CE | SFX_VOICE_GAME_OVER | Stage_CheckFailure, STAGE_END_GAME_OVER |
| 0x2D4 | SFX_VOICE_FINAL_TIME_UP | Stage_CheckFailure, STAGE_END_FINAL_TIME_UP (Sound_PlayDucking) |
| 0x2E5 | SFX_VOICE_STAFF_ROLL | StaffRoll_Init |
| 0x2E9 | SFX_VOICE_HARD_END | HardEndImage_Update after the fade-in |

`SFX_NONE -1` (templates and Sound_PlayFromList lists end or mute with -1; Entity_Destroy and
Player_FireSubShots store -1 to mute on the opening stage), `SFX_COUNT 775`. Form: #define (the ids
pass through s16 parameters and s16 table fields).

**Applied, group a (worker f):** 35 uses at the measured call sites:
- src/41890.c: gSpeedLevels' sounds, the player's sounds, the ExArms sounds;
- src/3FBA0.c: the ship select's;
- src/29F40.c: 8 SFX_NONE, for ScriptCmd_EnableThrusters' "no sound", Obj.soundId cleared, and
  the kind sounds' "below SFX_NONE: a random set".

**Applied, group b (worker g):** 136 uses. 43 named ids, each at its measured site: the menu and
title sounds (src/445B0.c, 547E0.c), the stage voices and the result tally (src/4FFE0.c),
sTimeCallouts' nine voices (src/800B0.c), sShotSoundBases (the three `_0` ids), Sound_Play's three
loop ids (src/1850.c), sKind13Sounds, the spawner and trail sounds (src/483C0.c),
gShotBurstTemplate's SFX_EXARMS_MISSILE_BURST (src/44310.c). 93 SFX_NONE: the "no sound" -1 in
every spawn template's sound field and the templates' stores (src/44310.c, 483C0.c, 45860.c), the
sound slots' "free" -1 in src/1850.c, sKind13Sounds' and sTimeCallouts' end markers. Left as
literals: the sub-shot templates' sounds 451 and 452 (not measured sites; 452 equals
SFX_EXARMS_MISSILE_BURST, but only gShotBurstTemplate's use is measured) and the handle -1s in
src/1850.c (a handle, not a sound).

**Applied, group c (worker h):** 23 uses, only at the call sites measured above (src/10B20.c,
18EC0.c, 205C0.c, 25990.c, DF80.c, E6C0.c, F440.c), and SFX_NONE where a sound argument or field
mutes with -1 (Effect_SpawnBlast's and Effect_SpawnExplosion's `sfx != SFX_NONE`, Obj_Reset's
soundId, Obj_UpdateAll's two calls). Left as literals: the sound tables sExplosionSounds,
sCycledSounds and D_800702A4, and sSpiralShotTemplate's sound 2 (observed ids, no names).

## 23. SEQ_*: music sequence ids (the 'S2' sequence table)

What: the index Music_Play, Stage_PlayMusic and ScriptCmd_PlayMusic take; gStage +0x60 holds one
queued by a script (-1 none). MEASURED: the table at ROM 0x9F130 (Sound_Init passes it to
Music_SetRom) has header 'S2' and **25** sequences (0-24). Names INFERRED from the single call site.

| Id | Name | Call site (MEASURED) |
|---|---|---|
| 0x0D | SEQ_SHIP_SELECT | ShipSelect_Init; Options_HandleInput when the SOUND submenu opens |
| 0x0E | SEQ_CREDITS | Credits_Init (the good ending) |
| 0x10 | SEQ_CONTINUE | Continue_Init |
| 0x11 | SEQ_RESULTS | Results_Init |
| 0x12 | SEQ_STAGE_CLEAR | Stage_UpdateResults phase 0 (not on STAGE_FINAL_MISSION) |
| 0x14 | SEQ_CARAVAN_2_MINUTES | ScriptCmd_PlayModeMusic when the stage is below 2 (the opening and the 2-minute mode) |
| 0x15 | SEQ_CARAVAN_5_MINUTES | ScriptCmd_PlayModeMusic otherwise |

`SEQ_NONE -1`, `SEQ_COUNT 25`. Music_GetState's extra values: `MUSIC_STATE_PAUSED 0x100`,
`MUSIC_STATE_PENDING 0x200` (MEASURED: Music_GetState; otherwise alCSPGetState's AL_STOPPED 0 /
AL_PLAYING 1). Form: #define.

**Applied, group a (worker f):** 3 uses: ShipSelect_Init's SEQ_SHIP_SELECT and
ScriptCmd_PlayModeMusic's two caravan sequences.

**Applied, group b (worker g):** 5 uses: Options_HandleInput's SEQ_SHIP_SELECT, Credits_Init's
SEQ_CREDITS, Stage_UpdateResults' SEQ_STAGE_CLEAR, and SEQ_NONE for gStage.pendingMusic
(Stage_Init, Stage_Update). The music layer (src/2A70.c) uses MUSIC_STATE_PAUSED and
MUSIC_STATE_PENDING in Music_GetState, and libaudio's AL_STOPPED, AL_PLAYING and AL_STOPPING for
alCSPGetState's result and sSeqState, which holds it (Music_Update's switch, 16 uses with
Stage_Update's `Music_GetState() == AL_STOPPED`). Left as literals: Sfx_GetHandleState's 0x100
and 0x200 (the same values for a sound handle; only Music_GetState's are measured under these
names).

**Applied, group c (worker h):** 2 uses: SEQ_RESULTS (Results_Init, src/25990.c) and SEQ_CONTINUE
(Continue_Init, src/E6C0.c).

## 24. Controller: libultra CONT_*, the game's masks, PAD_REQUEST_*

The game tests button masks against gController +0x5E (pad buttons held), +0x60 (pad buttons newly
pressed), +0x76 (held: buttons | stick direction, alias D_80089A46), +0x78 (pressed: buttons | stick
direction, alias D_80089A48), +0x56 (auto-repeat) and the player's 0x2A-byte copy (gPlayer input +0x1A
held = gController +0x5E, +0x1C pressed = +0x60; note the comment in src/41890.c has the two
swapped). PadMgr_StickToDirection maps the stick to the D-pad bits (sStickDirections { 0x800, 0x100,
0x400, 0x200 }), so the menus' "Up/Down" tests accept both. Use libultra's names (os_cont.h); the
same file defines the readable aliases A_BUTTON, B_BUTTON, Z_TRIG, START_BUTTON, U_JPAD, D_JPAD,
L_JPAD, R_JPAD, L_TRIG, R_TRIG, U_CBUTTONS, D_CBUTTONS, L_CBUTTONS, R_CBUTTONS for the same values;
either set is libultra (the pad bits are certain: os_cont.h).

| Mask | libultra | The game's use (MEASURED) |
|---|---|---|
| 0x8000 | CONT_A (A_BUTTON) | fire (Player_UpdateControl; held with RAPID FIRE ON), confirm everywhere, name entry advance, model viewer motion |
| 0x4000 | CONT_B (B_BUTTON) | EXARMS_ATTACK_2; cancel/back (options, name entry); model viewer reverse motion |
| 0x2000 | CONT_G (Z_TRIG) | EXARMS_ATTACK_1 with MOVE = CONTROL STICK; model viewer back ("L or Z BACK", tested as 0x2020) |
| 0x1000 | CONT_START (START_BUTTON) | pause, skip a scene, confirm, leave the hint screen, the debug menus and the model viewer; the logos' secret counter |
| 0x0800 | CONT_UP (U_JPAD) | menus up; MOVE = CONTROL PAD steers (stick Y = 63) |
| 0x0400 | CONT_DOWN (D_JPAD) | menus down; pad steering (-63) |
| 0x0200 | CONT_LEFT (L_JPAD) | menus; pad steering (-61) |
| 0x0100 | CONT_RIGHT (R_JPAD) | menus; pad steering (61) |
| 0x0020 | CONT_L (L_TRIG) | EXARMS_ATTACK_1 with MOVE = CONTROL PAD; model viewer back |
| 0x0010 | CONT_R (R_TRIG) | roll (Player_UpdateRoll; Player_Autopilot presses it); model viewer next |
| 0x0008 | CONT_E (U_CBUTTONS) | HUD toggle (gStage +0x68); model viewer zoom |
| 0x0004 | CONT_D (D_CBUTTONS) | speed level (Player_UpdateControl; Player_Autopilot presses it); model viewer zoom |
| 0x0002 | CONT_C (L_CBUTTONS) | auto-repeat only (sPadRepeatButtons) |
| 0x0001 | CONT_F (R_CBUTTONS) | auto-repeat only |

Combined masks the code spells (write as ORs of the libultra names): 0x9000 (A | START, "confirm",
about 15 sites), 0x9300 (A | START | LEFT | RIGHT: the options' value change), 0x9C00 (A | START |
UP | DOWN: Title_Update's idle test), 0xC00 (UP | DOWN), 0x300 (LEFT | RIGHT), 0x2020 (Z | L).
A game macro `#define BTN_CONFIRM (CONT_A | CONT_START)` is optional and must stay a constant
expression. sPadRepeatButtons lists the 14 buttons in the order { A, B, L, R, Z, START, UP, LEFT,
RIGHT, DOWN, C-up, C-left, C-right, C-down } (MEASURED: 0x8000, 0x4000, 0x20, 0x10, 0x2000, 0x1000,
0x800, 0x200, 0x100, 0x400, 8, 2, 1, 4).

Pad constants (MEASURED: PadMgr_UpdateInput, PadMgr_StickToDirection, Player_UpdateRoll):
`PAD_STICK_DEADZONE 8`, `PAD_STICK_MAX_X 61`, `PAD_STICK_MAX_Y 63`, `PAD_REPEAT_DELAY 30` (the
counters add 2 per frame up to 30), `PAD_REPEAT_BUTTON_COUNT 14`, `STICK_ROLL_THRESHOLD 42.7f`.

**PAD_REQUEST_*** (gController +0x74 bits; PadMgr_Request ORs one; the controller thread runs
sPadRequestHandlers[bit index] and clears it):

| Bit | Name | Evidence (MEASURED: sPadRequestHandlers) |
|---|---|---|
| 0x1 | PAD_REQUEST_SAVE_WRITE | Save_Write (EEPROM); Gfx_EndFrame shows "NOW SAVING" while set; GAME_MODE_TRANSITION waits for it |
| 0x2 | PAD_REQUEST_SAVE_READ | Save_Read; Game_ThreadMain requests it at boot, GAME_MODE_BOOT waits for 1 and 2 |
| 0x4 | PAD_REQUEST_RUMBLE_PROBE | Rumble_Probe; requested on a Controller Pak change, by Stage_Init and by Rumble_Start on failure |

Form: #define.

**Applied, group a (worker f):** 49 uses (src/41890.c, 3FBA0.c, 41380.c):
- the libultra CONT_ names, combined masks as ORs (0x300, 0xC00, 0x2020, 0x9000);
- PAD_STICK_MAX_X and PAD_STICK_MAX_Y for the CONTROL PAD steering, Player_Autopilot's stick and
  Player_Move's magnitude clamp (`61.0f`);
- STICK_ROLL_THRESHOLD (Player_UpdateRoll);
- PAD_REQUEST_SAVE_WRITE (ShipSelect_Update).

The comment on the player's input copy that swapped the held and pressed words no longer exists:
phase B moved the copy into PadInput (include/input.h), which names +0x1A `held` and +0x1C
`pressed` as measured above.

**Applied, group b (worker g):** 61 uses. 50 CONT_ (src/445B0.c, 4FFE0.c, 547E0.c), the combined
masks as ORs: 0x9000, 0x9300 (the options' value change), 0x9C00 (Title_Update's idle test), 0xC00.
11 PAD_REQUEST_: the save write after a change (Game_RecordClear, Save_ResetProgress,
Options_Update, Stage_Clear), the save read at boot, GAME_MODE_BOOT's and GAME_MODE_TRANSITION's
waits (`requests & (PAD_REQUEST_SAVE_WRITE | PAD_REQUEST_SAVE_READ)`), Options_Draw's and
Options_Update's "NOW SAVING" waits, Stage_Init's PAD_REQUEST_RUMBLE_PROBE.

**Applied, group c (worker h):** 67 uses. 49 button masks (src/25990.c, 28A20.c, 29030.c,
B230.c, DF80.c, E6C0.c; the combined masks 0x9000, 0x300, 0xC00 and 0x2020 as ORs of CONT_*,
highest bit first), sPadRepeatButtons and sStickDirections written with CONT_*; PAD_REQUEST_ (5);
PAD_STICK_ and PAD_REPEAT_ in PadMgr_StickToDirection and PadMgr_UpdateInput (src/E6C0.c), with
`>= PAD_STICK_MAX_X + 1` and `>= PAD_STICK_MAX_Y + 1` keeping the source's `>= 62` and `>= 64`; and
libultra's CONT_NO_RESPONSE_ERROR for PadMgr_Init's status test. The repeat counter is a u8
compared with 30.0f, so the test is written `*counter > (f32) PAD_REPEAT_DELAY` (MEASURED: without
the cast 48 of PadMgr_UpdateInput's 159 words differ). In the Rumble Pak and EEPROM code
(src/10110.c) libultra's PFS_ERR_CONTRFAIL names the motor calls' error and EEPROM_TYPE_4K
osEepromProbe's result; MOTOR_START and MOTOR_STOP do not exist in libultra 2.0I (os_motor.h
defines them only from version J), so `__osMotorAccess(pfs, 1)` and `(pfs, 0)` keep their
literals.

## 25. FADE_*: the screen fade mode (gGfx +0x184, u8)

What: Fade_Start(mode, speed, r, g, b) and Fade_StartToAlpha(mode, alpha, target, speed, ...) set
it; Fade_Draw steps the alpha (gGfx +0x164) and clears a bit when its target is reached; every
screen waits with `!(gGfx.unk184 & 0xB)`; ScriptCmd_StartFade, ScriptCmd_StartFadeToAlpha and
ScriptCmd_WaitFade pass and test the same bits; ScriptCmd_ResetScreenEffects and Stage_Free set 0.

| Bit | Name | Evidence (MEASURED: Fade_Start, Fade_Draw) |
|---|---|---|
| 0x1 | FADE_IN | alpha starts at 255 and falls by the speed; cleared at 0 (`Fade_Start(1, ...)` at every screen init) |
| 0x2 | FADE_OUT | alpha rises from 0; cleared at 255 (`Fade_Start(2, ...)` before leaving a screen) |
| 0x4 | FADE_HOLD | Fade_Draw keeps drawing the overlay without stepping it when the mode is exactly 4; `Fade_Start(6, ...)` (FADE_OUT \| FADE_HOLD) fades out and stays black (ShipSelect_Update, Credits_Update, Logos_Update) |
| 0x8 | FADE_TO_ALPHA | steps towards the target alpha (gGfx +0x186) and clears the bit there (Fade_StartToAlpha) |

`FADE_BUSY_MASK 0xB` (FADE_IN | FADE_OUT | FADE_TO_ALPHA: about 15 sites test it). Form: #define.

**Applied, group a (worker f):** 7 uses: Fade_Start's modes (`FADE_OUT | FADE_HOLD` for 6) and
FADE_BUSY_MASK (src/3FBA0.c, 29F40.c).

**Applied, group b (worker g):** 21 uses (src/445B0.c, 4EFD0.c, 4FFE0.c, 547E0.c): every
Fade_Start mode (6 written `FADE_OUT | FADE_HOLD`) and the screens' FADE_BUSY_MASK waits. Left as
literals: the `fadeMode = 0` resets (no "none" mode is named).

**Applied, group c (worker h):** 45 uses (src/10B20.c, 205C0.c, 25990.c, 28A20.c, 29030.c,
B230.c, DF80.c, E6C0.c, F440.c): every Fade_Start mode (6 written FADE_OUT | FADE_HOLD),
FADE_BUSY_MASK for every wait, and Fade_Start's and Fade_Draw's bit tests (`&= ~FADE_IN` and the
others).

## 26. GFX_RENDER_MODE_*, GFX_COMBINER_*, GFX_UCODE_*, MODEL_PART_*, ANIM_TRACK_*

**GFX_RENDER_MODE_*** and **GFX_COMBINER_*** (the two arguments of Gfx_SetRenderMode, src/205C0.c;
about 60 call sites pass literals). MEASURED, certain: each case's gDPSetRenderMode /
gDPSetCombine words, decoded by compiling gbi.h's macros (work/agent_constants_e/rm.c).

| Value | Render mode name | gDPSetRenderMode words = libultra |
|---|---|---|
| 0 | GFX_RENDER_MODE_KEEP | no command |
| 1 | GFX_RENDER_MODE_NOOP | (0, 0) = G_RM_NOOP, G_RM_NOOP2 |
| 2 | GFX_RENDER_MODE_OPA | 0x0F0A4000 = G_RM_OPA_SURF \| G_RM_OPA_SURF2 |
| 3 | GFX_RENDER_MODE_XLU | 0x00504240 = G_RM_XLU_SURF \| G_RM_XLU_SURF2 |
| 4 | GFX_RENDER_MODE_ZB_XLU | 0x00504A50 = G_RM_ZB_XLU_SURF \| G_RM_ZB_XLU_SURF2 |

| Value | Combiner name | gDPSetCombine words = libultra |
|---|---|---|
| 0 | GFX_COMBINER_KEEP | no command |
| 1 | GFX_COMBINER_SHADE | 0xFFFFFF / 0xFFFE793C = G_CC_SHADE, G_CC_SHADE |
| 2 | GFX_COMBINER_PRIMITIVE | 0xFFFFFF / 0xFFFDF6FB = G_CC_PRIMITIVE |
| 3 | GFX_COMBINER_DECALRGB | 0xFFFFFF / 0xFFFCF87C = G_CC_DECALRGB |
| 4 | GFX_COMBINER_DECALRGBA | 0xFFFFFF / 0xFFFCF279 = G_CC_DECALRGBA |
| 5 | GFX_COMBINER_MODULATEI | 0x127E24 / 0xFFFFF9FC = G_CC_MODULATEI (the same bits as G_CC_MODULATERGB) |
| 6 | GFX_COMBINER_MODULATEIA | 0x121824 / 0xFF33FFFF = G_CC_MODULATEIA (= G_CC_MODULATERGBA) |
| 7 | GFX_COMBINER_MODULATEIA_PRIM | 0x119623 / 0xFF2FFFFF = G_CC_MODULATEIA_PRIM (= G_CC_MODULATERGBA_PRIM); the fonts (Text_SetupSmallFont, Kanji_SetupDraw) |
| 8 | GFX_COMBINER_MODULATEI_ALPHA_PRIM | 0x121624 / 0xFF2FFFFF = TEXEL0, 0, SHADE, 0, TEXEL0, 0, PRIMITIVE, 0 (both cycles); no gbi.h name |
| 9 | GFX_COMBINER_PRIM_TIMES_TEXEL | 0x30B261 / 0xFF67FFFF = PRIMITIVE, 0, TEXEL0, 0, PRIMITIVE, 0, TEXEL0, 0 (both cycles; G_CC_MODULATEIA_PRIM with the operands swapped); Gfx_DrawImageCI4Blend |

`GFX_RENDER_MODE_COUNT 5`, `GFX_COMBINER_COUNT 10`. Form: #define (the parameters are u8).

**GFX_UCODE_*** (Gfx_BeginTask's argument, the index of sGfxMicrocodes; Gfx_InitTaskState's switch):
`GFX_UCODE_F3DLX 0` (F3DLX.NoN 1.23: the 3D tasks, Game_ClearFrame), `GFX_UCODE_S2DEX 1` (S2DEX
1.07: the background copies). MEASURED, certain. `GFX_TASKS_PER_FRAME 3` (Gfx_BeginTask halts with
FATAL_ERROR_TOO_MANY_TASKS past three).

**MODEL_PART_*** (a model part's flag word: the low bits a kind, two flag bits; Model_DrawPart,
Model_DrawPartIfShown, Model_FindRootPart, Collision_AddPartCapsuleIfShown, ScriptCmd_SpawnPart and
ScriptCmd_FlagParentJoint). MEASURED: the switches on `flags & 0xFFFF3FFF` and the bit tests.

| Value | Name | Evidence |
|---|---|---|
| 0 | MODEL_PART_NORMAL | the default case |
| 1 | MODEL_PART_SKELETON_ROOT | Model_FindRootPart returns the first part of kind 1 (AnimPlayer_ForEachPart walks the skeleton from it) |
| 2 | MODEL_PART_BILLBOARD | Model_DrawPart pushes the inverse rotation with the recorded scale |
| 3 | MODEL_PART_HILITE | Gfx_SetupHilite before, Gfx_DisableTextureGen after |
| 4 | MODEL_PART_ENV_MAP | Gfx_SetupEnvMap before, Gfx_DisableTextureGenDither after |
| 0x4000 | MODEL_PART_FLAG_HIDDEN | Model_DrawPartIfShown and the collision walk skip it; ScriptCmd_SpawnPart and ScriptCmd_FlagParentJoint set it on the parent's joint |
| 0x8000 | MODEL_PART_FLAG_FOG | Model_DrawPart calls Gfx_EnableFog when set, Gfx_DisableFog otherwise |

`MODEL_PART_KIND_MASK 0xFFFF3FFF` (as spelled). **ANIM_TRACK_*** (the track kind AnimPlayer_Update
switches on): `ANIM_TRACK_POSE 0` (Anim_EvalPoseTrack), `ANIM_TRACK_WEIGHT 1`
(Anim_EvalWeightTrack). MEASURED (c.txt). `ANIM_NONE -1` (the player's queued animation, +0x12,
when none; ObjTask_SetAnimation waits for it). Form: #define.

**Applied, group a (worker f):** 26 uses:
- Gfx_SetRenderMode's arguments and Gfx_BeginTask's microcodes (src/3D010.c, 3FBA0.c, 41380.c);
- MODEL_PART_FLAG_HIDDEN (ScriptCmd_SpawnPart, ScriptCmd_FlagParentJoint);
- ANIM_NONE for every `AnimPlayer.anim = -1` in src/29F40.c and 41890.c;
- src/3D010.c's raw combine words, now `gDPSetCombineMode(G_CC_DECALRGB, G_CC_DECALRGB)`.

Left as literals: the S2DEX background fields in ShipSelect_Init (imageFmt 2, imageSiz 1,
imageLoad 0xFFF4, tlut.type 0x30). Libultra names them (G_IM_FMT_CI, G_IM_SIZ_8b,
G_BGLT_LOADTILE, G_OBJLT_TLUT), but this document does not.

**Applied, group b (worker g):** 38 uses. Gfx_SetRenderMode's arguments (15 render modes and 15
combiners: src/4EFD0.c, 4FFE0.c, 45860.c, 483C0.c, 547E0.c, 445B0.c) and Gfx_BeginTask's
microcodes (8: the screens' S2DEX background tasks, Game_ClearFrame's, Crash_Draw's and
Stage_Update's F3DLX). Options_Init's S2DEX background fields (src/445B0.c) take libultra's
G_BGLT_LOADTILE, G_IM_FMT_CI, G_IM_SIZ_8b and G_OBJLT_TLUT, as Title_Init, NoController_Init and
MissionSelect_Init in src/547E0.c already spelled them before phase C (the same fields, the same
values); this differs from worker f's choice for ShipSelect_Init above, and either spelling
matches. Left as literals: Gfx_SetColorImage's argument, Gfx_SetupSpriteMode's and
Gfx_LoadSprite's arguments (not covered), the background images' sizes (`640 << 2`, `320 << 2`:
image dimensions, not the screen mode).

**Applied, group c (worker h):** 168 uses. Gfx_SetRenderMode's two switches (src/205C0.c) name
their cases and now spell the commands with libultra's macros: gDPSetRenderMode(G_RM_*_SURF,
G_RM_*_SURF2), gDPSetCombineMode(G_CC_*, G_CC_*) for combiners 1 to 7 and gDPSetCombineLERP with
the decoded operands for 8 and 9 (byte-identical). GFX_RENDER_MODE_ and GFX_COMBINER_ (82: the
15 cases and every Gfx_SetRenderMode and Gfx_SetupSpriteMode call in group c's files);
GFX_UCODE_ (10) and GFX_TASKS_PER_FRAME (4, src/205C0.c); MODEL_PART_ (25, src/23060.c and 26A20.c); ANIM_NONE and
ANIM_TRACK_ (9). Libultra names also replace raw words with the same meaning: Gfx_DrawFlash's and
ModelViewer_Draw's render modes, the two raw combines in src/1D060.c (G_CC_MODULATEIA_PRIM), and
the S2DEX background fields in Logos_Init and Continue_Init (G_BGLT_LOADTILE, G_IM_FMT_CI,
G_IM_SIZ_8b, G_OBJLT_TLUT, as src/205C0.c and 25990.c already spell them). Left as literals: the
combines 0x73FEE7/0xFFFDF6FB (Gfx_DrawFlash) and 0xFFFFFF/0xFFFCF67B (Gfx_DrawMotionBlur), which
match no G_CC_ pair that worker e's decoding probe lists.

## 27. FATAL_ERROR_*: the code passed to Game_FatalError (it blacks the screen forever)

| Value | Name | Call site (MEASURED, certain: every caller) |
|---|---|---|
| 0 | FATAL_ERROR_DISPLAY_LIST_FULL | Gfx_EndFrame: 0x1400 or more commands in the frame's list |
| 1 | FATAL_ERROR_MATRIX_FULL | Gfx_EndFrame: 0x100 or more matrices (display state +0xE35C) |
| 2 | FATAL_ERROR_LOOKAT_FULL | Gfx_EndFrame: 8 or more LookAt records (+0xE35D) |
| 3 | FATAL_ERROR_TOO_MANY_TASKS | Gfx_BeginTask: no free task record of the three |
| 4 | FATAL_ERROR_OUT_OF_MEMORY | Heap_Alloc: no block has room |
| 5 | FATAL_ERROR_ALLOC_OUTSIDE_HEAP | Heap_Alloc: the new block lies outside 0x80139300 + 0x1D0000 |
| 6 | FATAL_ERROR_FREE_OUTSIDE_HEAP | Heap_Free: the block lies outside the heap |
| 7 | FATAL_ERROR_HEAP_CORRUPT | Heap_Free: the block's links do not agree |
| 8 | FATAL_ERROR_DEFERRED_FREE_FULL | Mem_FreeDeferred: all 0x200 slots are in use |

Form: #define.

**Applied, group a (worker f):** 4 uses, Heap_Alloc and Heap_Free (src/3F880.c).

**Applied, group b (worker g):** 1 use, Mem_FreeDeferred's FATAL_ERROR_DEFERRED_FREE_FULL
(src/53FD0.c).

**Applied, group c (worker h):** 4 uses: Gfx_EndFrame and Gfx_BeginTask (src/205C0.c).

## 28. Scheduler: SCHED_MSG_*, SCHED_TASK_*, SCHED_FLAG_*, the video modes

**SCHED_MSG_*** (the scheduler thread's message, Sched_ThreadMain's switch): `SCHED_MSG_RETRACE 0`
(osViSetEvent with a NULL message), `SCHED_MSG_SP_DONE 1`, `SCHED_MSG_DP_DONE 2` (Sched_Init's
osSetEventMesg(OS_EVENT_SP, ..., 1) and (OS_EVENT_DP, ..., 2)), `SCHED_MSG_PRENMI 4`
(OS_EVENT_PRENMI; sets gScheduler +0x267, the threads stop), `SCHED_MSG_FAULT 5` (sets +0x268 and
records __osGetCurrFaultedThread for Crash_Draw; nothing in the C registers it). MEASURED.
The audio thread's own messages (AudioMgr_ThreadEntry's switch on the message's +2 halfword):
`AUDIO_MSG_FRAME 0`, `AUDIO_MSG_QUIT 10` (MEASURED).

**SCHED_TASK_*** (the task record's flag word +0x50; Gfx_EndFrame stores `flags | 4`, AudioMgr_HandleFrame 8):

| Bit | Name | Evidence (MEASURED: Sched_CheckTaskDone, Sched_FinishGfxTask, Sched_YieldGfxTask, Sched_HandleRspDone) |
|---|---|---|
| 0x004 | SCHED_TASK_GFX | Gfx_EndFrame; Sched_CheckTaskDone's `case 4` |
| 0x008 | SCHED_TASK_AUDIO | AudioMgr_HandleFrame; queued in the audio queue, never yielded |
| 0x010 | SCHED_TASK_YIELD | Sched_YieldGfxTask sets it with osSpTaskYield |
| 0x020 | SCHED_TASK_YIELDED | Sched_HandleRspDone when osSpTaskYielded says so |
| 0x040 | SCHED_TASK_RELEASE_FRAMEBUFFER | Sched_FinishGfxTask calls Sched_ReleaseFramebuffer |
| 0x080 | SCHED_TASK_SWAP | Sched_FinishGfxTask calls osViSwapBuffer (Gfx_EndFrame ends the last task with 0xC0) |
| 0x100 | SCHED_TASK_RSP_DONE | Sched_HandleRspDone |
| 0x200 | SCHED_TASK_RDP_DONE | Sched_HandleRdpDone; a graphics task is done at 0x300 |

**SCHED_FLAG_*** (gScheduler +0x264): `SCHED_FLAG_BLANKING 1` (Sched_BlankScreen; osViBlack(0)
when the count runs out), `SCHED_FLAG_HIRES 2` (frame buffers 3-4: Sched_EnterHiRes sets 6,
Sched_ExitHiRes clears it), `SCHED_FLAG_RESOLUTION_CHANGE 4` (Sched_HandleRetrace holds the clients
registered with "pause on mode change" until the frame buffers are free). MEASURED.

**Video modes**: Sched_SetViMode(0 / 8 / 9) = libultra OS_VI_NTSC_LPN1 / OS_VI_NTSC_HPN1 /
OS_VI_NTSC_HPF1, remapped when `osTvType == 2` (OS_TV_MPAL) to 0x1C / 0x24 / 0x25 = OS_VI_MPAL_LPN1
/ OS_VI_MPAL_HPN1 / OS_VI_MPAL_HPF1; its osViSetSpecialFeatures arguments 2, 8, 0x20, 0x80, 4, 0x10,
0x40 are OS_VI_GAMMA_OFF, OS_VI_GAMMA_DITHER_OFF, OS_VI_DIVOT_OFF, OS_VI_DITHER_FILTER_OFF,
OS_VI_GAMMA_DITHER_ON, OS_VI_DIVOT_ON, OS_VI_DITHER_FILTER_ON; PadMgr_Init's `osSetEventMesg(5U,
...)` is OS_EVENT_SI. MEASURED, certain (os_vi.h, os_message.h, os_system.h): use the libultra
names. Frame buffers: `FRAMEBUFFER_COUNT 5` (gFramebuffers; 0-2 low resolution, 3-4 high, 5 = "none"
from Sched_GetFramebufferIndex). Form: #define.

**Applied, group b (worker g):** 67 uses, all in src/530E0.c except one in src/56810.c:
SCHED_MSG_ (8: Sched_ThreadMain's cases and Sched_Init's event messages), SCHED_TASK_ (20; the
masks 0xC and 0x300 as ORs), SCHED_FLAG_ (11; Sched_EnterHiRes' 6 as `SCHED_FLAG_HIRES |
SCHED_FLAG_RESOLUTION_CHANGE`; Sched_UpdateBlankScreen's complement 0xFFFE matches as the plain
`&= ~SCHED_FLAG_BLANKING`), FRAMEBUFFER_COUNT (10: the two arrays, the loops,
Sched_GetFramebufferIndex's "none"), the libultra video modes and special features (17 OS_VI_,
OS_TV_MPAL; Boot_MainThread's `Sched_Init(sDebugFlag, OS_VI_NTSC_LPN1)` in src/56810.c), and
HIRES_ / SCREEN_ WIDTH and HEIGHT for Sched_EnterHiRes and Sched_ExitHiRes. Left as literals:
Sched_AllocFramebuffer's low-resolution bounds (`i = 3`, `i < 3`: no name for 3),
Sched_GetTaskQueue's `+ 0x218` (a field offset) and the thread and manager priorities.

**Applied, group c (worker h):** 12 uses: SCHED_FLAG_HIRES (src/1FCA0.c, 205C0.c); Gfx_EndFrame's
SCHED_TASK_GFX and `Gfx_EndTask(SCHED_TASK_RELEASE_FRAMEBUFFER | SCHED_TASK_SWAP)` (src/205C0.c);
AudioMgr_HandleFrame's SCHED_TASK_AUDIO and libultra's SP_UCODE_DATA_SIZE for the audio task's
microcode data size, AudioMgr_ThreadEntry's AUDIO_MSG_FRAME and AUDIO_MSG_QUIT (src/A640.c);
PadMgr_Init's OS_EVENT_SI (src/E6C0.c).

## 29. Audio: SFX_HANDLE_FLAG_*, SFX_PARAM_*, SEQ_FLAG_*, SFX_SCRIPT_OP_*, VIBRATO_*, AUDIO_ERROR_*

**SFX_HANDLE_FLAG_*** (a sound handle's flag word +8, src/2A70.c):

| Bit | Name | Evidence (MEASURED) |
|---|---|---|
| 0x0001 | SFX_HANDLE_PITCH_DIRTY | Sfx_ApplyHandleParams calls alSndpSetPitch and clears it; Sfx_SetPitch sets it |
| 0x0002 | SFX_HANDLE_VOLUME_DIRTY | alSndpSetVol; Sfx_SetVolume, Sfx_MarkAllVolumeDirty |
| 0x0004 | SFX_HANDLE_PAN_DIRTY | alSndpSetPan; Sfx_SetPan, Audio_SetMono |
| 0x0008 | SFX_HANDLE_FXMIX_DIRTY | alSndpSetFXMix; Sfx_SetFxMix, script opcode 0xA8 |
| 0x0010 | SFX_HANDLE_FXMIX_LOCKED | copied from the parameter block (below); Sfx_SetFxMix leaves the handle alone |
| 0x0020 | SFX_HANDLE_IS_ECHO | Sfx_UpdateEchoes sets it on the handle a repeat plays on; Sfx_AddEcho returns for it (an echo does not echo) |
| 0x0040 | SFX_HANDLE_STOP_ON_PAUSE | from the parameter block; Sfx_Pause stops it instead of muting it |
| 0x0080 | SFX_HANDLE_RETRIGGER_DELAY | from the parameter block; Sfx_HasRetriggerDelay, Sound_StartCooldown |
| 0x1000 | SFX_HANDLE_START_PENDING | Sfx_Play sets it (`flags \| 0x1000 \| params.flags`); Sfx_Update starts the sound (Sfx_StartHandle) and clears it |
| 0x2000 | SFX_HANDLE_KILL | Sfx_Kill: stop at once |

**SFX_PARAM_*** (the parameter block's flags, Sfx_GetParams from the 'T2'/'T3' entry's +4 word,
ORed into the handle by Sfx_Play): `SFX_PARAM_FXMIX_LOCKED 0x10` (entry bit 0x8000),
`SFX_PARAM_STOP_ON_PAUSE 0x40` (entry bit 0x4000), `SFX_PARAM_RETRIGGER_DELAY 0x80` (entry bit
0x2000). MEASURED. The entry's sound index mask `0x1FFF`.

**SEQ_FLAG_*** (sSeqFlags): `SEQ_FLAG_START_PENDING 1`, `SEQ_FLAG_PAUSED 2`, `SEQ_FLAG_BANK_LOADING
0x100` (MEASURED: Music_Play, Music_Pause, Music_LoadAndPlay). Table magics: `SEQ_TABLE_S1 0x5331`,
`SEQ_TABLE_S2 0x5332`, `SFX_TABLE_T1 0x5431`, `SFX_TABLE_T2 0x5432`, `SFX_TABLE_T3 0x5433`,
`BANK_FILE_REVISION_B1 0x4231` (MEASURED: the switches and Sfx_LoadBankFile's check).

**SFX_SCRIPT_OP_*** (the sound script opcodes, Sfx_RunScript's `switch (op - 0x80)`; each opcode is
followed by a 16-bit delay, then its own bytes). MEASURED: the cases; names INFERRED from what
each case writes.

| Opcode | Name | Operands and effect |
|---|---|---|
| 0x80 | SFX_SCRIPT_OP_END_ALL | ends the script and stops its child sounds (state flags 0x300) |
| 0x81 | SFX_SCRIPT_OP_END | ends the script (0x200) |
| 0x82 | SFX_SCRIPT_OP_WAIT | only the delay |
| 0x83 | SFX_SCRIPT_OP_PLAY_CHILD | 16-bit sound id: plays it as a child (at most 3) with the parent's volume, pan, pitch and fx mix |
| 0x84 | SFX_SCRIPT_OP_LOOP | count, 16-bit relative offset |
| 0x85 | SFX_SCRIPT_OP_JUMP | 16-bit relative offset |
| 0x88 | SFX_SCRIPT_OP_SET_VIBRATO | shape, rate, depth (+0x1D, +0x1F, +0x1E) |
| 0x89 | SFX_SCRIPT_OP_SET_VIBRATO_SCALE | 16-bit value / 100 (+0x2C) |
| 0x90 | SFX_SCRIPT_OP_SET_VOLUME | byte (+0x10) |
| 0x91 | SFX_SCRIPT_OP_ADD_VOLUME | signed byte |
| 0x98 | SFX_SCRIPT_OP_SET_PAN | byte (+0x12) |
| 0x99 | SFX_SCRIPT_OP_ADD_PAN | signed byte |
| 0x9A | SFX_SCRIPT_OP_PAN_SWEEP | direction (bit 0: up, flag 8; else down, 0x10), 16-bit duration |
| 0xA0 | SFX_SCRIPT_OP_SET_PITCH | 16-bit cents (+0xE) |
| 0xA1 | SFX_SCRIPT_OP_ADD_PITCH | signed 16-bit cents |
| 0xA2 | SFX_SCRIPT_OP_VIBRATO | byte: non-zero starts the vibrato (flag 2), 0 stops it |
| 0xA3 | SFX_SCRIPT_OP_PITCH_SWEEP | flag, 16-bit cents, 16-bit duration |
| 0xA4 | SFX_SCRIPT_OP_PITCH_ENVELOPE | table index, two 16-bit values (flag 0x20) |
| 0xA5 | SFX_SCRIPT_OP_PITCH_ENVELOPE_SCALE | 16-bit value / 100 (+0x40) |
| 0xA6 | SFX_SCRIPT_OP_PITCH_ENVELOPE_OFF | clears 0x20 |
| 0xA8 | SFX_SCRIPT_OP_SET_FXMIX | byte; sets the handle's fx mix and SFX_HANDLE_FXMIX_DIRTY |

**VIBRATO_*** (the shape byte Sfx_ScriptUpdatePitch switches on): `VIBRATO_SINE 1`, `VIBRATO_TRIANGLE
2`, `VIBRATO_SAW 3`, `VIBRATO_SQUARE 4`, `VIBRATO_RANDOM 5` (MEASURED: the cases' formulas, b.txt).

**AUDIO_ERROR_*** (sAudioStats word 0, Audio_GetErrorFlags): `AUDIO_ERROR_HEAP 1` (AudioMgr_Alloc
short), `AUDIO_ERROR_DMA_MESSAGE 2`, `AUDIO_ERROR_CMD_LIST_LONG 8`, `AUDIO_ERROR_NO_DMA_BUFFER 0x10`
(MEASURED: c.txt). Counts: `SFX_HANDLE_COUNT 13` (2 shared + 11 fixed), `ECHO_SLOT_COUNT 13`,
`TRACKED_SOUND_COUNT 9`, `FADING_SOUND_COUNT 4`, `PANNING_SOUND_COUNT 2`, `DUCKING_SOUND_COUNT 3`,
`OUTPUT_RATE 32000`. Form: #define throughout.

**Applied, group b (worker g):** 186 uses, src/2A70.c and src/1850.c. SFX_HANDLE_ flags (77: every
test, set and clear of a handle's flag word; Sfx_StartHandle's and Sfx_Update's 0xF as the OR of
the four dirty bits). SFX_PARAM_ (4: Sfx_GetParams, Sfx_HasRetriggerDelay). SEQ_FLAG_ (16:
sSeqFlags). The table magics (19: SEQ_TABLE_S1/S2, SFX_TABLE_T1/T2/T3, BANK_FILE_REVISION_B1).
SFX_SCRIPT_OP_ (21): Sfx_RunScript switches on `op - 0x80`, so its cases are written
`case SFX_SCRIPT_OP_SET_VOLUME - 0x80:`. VIBRATO_ (5): Sfx_ScriptUpdatePitch's shape switch.
Counts (23): sSfxHandleCount's SFX_HANDLE_COUNT, sEchoSlotCount's ECHO_SLOT_COUNT,
sOutputRate's OUTPUT_RATE, and in src/1850.c the five sound-slot arrays and their loops
(SFX_HANDLE_COUNT for sSoundCooldowns, which is indexed by handle, TRACKED_, FADING_, PANNING_ and
DUCKING_SOUND_COUNT). libaudio's AL_PAN_CENTER for the default and mono pan (src/2A70.c,
56A20.c, 56AD0.c). Left as literals: the sound script's own flag word (2, 8, 0x10, 0x20, 0x100,
0x200, 0x300: no names), the table entry bits 0x8000, 0x4000, 0x2000 and the index mask 0x1FFF
(named in the text above but not defined), Audio_InitOsc's oscillator types, Audio_GetInternal's
ids, sSfxSharedHandleCount 2 and sSfxFixedHandleCount 0xB, Sound_PlayFromList's modes 0-2.

**Applied, group c (worker h):** 4 uses: the audio error flags in AudioMgr_Alloc,
AudioMgr_HandleFrame and AudioMgr_ClearDma (src/A640.c).

## 30. Menus and screens: OPTIONS_*, TITLE_ITEM_*, PAUSE_ITEM_*, CONTINUE_*, CREDITS_PAGE_*, HUD_IMAGE_*, GAME_CLEAR_*

**OPTIONS_ITEM_*** (the main options cursor, gScreenScratch +5; sOptionsItems[8]; the item's +4 byte
is its submenu index in sOptionsSubmenus[7]). MEASURED, certain: the strings.

| Value | Name | Evidence |
|---|---|---|
| 0 | OPTIONS_ITEM_DIFFICULTY | "DIFFICULTY" (gOptionsDifficulty) |
| 1 | OPTIONS_ITEM_SOUND | "SOUND" (gOptionsSound); Options_HandleInput plays SEQ_SHIP_SELECT on entering it |
| 2 | OPTIONS_ITEM_BUTTON_CONFIG | "BUTTON CONFIG" (gOptionsButtons) |
| 3 | OPTIONS_ITEM_SCORE | "SCORE" (sOptionsScore) |
| 4 | OPTIONS_ITEM_PASSWORD | "PASSWORD" (sOptionsPassword) |
| 5 | OPTIONS_ITEM_WAR_CAREER | "WAR CAREER" (sOptionsWarCareer) |
| 6 | OPTIONS_ITEM_BACKUP_CLEAR | "BACKUP CLEAR" (sOptionsBackupClear; its cursor starts on NO: Options_HandleInput sets 1 for item 6) |
| 7 | OPTIONS_ITEM_EXIT | "EXIT" (action 1) |

The item record's bytes (MEASURED: the tables and Options_HandleInput, Options_Draw):
+0 the action, `OPTION_ACTION_OPEN 0`, `OPTION_ACTION_BACK 1` (every "EXIT"/"NO"),
`OPTION_ACTION_CONFIRM 2` (BACKUP CLEAR "YES": Save_ResetProgress); +1 the value drawer
(sOptionsValueDrawers index): `OPTION_DRAW_VALUE 0`, `OPTION_DRAW_SCORES 1`, `OPTION_DRAW_PASSWORDS
2`, `OPTION_DRAW_WAR_CAREER 3`, `OPTION_DRAW_BACKUP_CLEAR 4`; +2 the selection; +3 the value count;
+4 the help text index (gOptionHelpTexts) or the submenu.
Option values (the selection bytes; MEASURED from the labels): `SOUND_MODE_STEREO 0`,
`SOUND_MODE_MONAURAL 1` (Audio_SetMono); `MOVE_CONTROL_STICK 0`, `MOVE_CONTROL_PAD 1` (D_8007D88A:
Player_UpdateControl steers with the D-pad, ExArms 1 moves to L); `ROLLING_R_BUTTON 0`,
`ROLLING_CONTROL_STICK 1` (D_8007D8BE: PLAYER_FLAG_STICK_ROLL); `RAPID_FIRE_OFF 0`, `RAPID_FIRE_ON 1`
(D_8007D8F2); `VOLUME_STEP_COUNT 10`. Options_Apply's argument: `OPTIONS_APPLY_SOUND_MODE 0`,
`OPTIONS_APPLY_MUSIC_VOLUME 1`, `OPTIONS_APPLY_SOUND_VOLUME 2`, `OPTIONS_APPLY_ALL -1`.

**TITLE_ITEM_*** (the title cursor gMenuState +9; sTitleMenuItems[8] { text, mode, stage }):
`TITLE_ITEM_ENEMY_SELECT 0` (GAME_MODE_DEBUG_OBJECT_SELECT_INIT), `TITLE_ITEM_STAGE_SELECT 1`
(GAME_MODE_DEBUG_STAGE_SELECT_INIT), `TITLE_ITEM_NORMAL_MODE 2` (ship select, STAGE_MISSION_1),
`TITLE_ITEM_2_MINUTES_MODE 3` (STAGE_CARAVAN_2_MINUTES), `TITLE_ITEM_5_MINUTES_MODE 4`,
`TITLE_ITEM_OPTION 5`, `TITLE_ITEM_ENEMY_LIST 6` (the model viewer), `TITLE_ITEM_MISSION_SELECT 7`.
Title_Init limits the cursor to 2..5, or 2..7 once gGame +0x18 is set (items 0 and 1 are never
reachable). MEASURED, certain (strings); `TITLE_IDLE_TIME 900` (gMenuState +2, counted by 2).

**PAUSE_ITEM_*** (gStage +0x72; Stage_DrawPause's "CANCEL", "EXIT", "RESTART"; Stage_Update):
`PAUSE_ITEM_CANCEL 0`, `PAUSE_ITEM_EXIT 1` (Stage_Update returns GAME_MODE_TITLE_INIT),
`PAUSE_ITEM_RESTART 2` (only in the caravan modes; restarts the stage, counting gGame +0xC).
MEASURED. **CONTINUE_*** (gScreenScratch +1 in Continue_Update; "YES", "NO "):
`CONTINUE_YES 0`, `CONTINUE_NO 1`. MEASURED.

**CREDITS_PAGE_*** (a credits page's drawer kind, sCreditsPageDrawers[10]): `CREDITS_PAGE_TEXT 0`,
`CREDITS_PAGE_IMAGE_CI8 1`, `CREDITS_PAGE_IMAGE_CI4 2`, `CREDITS_PAGE_BACKDROP_OFF 3`,
`CREDITS_PAGE_BACKDROP_0 4` .. `CREDITS_PAGE_BACKDROP_5 9` (Credits_ShowBackdrop with backdrop
kind - 4). MEASURED, certain: the table.

**HUD_IMAGE_*** (the index into gHudImages[16], src/800B0.c): MEASURED from Stage_DrawHud,
Stage_DrawDemoRanking and Stage_Draw.

| Value | Name | Evidence |
|---|---|---|
| 0-2 | HUD_IMAGE_SHIP_ICON (+ ship) | the lives icon, gHudImages[ship] at 212,20 |
| 3-5 | HUD_IMAGE_RANKING_SHIP_ICON (+ ship) | Stage_DrawDemoRanking (`(entry ship & 3) + 3`) |
| 6-8 | HUD_IMAGE_SHIP_ICON_GREY (+ ship) | the grey palette; drawn on alternate frames during PLAYER_FLAG_ROLL_COOLDOWN |
| 9 | HUD_IMAGE_EXARMS | drawn while the ExArms stock is above 0 (236,20) |
| 10 | HUD_IMAGE_LEVEL | always drawn (260,20) next to the "%d-%d" level text; INFERRED name |
| 11 | HUD_IMAGE_GAUGE_FRAME | the 96x8 frame around the hit-rate gauge (20,32) |
| 12 | HUD_IMAGE_GAME_OVER | STAGE_END_GAME_OVER |
| 13 | HUD_IMAGE_STAGE_CLEAR | STAGE_END_CLEAR (blended) |
| 14 | HUD_IMAGE_TIME_UP | STAGE_END_CARAVAN_TIME_UP |
| 15 | HUD_IMAGE_DEMO | Stage_Draw draws it (CI8, alias D_8007F638) under "DEMONSTRATION\n PRESS START" |

**GAME_CLEAR_*** (gGame +0x18, saved; Game_RecordClear raises it): `GAME_CLEAR_NONE 0`,
`GAME_CLEAR_NORMAL 1` (STAGE_END_FINAL_CLEAR below MASTER, or the logos' secret), `GAME_CLEAR_MASTER
2` (STAGE_END_FINAL_CLEAR on MASTER). Title_Init opens the last two items once it is non-zero.
MEASURED. Form for this whole section: #define.

**Applied, group a (worker f):** 5 uses:
- MOVE_CONTROL_STICK and ROLLING_R_BUTTON in the `gOptionsButtons[n].value != 0` tests (src/3FBA0.c,
  41890.c);
- GAME_CLEAR_MASTER in the rapid-fire test.

The button-config items' indices (gOptionsButtons[0] MOVE, [1] ROLLING, [2] RAPID FIRE) have no
names here and stay numbers.

**Applied, group b (worker g):** 183 uses.
- Options (src/445B0.c): the item tables' action and drawer columns (OPTION_ACTION_ 29,
  OPTION_DRAW_ 26, including Options_Draw's `drawer != OPTION_DRAW_VALUE`), the defaults
  (DIFFICULTY_REGULAR, SOUND_MODE_STEREO, MOVE_CONTROL_STICK, ROLLING_R_BUTTON, RAPID_FIRE_ON),
  VOLUME_STEP_COUNT, OPTIONS_ITEM_ (5: the main cursor's start, wrap and tests),
  Options_HandleInput's switch on the action, Options_Apply's `which` (OPTIONS_APPLY_, 5, with
  Options_HandleInput's `subCursor == OPTIONS_APPLY_SOUND_VOLUME`, the value it passes on) and
  Options_Free's OPTIONS_APPLY_ALL.
- Title (src/547E0.c, 55920.c): TITLE_ITEM_NORMAL_MODE (the cursor's start, Game_InitDefaults),
  Title_Init's item range (`itemEnd = TITLE_ITEM_OPTION + 1` or `TITLE_ITEM_MISSION_SELECT + 1`),
  TITLE_IDLE_TIME, GAME_CLEAR_NONE (Title_Init, Save_ResetProgress).
- PAUSE_ITEM_ (14: Stage_DrawPause, Stage_Update's cursor, its wraps and its EXIT test).
- CREDITS_PAGE_ (74): the kind column of sCreditsPages (73 pages; the end marker's kind 0 stays a
  literal) and Credits_DrawBackdrop's `backdropIndex < CREDITS_PAGE_BACKDROP_0` and
  `- CREDITS_PAGE_BACKDROP_0`.
- HUD_IMAGE_ (10, src/4FFE0.c), GAME_CLEAR_MASTER and GAME_CLEAR_NORMAL in Stage_Clear's
  Game_RecordClear.

Left as literals: the item tables' help-text column (indices into gOptionHelpTexts), the value
counts 2 and the default volume 9, Options_Draw's help indices 9 and 18, the 8 main items
(`< 8`, `>= 8`), MissionSelect's 6 missions, the mission cursor's 0..5, Stage_Update's
`pauseCursor ^= 1` and its `>= 3` wraps.

**Applied, group c (worker h):** 3 uses: Save_Unpack's `Options_Apply(OPTIONS_APPLY_ALL)`
(src/10110.c), Continue_Update's CONTINUE_YES (src/E6C0.c), Logos_Update's
`Game_RecordClear(GAME_CLEAR_NORMAL)` (src/DF80.c). Group c's files use no HUD image index.

## 31. Magic numbers

MEASURED unless marked. Proposed #define names; each appears at the sites listed (a later phase
should replace only literals with the same meaning, never a coincidental equal value).

| Value | Name | Sites |
|---|---|---|
| 200.0f | PLAY_DEPTH | the Z of the play plane: Player_GetTargetPos forces Z = 200, Player_ResetState starts at (0, 0, 200), ScriptCmd_SetDepth writes 200 + value, Entity_Spawn's +0x78, kinds 18 and 19 stop at 200, Collision_TestObject, Obj_SetHitLight's glow (distance of Z from 200) |
| 2 | TIME_STEP | every timer moves by 2 per game frame (script waits "2 per frame", object and stage timers `-= 2`); the game thread is a half-rate scheduler client (Sched_AddClient(&gGameSchedClient, 1, 0)), so INFERRED: one unit is 1/60 s |
| 0x1105 | RAND_SEED | Game_ThreadMain Rand_Seed(0, ...), Stage_Init Rand_Seed(1/2, ...), ScriptCmd_ResetStageStart |
| 0, 1, 2 | RAND_GEN_SYSTEM, RAND_GEN_STAGE, RAND_GEN_SPARE | Rand_Int's first argument: generator 0 is advanced every frame by Game_ThreadMain and used by effects and menus; generator 1 is reseeded at every stage start (reproducible stage randomness: scripts, entity patterns); generator 2 is seeded by Stage_Init and never drawn (observed) |
| 999999 | STAGE_TIME_UNLIMITED | gStageTable's time for untimed stages (ms); Stage_Clear (`>= 999999`), Stage_Update's clamp |
| 999999999 | SCORE_MAX | Player_AddScore |
| 9999999 | PLAY_COUNT_MAX | gGame +4/+8/+0xC caps (ShipSelect_Update, Stage_Update RESTART) |
| 120 | INVINCIBLE_TIME, EXARMS_TIME, MESSAGE_TIME | Player_StartInvincibility (+0xC0), Player_SetExArms (+0xA0), Player_ShowMessage (0x78) |
| 0x30 | COMBO_TIME | Player_AddHits restarts the chain timer at 48 |
| 100 | COMBO_MIN_HITS | Player_UpdateCombo shows "%dHITS COMBO" from 100 hits |
| 20000 | COMBO_MAX_HITS | Player_AddHits ends the chain above it |
| 10000 | ITEM_BONUS | Player_CollectItem's "ITEM BONUS" |
| 10000000 | ROUTE_CHANGE_BONUS | Stage_BuildResults |
| 100000 | TIME_BONUS_PER_SECOND | Stage_BuildResults (`time * 100000`) |
| 3000000, 6000000, 9000000 | (sExtendScores) | the extend step per difficulty |
| 180, 60 | OBJ_APPEAR_TIMEOUT, OBJ_LOST_TIMEOUT | Obj_UpdateVisibility |
| 1000.0f | ENTITY_CULL_DISTANCE | Entity_UpdateAll |
| 0x80139300, 0x1D0000 | HEAP_BASE, HEAP_SIZE | Heap_Init, Heap_Alloc, Heap_Free (the heap block D_80139300) |
| 0x20, 16 | HEAP_HEADER_SIZE, HEAP_ALIGN | Heap_Alloc |
| 0x80, 0x200, 3 | LOADED_FILE_SLOTS, DEFERRED_FREE_SLOTS, DEFERRED_FREE_DELAY | src/53FD0.c |
| 0x8039F300, 0x60D00 | AUDIO_HEAP_BASE, AUDIO_HEAP_SIZE | Sound_Init's Audio_Init call |
| 64, 64, 16 | OBJ_POOL_SIZE, LATE_DRAW_SIZE, SPAWN_PENDING_COUNT | src/18EC0.c, src/1C530.c |
| 30, 50 | COLLISION_BODY_COUNT, MATRIX_STACK_SIZE | src/26A20.c, src/23060.c |
| 320, 240, 640, 480 | SCREEN_WIDTH, SCREEN_HEIGHT, HIRES_WIDTH, HIRES_HEIGHT | Gfx_BeginFrame, Sched_EnterHiRes, Sched_ExitHiRes (gGfx +0x178/+0x17A hold the current pair) |
| 0x10001 | CLEAR_COLOR_BLACK | Game_ClearFrame, Gfx_Init, Stage_Init, Stage_CheckFailure, Stage_Clear (two RGBA5551 black pixels with alpha) |
| 0x200, 0x18 | SAVE_SIZE, SAVE_MAGIC | Save_Read/Save_Write (osEepromLongRead/Write of 0x200 bytes); byte 1 is 0x18 and the XOR checksum starts from 0x18 (Save_Checksum, Save_Pack) |
| 20, 64000000, 8000 | PASSWORD_BASE, PASSWORD_SCORE_DIVISOR, PASSWORD_HITS_DIVISOR | Password_Encode (base-20 digits from 20^6 and 20^3); sPasswordAlphabet has 20 symbols |
| 27 | NAME_ALPHABET_SIZE | sNameAlphabet "A..Z." (Results_UpdateNameEntry wraps at 27) |
| 0.68136f, 3900.0f, 300.0f | CREDITS_SCROLL_SPEED, CREDITS_SCROLL_END, CREDITS_END_WAIT | Credits_Update |
| 10, 15 | LOGOS_SECRET_MIN_PRESSES, LOGOS_SECRET_MAX_PRESSES | Logos_Update: 10 to 14 START presses on image 2 unlock GAME_CLEAR_NORMAL |

**Applied, group a (worker f):** about 105 uses.
- TIME_STEP: 32 timer steps by 2 per frame (the script waits, the course tweens, the player's
  timers, the ship select's timers). It is an int even where the source wrote 2.0f; it matches.
  The player's rollSpeed countdowns (`rollSpeed -= 2`) stay literals because the field is a speed.
- PLAY_DEPTH: 7 uses (Player_ResetState, Player_GetTargetPos, ScriptCmd_SetDepth,
  ScriptCmd_AlignPivotDepth, Script_PushSplineKey, ScriptCmd_StartSplineDepth).
- RAND_GEN_ and RAND_SEED for every Rand_Int and Rand_Seed generator argument in group a.
- HEAP_SIZE, HEAP_HEADER_SIZE and HEAP_ALIGN (as `& (HEAP_ALIGN - 1)`) in src/3F880.c.
- The player's times and bonuses, MAX_LIVES, START_LIVES, START_EXARMS, MAX_SHOT_LEVEL and
  SCORE_MAX (`>= SCORE_MAX + 1` for 1000000000).
- PASSWORD_ (Password_Encode), PLAY_COUNT_MAX, CLEAR_COLOR_BLACK and OBJ_POOL_SIZE.

Left as literals: the data tables' coordinates (sStageStartTable, the player's paths), the
debug lists' lengths, sExtendScores' values, and the rolling bonus cap 999.

**Applied, group b (worker g):** 137 uses.
- TIME_STEP (40): the stage timers (end, demonstration, pause lock and blink, hit rate, ranking),
  Title_Update's idle timer, the sound cooldowns (src/1850.c), the credits' end wait, the entity
  timers (homing, depth approach, the kind handlers' timers, phases and curve times in
  src/45860.c and 483C0.c). Written as the int even where the source had 2.0f; every object is
  byte-identical. Left as literals: the `* 2` per-frame steps of speeds and depths
  (Entity_MoveStraight, Entity_ApproachDepth's `dz / div * 2`, Entity_UpdateKind01).
- PLAY_DEPTH (9): Entity_Spawn's target depth, the deflected and delayed homing depth, kinds 18,
  19 and 20 stopping at it, kind 18's bob around it, the attached beam's end.
- RAND_GEN_ (30) and RAND_SEED (3): every Rand_Int and Rand_Seed generator argument in group b
  (the kind handlers draw from both RAND_GEN_SYSTEM and RAND_GEN_STAGE).
- STAGE_TIME_UNLIMITED (25: gStageTable's untimed stages, Stage_Clear, Stage_Update's clamp),
  ROUTE_CHANGE_BONUS (2), TIME_BONUS_PER_SECOND, PLAY_COUNT_MAX (2), CLEAR_COLOR_BLACK (9),
  ENTITY_CULL_DISTANCE, CREDITS_SCROLL_SPEED, CREDITS_SCROLL_END, CREDITS_END_WAIT,
  LOADED_FILE_SLOTS (6), DEFERRED_FREE_SLOTS (4), DEFERRED_FREE_DELAY, AUDIO_HEAP_SIZE
  (Sound_Init).
- Libultra names for the remaining system values: OS_MESG_BLOCK (File_DmaRead,
  Sched_ReleaseFramebuffer, Sched_CheckTaskDone), OS_READ (osPiStartDma), OS_PRIORITY_IDLE
  (Boot_MainThread) and Sys_DisableFpuExceptions' `~(FPCSR_EV | FPCSR_EZ | FPCSR_EO | FPCSR_EU |
  FPCSR_EI)` for ~0xF80.

Left as literals: Stage_BuildResults' bonus factors other than the two named, the result phases'
timers, the score steps of the tally, the HUD and result layout coordinates, the background
image sizes.

**Applied, group c (worker h):** 121 uses. TIME_STEP (39): the timers counted down or up by 2
(effect, object, task, spawn, scene, menu and screen timers in src/10B20.c, 18EC0.c, 1C530.c,
1CB70.c, 205C0.c, B230.c, B6B0.c, DF80.c, E6C0.c, F440.c); velocities scaled by 2 stay literal.
RAND_GEN_ (30): every Rand_Int generator argument in group c's files. PLAY_DEPTH (6:
Obj_SetHitLight, Collision_TestObject). OBJ_POOL_SIZE (14), LATE_DRAW_SIZE (3),
COLLISION_BODY_COUNT, MATRIX_STACK_SIZE, SCREEN_WIDTH, SCREEN_HEIGHT, HIRES_WIDTH, HIRES_HEIGHT
(Gfx_BeginFrame), CLEAR_COLOR_BLACK (4), SAVE_SIZE and SAVE_MAGIC (12, src/10110.c, with
Save_Checksum's `SAVE_SIZE - 1`), NAME_ALPHABET_SIZE (3, with `NAME_ALPHABET_SIZE - 1` for the
wrap), LOGOS_SECRET_ (2), OBJ_APPEAR_TIMEOUT and OBJ_LOST_TIMEOUT (2). Spellings that carry the
match: Obj_UpdateVisibility compares its s16 timer with 60.0f and 180.0f, so the timeouts are
written `(f32) OBJ_LOST_TIMEOUT` and `(f32) OBJ_APPEAR_TIMEOUT` (MEASURED: with the int names 47 of
Obj_UpdateVisibility's 71 words differ). Left as literals: Effect_UpdateTube's `vel.x -= 2.0f`
(MEASURED: TIME_STEP and `(f32) TIME_STEP` both change the function, 73 of its 79 words differ;
the other `rot.y += 2` in it is a rotation); the 320 and 240 of the hard end, logos, continue
and staff roll images (the image's size, not the screen's).

## Notes for the phase that applies these

- **Where the definitions go.** The flag sets and indices cross files (STAGE_FLAG_* is read in 11
  files, OBJ_FLAG_* in 6, CONT_* everywhere); one header (include/constants.h, included by
  include/common.h after the libultra headers) avoids duplicates. Libultra's os_cont.h, os_vi.h and
  gbi.h already come in through ultra64.h.
- **Corrections to phase-A evidence found while measuring** (for docs/names/a.txt and b.txt):
  PLAYER_FLAG 0x400000 is set when controller 1 IS present (gController +0x44 is 1 after an
  error-free read in PadMgr_ThreadEntry), not "no controller"; the comment on the player's input
  copy in src/41890.c swaps the two button words (+0x1A is the held word gController +0x5E, +0x1C
  the newly pressed word +0x60: rapid fire ORs 0x8000 into +0x1C on a timer when +0x1A holds A, and
  the CONTROL PAD option steers from +0x1A); the "MID" speed levels are 0 and 2 (rising and falling).
- **Fields renamed under me.** Worker d's retyping landed while this was written (src/18EC0.c and
  src/41890.c now say `obj->flags`, `obj->flags2`, `obj->kind`, `gPlayer.flags`, `gPlayer.ship`,
  `gPlayer.lives`, `gPlayer.exArmsStock`, the script state's `cmd`, `cmdFlags`, `pc`). The offsets in
  this document are the stable key; the constants map one to one onto those fields:
  OBJ_FLAG_* on `flags` (+0x158), OBJ_FLAG2_* on `flags2` (+0x164), OBJ_KIND_* on `kind` (+0x168),
  PLAYER_FLAG_* on the player's +0xAC, SCRIPT_CMD_NONE and SCRIPT_CMD_FLAG_FIRST_FRAME on `cmd` and
  `cmdFlags`.
- **Values with no C reader** (observed only, set by the asset data): STAGE_FLAG 0x20, 0x400,
  0x2000; STAGE_EVENT 2, 4, 0x20, 0x800-0x8000; PLAYER_FLAG 0x200, 0x400, 0x800, 0x1000 and
  0x2000-0x10000; the ROUTE_COND bits; most SFX and SEQ ids. A name for a bit only scripts set is
  still INFERRED from the C that reads it.
- **Scratch** (work/agent_constants_e/): objkinds_table.txt (all 297 gObjKinds records with their
  labels), kind_groups.md, script_cmds2.md (the parsed sScriptCmdTable), sfx_calls.txt (every
  constant sound call), rm.c (the gbi.h decode probe).
