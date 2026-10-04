glabel func_80033B90
    /* 34790 80033B90 AFA40000 */  sw         $a0, 0x0($sp)
    /* 34794 80033B94 3C04800A */  lui        $a0, %hi(D_800A0C20)
    /* 34798 80033B98 24840C20 */  addiu      $a0, $a0, %lo(D_800A0C20)
    /* 3479C 80033B9C 8C820000 */  lw         $v0, 0x0($a0)
    /* 347A0 80033BA0 3C03800A */  lui        $v1, %hi(D_800A0C30)
    /* 347A4 80033BA4 24630C30 */  addiu      $v1, $v1, %lo(D_800A0C30)
    /* 347A8 80033BA8 8C4E0000 */  lw         $t6, 0x0($v0)
    /* 347AC 80033BAC 2419FFFF */  addiu      $t9, $zero, -0x1
    /* 347B0 80033BB0 C5C40000 */  lwc1       $ft0, 0x0($t6)
    /* 347B4 80033BB4 E46407AC */  swc1       $ft0, 0x7AC($v1)
    /* 347B8 80033BB8 8C4F0000 */  lw         $t7, 0x0($v0)
    /* 347BC 80033BBC 25F80004 */  addiu      $t8, $t7, 0x4
    /* 347C0 80033BC0 AC580000 */  sw         $t8, 0x0($v0)
    /* 347C4 80033BC4 C46607AC */  lwc1       $ft1, 0x7AC($v1)
    /* 347C8 80033BC8 C46801D0 */  lwc1       $ft2, 0x1D0($v1)
    /* 347CC 80033BCC 8C880000 */  lw         $t0, 0x0($a0)
    /* 347D0 80033BD0 46083283 */  div.s      $ft3, $ft1, $ft2
    /* 347D4 80033BD4 E46A07AC */  swc1       $ft3, 0x7AC($v1)
    /* 347D8 80033BD8 03E00008 */  jr         $ra
    /* 347DC 80033BDC A519002C */   sh        $t9, 0x2C($t0)
