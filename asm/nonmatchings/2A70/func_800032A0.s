glabel func_800032A0
    /* 3EA0 800032A0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 3EA4 800032A4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3EA8 800032A8 AFA40018 */  sw         $a0, 0x18($sp)
    /* 3EAC 800032AC 00047600 */  sll        $t6, $a0, 24
    /* 3EB0 800032B0 0C0007AC */  jal        func_80001EB0
    /* 3EB4 800032B4 000E2603 */   sra       $a0, $t6, 24
    /* 3EB8 800032B8 3C038009 */  lui        $v1, %hi(D_8008891C)
    /* 3EBC 800032BC 2463891C */  addiu      $v1, $v1, %lo(D_8008891C)
    /* 3EC0 800032C0 A4620000 */  sh         $v0, 0x0($v1)
    /* 3EC4 800032C4 3C188009 */  lui        $t8, %hi(D_8008891E)
    /* 3EC8 800032C8 8718891E */  lh         $t8, %lo(D_8008891E)($t8)
    /* 3ECC 800032CC 84790000 */  lh         $t9, 0x0($v1)
    /* 3ED0 800032D0 24017FFF */  addiu      $at, $zero, 0x7FFF
    /* 3ED4 800032D4 3C048009 */  lui        $a0, %hi(D_800888F0)
    /* 3ED8 800032D8 03190019 */  multu      $t8, $t9
    /* 3EDC 800032DC 8C8488F0 */  lw         $a0, %lo(D_800888F0)($a0)
    /* 3EE0 800032E0 00002812 */  mflo       $a1
    /* 3EE4 800032E4 00000000 */  nop
    /* 3EE8 800032E8 00000000 */  nop
    /* 3EEC 800032EC 00A1001A */  div        $zero, $a1, $at
    /* 3EF0 800032F0 00004012 */  mflo       $t0
    /* 3EF4 800032F4 00084C00 */  sll        $t1, $t0, 16
    /* 3EF8 800032F8 0C01666C */  jal        alCSPSetVol
    /* 3EFC 800032FC 00092C03 */   sra       $a1, $t1, 16
    /* 3F00 80003300 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 3F04 80003304 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 3F08 80003308 03E00008 */  jr         $ra
    /* 3F0C 8000330C 00000000 */   nop
