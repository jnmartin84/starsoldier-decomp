glabel func_80044094
    /* 44C94 80044094 3C028008 */  lui        $v0, %hi(D_8007D888)
    /* 44C98 80044098 2442D888 */  addiu      $v0, $v0, %lo(D_8007D888)
    /* 44C9C 8004409C 904E0002 */  lbu        $t6, 0x2($v0)
    /* 44CA0 800440A0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 44CA4 800440A4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 44CA8 800440A8 11C00009 */  beqz       $t6, .L800440D0
    /* 44CAC 800440AC 3C058008 */   lui       $a1, %hi(D_80084E9C)
    /* 44CB0 800440B0 3C058008 */  lui        $a1, %hi(D_80084E88)
    /* 44CB4 800440B4 3C068008 */  lui        $a2, %hi(D_80084E8C)
    /* 44CB8 800440B8 24C64E8C */  addiu      $a2, $a2, %lo(D_80084E8C)
    /* 44CBC 800440BC 24A54E88 */  addiu      $a1, $a1, %lo(D_80084E88)
    /* 44CC0 800440C0 0C0170D1 */  jal        sprintf
    /* 44CC4 800440C4 8C440044 */   lw        $a0, 0x44($v0)
    /* 44CC8 800440C8 10000007 */  b          .L800440E8
    /* 44CCC 800440CC 8FBF0014 */   lw        $ra, 0x14($sp)
  .L800440D0:
    /* 44CD0 800440D0 3C068008 */  lui        $a2, %hi(D_80084EA0)
    /* 44CD4 800440D4 24C64EA0 */  addiu      $a2, $a2, %lo(D_80084EA0)
    /* 44CD8 800440D8 8C440044 */  lw         $a0, 0x44($v0)
    /* 44CDC 800440DC 0C0170D1 */  jal        sprintf
    /* 44CE0 800440E0 24A54E9C */   addiu     $a1, $a1, %lo(D_80084E9C)
    /* 44CE4 800440E4 8FBF0014 */  lw         $ra, 0x14($sp)
  .L800440E8:
    /* 44CE8 800440E8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 44CEC 800440EC 03E00008 */  jr         $ra
    /* 44CF0 800440F0 00000000 */   nop
