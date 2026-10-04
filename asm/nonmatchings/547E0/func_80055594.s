glabel func_80055594
    /* 56194 80055594 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 56198 80055598 3C0E800B */  lui        $t6, %hi(D_800B47B0)
    /* 5619C 8005559C AFBF001C */  sw         $ra, 0x1C($sp)
    /* 561A0 800555A0 25CE47B0 */  addiu      $t6, $t6, %lo(D_800B47B0)
    /* 561A4 800555A4 3C04800B */  lui        $a0, %hi(D_800AB930)
    /* 561A8 800555A8 3C068005 */  lui        $a2, %hi(func_80055368)
    /* 561AC 800555AC 240F000A */  addiu      $t7, $zero, 0xA
    /* 561B0 800555B0 AFAF0014 */  sw         $t7, 0x14($sp)
    /* 561B4 800555B4 24C65368 */  addiu      $a2, $a2, %lo(func_80055368)
    /* 561B8 800555B8 2484B930 */  addiu      $a0, $a0, %lo(D_800AB930)
    /* 561BC 800555BC AFAE0010 */  sw         $t6, 0x10($sp)
    /* 561C0 800555C0 24050002 */  addiu      $a1, $zero, 0x2
    /* 561C4 800555C4 0C016AC8 */  jal        osCreateThread
    /* 561C8 800555C8 00003825 */   or        $a3, $zero, $zero
    /* 561CC 800555CC 3C04800B */  lui        $a0, %hi(D_800AB930)
    /* 561D0 800555D0 0C016B1C */  jal        osStartThread
    /* 561D4 800555D4 2484B930 */   addiu     $a0, $a0, %lo(D_800AB930)
    /* 561D8 800555D8 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 561DC 800555DC 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 561E0 800555E0 03E00008 */  jr         $ra
    /* 561E4 800555E4 00000000 */   nop
