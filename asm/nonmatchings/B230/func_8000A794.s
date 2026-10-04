glabel func_8000A794
    /* B394 8000A794 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* B398 8000A798 AFBF001C */  sw         $ra, 0x1C($sp)
    /* B39C 8000A79C AFA00010 */  sw         $zero, 0x10($sp)
    /* B3A0 8000A7A0 24040001 */  addiu      $a0, $zero, 0x1
    /* B3A4 8000A7A4 24050010 */  addiu      $a1, $zero, 0x10
    /* B3A8 8000A7A8 00003025 */  or         $a2, $zero, $zero
    /* B3AC 8000A7AC 0C007E70 */  jal        func_8001F9C0
    /* B3B0 8000A7B0 00003825 */   or        $a3, $zero, $zero
    /* B3B4 8000A7B4 3C02800B */  lui        $v0, %hi(D_800ABC28)
    /* B3B8 8000A7B8 2442BC28 */  addiu      $v0, $v0, %lo(D_800ABC28)
    /* B3BC 8000A7BC 3C0E8007 */  lui        $t6, %hi(D_8006F4A0)
    /* B3C0 8000A7C0 25CEF4A0 */  addiu      $t6, $t6, %lo(D_8006F4A0)
    /* B3C4 8000A7C4 240FFFFF */  addiu      $t7, $zero, -0x1
    /* B3C8 8000A7C8 AC4E0000 */  sw         $t6, 0x0($v0)
    /* B3CC 8000A7CC AC400008 */  sw         $zero, 0x8($v0)
    /* B3D0 8000A7D0 A040000E */  sb         $zero, 0xE($v0)
    /* B3D4 8000A7D4 0C013CF8 */  jal        func_8004F3E0
    /* B3D8 8000A7D8 A04F000F */   sb        $t7, 0xF($v0)
    /* B3DC 8000A7DC 3C03800B */  lui        $v1, %hi(D_800A94B0)
    /* B3E0 8000A7E0 246394B0 */  addiu      $v1, $v1, %lo(D_800A94B0)
    /* B3E4 8000A7E4 9062006A */  lbu        $v0, 0x6A($v1)
    /* B3E8 8000A7E8 3C01800A */  lui        $at, %hi(D_800A364C)
    /* B3EC 8000A7EC A022364C */  sb         $v0, %lo(D_800A364C)($at)
    /* B3F0 8000A7F0 24010003 */  addiu      $at, $zero, 0x3
    /* B3F4 8000A7F4 24580001 */  addiu      $t8, $v0, 0x1
    /* B3F8 8000A7F8 0301001A */  div        $zero, $t8, $at
    /* B3FC 8000A7FC 0000C810 */  mfhi       $t9
    /* B400 8000A800 A079006A */  sb         $t9, 0x6A($v1)
    /* B404 8000A804 A060006B */  sb         $zero, 0x6B($v1)
    /* B408 8000A808 0C0103E6 */  jal        func_80040F98
    /* B40C 8000A80C A4600050 */   sh        $zero, 0x50($v1)
    /* B410 8000A810 0C01461B */  jal        func_8005186C
    /* B414 8000A814 00000000 */   nop
    /* B418 8000A818 8FBF001C */  lw         $ra, 0x1C($sp)
    /* B41C 8000A81C 27BD0020 */  addiu      $sp, $sp, 0x20
    /* B420 8000A820 03E00008 */  jr         $ra
    /* B424 8000A824 00000000 */   nop
