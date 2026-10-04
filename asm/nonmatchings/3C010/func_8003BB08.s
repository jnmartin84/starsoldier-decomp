glabel func_8003BB08
    /* 3C708 8003BB08 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* 3C70C 8003BB0C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3C710 8003BB10 C4800018 */  lwc1       $fv0, 0x18($a0)
    /* 3C714 8003BB14 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* 3C718 8003BB18 44812000 */  mtc1       $at, $ft0
    /* 3C71C 8003BB1C E7A00034 */  swc1       $fv0, 0x34($sp)
    /* 3C720 8003BB20 E7A00030 */  swc1       $fv0, 0x30($sp)
    /* 3C724 8003BB24 C480001C */  lwc1       $fv0, 0x1C($a0)
    /* 3C728 8003BB28 44803000 */  mtc1       $zero, $ft1
    /* 3C72C 8003BB2C E7A40020 */  swc1       $ft0, 0x20($sp)
    /* 3C730 8003BB30 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 3C734 8003BB34 E7A00038 */  swc1       $fv0, 0x38($sp)
    /* 3C738 8003BB38 E7A60024 */  swc1       $ft1, 0x24($sp)
    /* 3C73C 8003BB3C C4880000 */  lwc1       $ft2, 0x0($a0)
    /* 3C740 8003BB40 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 3C744 8003BB44 44818000 */  mtc1       $at, $ft4
    /* 3C748 8003BB48 E7A80028 */  swc1       $ft2, 0x28($sp)
    /* 3C74C 8003BB4C C48A0000 */  lwc1       $ft3, 0x0($a0)
    /* 3C750 8003BB50 00803825 */  or         $a3, $a0, $zero
    /* 3C754 8003BB54 27A40030 */  addiu      $a0, $sp, 0x30
    /* 3C758 8003BB58 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 3C75C 8003BB5C 27A50020 */  addiu      $a1, $sp, 0x20
    /* 3C760 8003BB60 E7B2002C */  swc1       $ft5, 0x2C($sp)
    /* 3C764 8003BB64 8CE60020 */  lw         $a2, 0x20($a3)
    /* 3C768 8003BB68 0C0032D4 */  jal        func_8000CB50
    /* 3C76C 8003BB6C AFA70040 */   sw        $a3, 0x40($sp)
    /* 3C770 8003BB70 8FA70040 */  lw         $a3, 0x40($sp)
    /* 3C774 8003BB74 3C01800A */  lui        $at, %hi(D_800A0D20)
    /* 3C778 8003BB78 E4200D20 */  swc1       $fv0, %lo(D_800A0D20)($at)
    /* 3C77C 8003BB7C 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 3C780 8003BB80 44813000 */  mtc1       $at, $ft1
    /* 3C784 8003BB84 C4E40020 */  lwc1       $ft0, 0x20($a3)
    /* 3C788 8003BB88 C4EA0000 */  lwc1       $ft3, 0x0($a3)
    /* 3C78C 8003BB8C 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3C790 8003BB90 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 3C794 8003BB94 E4E80020 */  swc1       $ft2, 0x20($a3)
    /* 3C798 8003BB98 C4F00020 */  lwc1       $ft4, 0x20($a3)
    /* 3C79C 8003BB9C 4610503C */  c.lt.s     $ft3, $ft4
    /* 3C7A0 8003BBA0 00000000 */  nop
    /* 3C7A4 8003BBA4 45020005 */  bc1fl      .L8003BBBC
    /* 3C7A8 8003BBA8 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 3C7AC 8003BBAC 44819000 */  mtc1       $at, $ft5
    /* 3C7B0 8003BBB0 00000000 */  nop
    /* 3C7B4 8003BBB4 E4F20000 */  swc1       $ft5, 0x0($a3)
    /* 3C7B8 8003BBB8 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8003BBBC:
    /* 3C7BC 8003BBBC 27BD0040 */  addiu      $sp, $sp, 0x40
    /* 3C7C0 8003BBC0 03E00008 */  jr         $ra
    /* 3C7C4 8003BBC4 00000000 */   nop
