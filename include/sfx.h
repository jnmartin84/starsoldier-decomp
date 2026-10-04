#ifndef SFX_H
#define SFX_H

/* Sound effect and music ids (docs/names/constants.md sections 22 and 23).
 *
 * SFX_: the index into the 'T3' sound table (775 entries) that Sound_Play, Sound_PlayAt,
 * Sound_PlayTracked, Sound_PlayDucking, Stage_PlaySound and Sfx_Play take. Only the ids the C
 * names are here; the asset data (scripts, spawn templates, gObjKinds) chooses the rest. Each
 * name is read from its call site; the ids from 0x2B5 up are voices. */
#define SFX_NONE (-1)
#define SFX_NO_CONTROLLER 3
#define SFX_AIMED_BEAM_SHOT_A 15
#define SFX_AIMED_BEAM_SHOT_B 16
#define SFX_SHIP_CONFIRM 0x12
#define SFX_KIND_1C_HIT 0x2F
#define SFX_GROUP_BONUS 0x31
#define SFX_OBJECT_SPAWNER 0x41
#define SFX_OPTIONS_VOLUME_TEST 0x58
#define SFX_BURST_TRAIL 0xBD
#define SFX_TITLE_CURSOR 0xD4
#define SFX_TITLE_SELECT 0xD5
#define SFX_MENU_CONFIRM 0xD9
#define SFX_NAME_ENTRY_DONE 0xDA
#define SFX_SECRET_UNLOCK 0xDB
#define SFX_MENU_CURSOR 0xDC
#define SFX_MENU_CANCEL 0xDD
#define SFX_EXTEND 0xDE
#define SFX_RESULT_TALLY 0xDF
#define SFX_COMBO_BONUS 0xE0
#define SFX_ITEM_BONUS 0xE1
#define SFX_HUD_TOGGLE 0xE3
#define SFX_SLOW_RING_BURST 0x16C
#define SFX_BIG_VORTEX_END 0x17D
#define SFX_BIG_VORTEX 0x17F
#define SFX_PLAYER_GAME_OVER 0x1AA
#define SFX_SPEED_UP 0x1AB
#define SFX_SPEED_DOWN 0x1AC
#define SFX_ROLL 0x1AD
#define SFX_PLAYER_RESPAWN 0x1AF
#define SFX_SHOT_VENIDIUM_0 0x1B6       /* sShotSoundBases[ship] + shot level */
#define SFX_SHOT_VENIDIUM_1 0x1B7
#define SFX_SHOT_VENIDIUM_2 0x1B8
#define SFX_SHOT_VENIDIUM_3 0x1B9
#define SFX_SHOT_LATHYRUS_0 0x1BA
#define SFX_SHOT_LATHYRUS_1 0x1BB
#define SFX_SHOT_LATHYRUS_2 0x1BC
#define SFX_SHOT_LATHYRUS_3 0x1BD
#define SFX_SHOT_WISTERIA_0 0x1BE
#define SFX_SHOT_WISTERIA_1 0x1BF
#define SFX_SHOT_WISTERIA_2 0x1C0
#define SFX_SHOT_WISTERIA_3 0x1C1
#define SFX_POWER_PIECE 0x1C2
#define SFX_EXARMS_MISSILE_BURST 0x1C4
#define SFX_EXARMS_LATHYRUS_1 0x1C5
#define SFX_EXARMS_LATHYRUS_2 0x1C7
#define SFX_EXARMS_WISTERIA_2 0x1C8
#define SFX_EXARMS_VENIDIUM_2 0x1CA
#define SFX_ITEM_EXARMS 0x1CB
#define SFX_POWER_LEVEL_UP 0x1CC
#define SFX_POWER_ITEM 0x1CD
#define SFX_EXARMS_WISTERIA_1 0x1CE
#define SFX_BOSS_HIT 0x1D0
#define SFX_SHIELD_FC_HIT 0x1D3
#define SFX_LOOP_1D8 0x1D8              /* Sound_Play never restarts these while they play */
#define SFX_LOOP_1D9 0x1D9
#define SFX_FORK_TRAIL 0x1EE
#define SFX_LOOP_246 0x246
#define SFX_RING_SPAWNER 0x254
#define SFX_KIND_A7_HIT 0x263
#define SFX_VOICE_SHIP_SELECT 0x2B5
#define SFX_VOICE_SHIP_CONFIRM 0x2B7
#define SFX_VOICE_RANKED 0x2B9
#define SFX_VOICE_TIME_4_MINUTES 0x2BF  /* sTimeCallouts */
#define SFX_VOICE_TIME_3_MINUTES 0x2C0
#define SFX_VOICE_TIME_2_MINUTES 0x2C1
#define SFX_VOICE_TIME_1_MINUTE 0x2C2
#define SFX_VOICE_TIME_30_SECONDS 0x2C3
#define SFX_VOICE_TIME_10_SECONDS 0x2C4
#define SFX_VOICE_TIME_3 0x2C5
#define SFX_VOICE_TIME_2 0x2C6
#define SFX_VOICE_TIME_1 0x2C7
#define SFX_VOICE_CARAVAN_TIME_UP 0x2C8
#define SFX_VOICE_CARAVAN_RESULT 0x2CA
#define SFX_VOICE_MISSION_COMPLETE 0x2CD
#define SFX_VOICE_GAME_OVER 0x2CE
#define SFX_VOICE_FINAL_TIME_UP 0x2D4
#define SFX_VOICE_STAFF_ROLL 0x2E5
#define SFX_VOICE_HARD_END 0x2E9
#define SFX_COUNT 775

/* SEQ_: the index into the 'S2' sequence table (25 sequences) that Music_Play, Stage_PlayMusic
 * and ScriptCmd_PlayMusic take (StageState.pendingMusic holds one). */
#define SEQ_NONE (-1)
#define SEQ_SHIP_SELECT 0x0D
#define SEQ_CREDITS 0x0E
#define SEQ_CONTINUE 0x10
#define SEQ_RESULTS 0x11
#define SEQ_STAGE_CLEAR 0x12
#define SEQ_CARAVAN_2_MINUTES 0x14
#define SEQ_CARAVAN_5_MINUTES 0x15
#define SEQ_COUNT 25

#endif
