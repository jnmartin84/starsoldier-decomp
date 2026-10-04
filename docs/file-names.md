# Source file names (2026-10-04)

Until 2026-10-04 each game translation unit was named by its ROM offset (`src/41890.c` started
at ROM 0x41890). The user approved these names: snake_case, flat in src/, each from the prefixes
of the functions the file defines; the vector-math units are named after their first function;
the two libultra synthesizer units take ultralib's own file names. docs/setup-and-method.md and
docs/names/ keep the old names (they are the history); this table maps them.

| Old | New | Contents |
| --- | --- | --- |
| 1050 | cutscene_ship | CutsceneShip_ |
| 10110 | rumble_save | Rumble_, Save_ (EEPROM) |
| 10B20 | effect | Effect_, Particle_ |
| 1850 | sound | Sound_ |
| 18EC0 | obj | Obj_ |
| 1C530 | spawn_list | SpawnList_ |
| 1CB70 | camera_scene | CameraScene_ |
| 1D060 | text | Text_, TextBox_, Kanji_, Ticker_ |
| 1FCA0 | perf_meter | PerfMeter_ |
| 205C0 | gfx | Gfx_, Camera_, Fade_, HardEndImage_ |
| 23060 | model | Model_, AnimPlayer_, Math_MtxF* |
| 25990 | results | Results_ |
| 26A20 | collision | Collision_ |
| 28A20 | hint_screen | HintScreen_ |
| 29030 | model_viewer | ModelViewer_ |
| 29F40 | script | ScriptCmd_, Script_ |
| 2A70 | audio | Sfx_, Music_, Audio_ |
| 3B280 | course | Course_ |
| 3C010 | course_tween | CourseTween_ |
| 3D010 | course_layers | CourseWave_, CourseModel_, CourseImage_, CourseBackdrop_ |
| 3F880 | heap | Heap_ |
| 3FBA0 | ship_select | ShipSelect_, Password_ |
| 41080 | rand | Rand_ |
| 41380 | debug_select | DebugObjectSelect_, DebugStageSelect_ |
| 41890 | player | Player_ |
| 44310 | player_shots | Player_FireShots, Player_FireSubShots |
| 445B0 | options | Options_ |
| 45860 | entity | Entity_ (pool, spawn, trails) |
| 483C0 | entity_kinds | Entity_ (the per-kind handlers) |
| 4EFD0 | credits | Credits_ |
| 4FFE0 | stage | Stage_ |
| 530E0 | sched | Sched_ |
| 53FD0 | file | File_, Mem_, Scores_, Save_, Sys_ |
| 547E0 | title | Title_, MissionSelect_, NoController_ |
| 55920 | game | Game_, Crash_ |
| 56810 | boot | Boot_ |
| 56A20 | synsetpan | alSynSetPan (ultralib's file name) |
| 56AD0 | synstartvoiceparam | alSynStartVoiceParams (ultralib's file name) |
| 56BE0 | math_mtxf_identity | Math_MtxFIdentity, Math_MtxFMul |
| 56DA0 | math_vec3_length | Math_Vec3Length |
| 56DD0 | math_vec3_normalize | Math_Vec3Normalize |
| 56E50 | math_sqrtf | Math_Sqrtf |
| 56E60 | math_vec3_dist_sq | Math_Vec3DistSq |
| 56EA0 | math_atan2 | Math_Atan2, Math_Atan2Deg |
| 571D0 | math_mtxf_transform_point | Math_MtxFTransformPoint, Math_MtxFToMtx |
| 573B0 | math_lookat_hilite_f | Math_LookAtHiliteF |
| 57760 | math_lookat_reflect_f | Math_LookAtReflectF, Math_AlignF |
| 579D0 | math_perspective | Math_Perspective, Math_LookAtF, Math_MtxToMtxF |
| 57AC0 | math_vec3_length_sq | Math_Vec3LengthSq |
| 57AF0 | math_lookat_reflect_axes_f | Math_LookAtReflectAxesF |
| 57CA0 | math_vec3_add_scaled | Math_Vec3AddScaled |
| 57CF0 | math_vec3_scale | Math_Vec3Scale |
| 57D30 | math_vec3_dot | Math_Vec3Dot |
| 57D70 | math_sincos_deg | Math_SinCosDeg, Math_PerspectiveF, Math_LookAtAxesF |
| 58140 | math_sin_deg | Math_SinDeg, Math_Vec3Sub, Math_Vec3Cross |
| 800B0 | stage_data | data only: gStageRules, gHudImages |
| A640 | audio_mgr | AudioMgr_ |
| B230 | opening | Opening_ |
| B6B0 | obj_task | ObjTask_, Gfx_ 2D helpers |
| D750 | spline | Spline_ |
| DF80 | logos | Logos_ |
| E6C0 | pad_mgr | PadMgr_, Continue_ |
| F440 | staff_roll | StaffRoll_ |
