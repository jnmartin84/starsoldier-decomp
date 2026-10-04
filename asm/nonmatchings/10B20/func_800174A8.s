glabel func_800174A8
    /* 180A8 800174A8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 180AC 800174AC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 180B0 800174B0 AFA40018 */  sw         $a0, 0x18($sp)
    /* 180B4 800174B4 0C005EE6 */  jal        func_80017B98
    /* 180B8 800174B8 AFA5001C */   sw        $a1, 0x1C($sp)
    /* 180BC 800174BC 10400007 */  beqz       $v0, .L800174DC
    /* 180C0 800174C0 8FA40018 */   lw        $a0, 0x18($sp)
    /* 180C4 800174C4 240E0018 */  addiu      $t6, $zero, 0x18
    /* 180C8 800174C8 A04E003C */  sb         $t6, 0x3C($v0)
    /* 180CC 800174CC AC440000 */  sw         $a0, 0x0($v0)
    /* 180D0 800174D0 C7A4001C */  lwc1       $ft0, 0x1C($sp)
    /* 180D4 800174D4 0C00745D */  jal        func_8001D174
    /* 180D8 800174D8 E4440038 */   swc1      $ft0, 0x38($v0)
  .L800174DC:
    /* 180DC 800174DC 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 180E0 800174E0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 180E4 800174E4 03E00008 */  jr         $ra
    /* 180E8 800174E8 00000000 */   nop
