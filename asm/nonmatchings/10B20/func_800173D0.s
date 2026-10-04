glabel func_800173D0
    /* 17FD0 800173D0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 17FD4 800173D4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 17FD8 800173D8 AFA40018 */  sw         $a0, 0x18($sp)
    /* 17FDC 800173DC 0C005EE6 */  jal        func_80017B98
    /* 17FE0 800173E0 AFA5001C */   sw        $a1, 0x1C($sp)
    /* 17FE4 800173E4 10400007 */  beqz       $v0, .L80017404
    /* 17FE8 800173E8 8FA40018 */   lw        $a0, 0x18($sp)
    /* 17FEC 800173EC 240E0017 */  addiu      $t6, $zero, 0x17
    /* 17FF0 800173F0 A04E003C */  sb         $t6, 0x3C($v0)
    /* 17FF4 800173F4 AC440000 */  sw         $a0, 0x0($v0)
    /* 17FF8 800173F8 C7A4001C */  lwc1       $ft0, 0x1C($sp)
    /* 17FFC 800173FC 0C00745D */  jal        func_8001D174
    /* 18000 80017400 E4440038 */   swc1      $ft0, 0x38($v0)
  .L80017404:
    /* 18004 80017404 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 18008 80017408 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1800C 8001740C 03E00008 */  jr         $ra
    /* 18010 80017410 00000000 */   nop
