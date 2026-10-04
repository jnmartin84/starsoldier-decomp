glabel func_8004CF5C
    /* 4DB5C 8004CF5C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4DB60 8004CF60 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4DB64 8004CF64 3C014180 */  lui        $at, (0x41800000 >> 16)
    /* 4DB68 8004CF68 44813000 */  mtc1       $at, $ft1
    /* 4DB6C 8004CF6C C4840048 */  lwc1       $ft0, 0x48($a0)
    /* 4DB70 8004CF70 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 4DB74 8004CF74 E4880048 */  swc1       $ft2, 0x48($a0)
    /* 4DB78 8004CF78 0C0120BA */  jal        func_800482E8
    /* 4DB7C 8004CF7C AFA40018 */   sw        $a0, 0x18($sp)
    /* 4DB80 8004CF80 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4DB84 8004CF84 3C053F80 */  lui        $a1, (0x3F800000 >> 16)
    /* 4DB88 8004CF88 00003025 */  or         $a2, $zero, $zero
    /* 4DB8C 8004CF8C 8CEE0084 */  lw         $t6, 0x84($a3)
    /* 4DB90 8004CF90 24E40014 */  addiu      $a0, $a3, 0x14
    /* 4DB94 8004CF94 31CF0008 */  andi       $t7, $t6, 0x8
    /* 4DB98 8004CF98 55E00009 */  bnel       $t7, $zero, .L8004CFC0
    /* 4DB9C 8004CF9C 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 4DBA0 8004CFA0 0C009136 */  jal        func_800244D8
    /* 4DBA4 8004CFA4 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4DBA8 8004CFA8 24010001 */  addiu      $at, $zero, 0x1
    /* 4DBAC 8004CFAC 14410003 */  bne        $v0, $at, .L8004CFBC
    /* 4DBB0 8004CFB0 8FA70018 */   lw        $a3, 0x18($sp)
    /* 4DBB4 8004CFB4 0C01198A */  jal        func_80046628
    /* 4DBB8 8004CFB8 00E02025 */   or        $a0, $a3, $zero
  .L8004CFBC:
    /* 4DBBC 8004CFBC 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8004CFC0:
    /* 4DBC0 8004CFC0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4DBC4 8004CFC4 03E00008 */  jr         $ra
    /* 4DBC8 8004CFC8 00000000 */   nop
