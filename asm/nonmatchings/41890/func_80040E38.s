glabel func_80040E38
    /* 41A38 80040E38 3C04800A */  lui        $a0, %hi(D_800A367C)
    /* 41A3C 80040E3C 8C84367C */  lw         $a0, %lo(D_800A367C)($a0)
    /* 41A40 80040E40 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 41A44 80040E44 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 41A48 80040E48 10800003 */  beqz       $a0, .L80040E58
    /* 41A4C 80040E4C 00000000 */   nop
    /* 41A50 80040E50 0C008B50 */  jal        func_80022D40
    /* 41A54 80040E54 00000000 */   nop
  .L80040E58:
    /* 41A58 80040E58 3C0E800A */  lui        $t6, %hi(D_800A364C)
    /* 41A5C 80040E5C 91CE364C */  lbu        $t6, %lo(D_800A364C)($t6)
    /* 41A60 80040E60 3C188008 */  lui        $t8, %hi(D_8007C3E0)
    /* 41A64 80040E64 2718C3E0 */  addiu      $t8, $t8, %lo(D_8007C3E0)
    /* 41A68 80040E68 000E78C0 */  sll        $t7, $t6, 3
    /* 41A6C 80040E6C 01F81821 */  addu       $v1, $t7, $t8
    /* 41A70 80040E70 8C640000 */  lw         $a0, 0x0($v1)
    /* 41A74 80040E74 3C05007D */  lui        $a1, %hi(D_7D4480)
    /* 41A78 80040E78 3C06007E */  lui        $a2, %hi(D_7DEDD0)
    /* 41A7C 80040E7C 24C6EDD0 */  addiu      $a2, $a2, %lo(D_7DEDD0)
    /* 41A80 80040E80 24A54480 */  addiu      $a1, $a1, %lo(D_7D4480)
    /* 41A84 80040E84 0C008B3C */  jal        func_80022CF0
    /* 41A88 80040E88 AFA3001C */   sw        $v1, 0x1C($sp)
    /* 41A8C 80040E8C 8FA3001C */  lw         $v1, 0x1C($sp)
    /* 41A90 80040E90 3C01800A */  lui        $at, %hi(D_800A367C)
    /* 41A94 80040E94 AC22367C */  sw         $v0, %lo(D_800A367C)($at)
    /* 41A98 80040E98 84790004 */  lh         $t9, 0x4($v1)
    /* 41A9C 80040E9C 3C01800A */  lui        $at, %hi(D_800A368C)
    /* 41AA0 80040EA0 0C01037B */  jal        func_80040DEC
    /* 41AA4 80040EA4 A439368C */   sh        $t9, %lo(D_800A368C)($at)
    /* 41AA8 80040EA8 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 41AAC 80040EAC 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 41AB0 80040EB0 03E00008 */  jr         $ra
    /* 41AB4 80040EB4 00000000 */   nop
