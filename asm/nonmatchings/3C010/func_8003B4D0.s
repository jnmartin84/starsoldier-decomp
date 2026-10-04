glabel func_8003B4D0
    /* 3C0D0 8003B4D0 27BDFF88 */  addiu      $sp, $sp, -0x78
    /* 3C0D4 8003B4D4 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 3C0D8 8003B4D8 AFA40078 */  sw         $a0, 0x78($sp)
    /* 3C0DC 8003B4DC AFB00018 */  sw         $s0, 0x18($sp)
    /* 3C0E0 8003B4E0 0C0157F8 */  jal        func_80055FE0
    /* 3C0E4 8003B4E4 27A40038 */   addiu     $a0, $sp, 0x38
    /* 3C0E8 8003B4E8 3C10800A */  lui        $s0, %hi(D_800A0C30)
    /* 3C0EC 8003B4EC 26100C30 */  addiu      $s0, $s0, %lo(D_800A0C30)
    /* 3C0F0 8003B4F0 8E050114 */  lw         $a1, 0x114($s0)
    /* 3C0F4 8003B4F4 0C0089B5 */  jal        func_800226D4
    /* 3C0F8 8003B4F8 27A40038 */   addiu     $a0, $sp, 0x38
    /* 3C0FC 8003B4FC 27A40038 */  addiu      $a0, $sp, 0x38
    /* 3C100 8003B500 0C0089F4 */  jal        func_800227D0
    /* 3C104 8003B504 8E050118 */   lw        $a1, 0x118($s0)
    /* 3C108 8003B508 27A40038 */  addiu      $a0, $sp, 0x38
    /* 3C10C 8003B50C 0C008A31 */  jal        func_800228C4
    /* 3C110 8003B510 8E05011C */   lw        $a1, 0x11C($s0)
    /* 3C114 8003B514 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 3C118 8003B518 44816000 */  mtc1       $at, $fa0
    /* 3C11C 8003B51C C60401D0 */  lwc1       $ft0, 0x1D0($s0)
    /* 3C120 8003B520 44800000 */  mtc1       $zero, $fv0
    /* 3C124 8003B524 27A5002C */  addiu      $a1, $sp, 0x2C
    /* 3C128 8003B528 460C2182 */  mul.s      $ft1, $ft0, $fa0
    /* 3C12C 8003B52C 00A03025 */  or         $a2, $a1, $zero
    /* 3C130 8003B530 27A40038 */  addiu      $a0, $sp, 0x38
    /* 3C134 8003B534 E7A0002C */  swc1       $fv0, 0x2C($sp)
    /* 3C138 8003B538 E7A00034 */  swc1       $fv0, 0x34($sp)
    /* 3C13C 8003B53C 0C015974 */  jal        func_800565D0
    /* 3C140 8003B540 E7A60030 */   swc1      $ft1, 0x30($sp)
    /* 3C144 8003B544 C60800F0 */  lwc1       $ft2, 0xF0($s0)
    /* 3C148 8003B548 C7AA002C */  lwc1       $ft3, 0x2C($sp)
    /* 3C14C 8003B54C C61200F4 */  lwc1       $ft5, 0xF4($s0)
    /* 3C150 8003B550 C7A40030 */  lwc1       $ft0, 0x30($sp)
    /* 3C154 8003B554 460A4400 */  add.s      $ft4, $ft2, $ft3
    /* 3C158 8003B558 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 3C15C 8003B55C 44816000 */  mtc1       $at, $fa0
    /* 3C160 8003B560 C60001D0 */  lwc1       $fv0, 0x1D0($s0)
    /* 3C164 8003B564 46049180 */  add.s      $ft1, $ft5, $ft0
    /* 3C168 8003B568 C7AA0034 */  lwc1       $ft3, 0x34($sp)
    /* 3C16C 8003B56C C60800F8 */  lwc1       $ft2, 0xF8($s0)
    /* 3C170 8003B570 460C0102 */  mul.s      $ft0, $fv0, $fa0
    /* 3C174 8003B574 E61000F0 */  swc1       $ft4, 0xF0($s0)
    /* 3C178 8003B578 460A4400 */  add.s      $ft4, $ft2, $ft3
    /* 3C17C 8003B57C 44804000 */  mtc1       $zero, $ft2
    /* 3C180 8003B580 C6120070 */  lwc1       $ft5, 0x70($s0)
    /* 3C184 8003B584 E60600F4 */  swc1       $ft1, 0xF4($s0)
    /* 3C188 8003B588 4608003C */  c.lt.s     $fv0, $ft2
    /* 3C18C 8003B58C E61000F8 */  swc1       $ft4, 0xF8($s0)
    /* 3C190 8003B590 46049180 */  add.s      $ft1, $ft5, $ft0
    /* 3C194 8003B594 45000003 */  bc1f       .L8003B5A4
    /* 3C198 8003B598 E6060070 */   swc1      $ft1, 0x70($s0)
    /* 3C19C 8003B59C 10000002 */  b          .L8003B5A8
    /* 3C1A0 8003B5A0 46000087 */   neg.s     $fv1, $fv0
  .L8003B5A4:
    /* 3C1A4 8003B5A4 46000086 */  mov.s      $fv1, $fv0
  .L8003B5A8:
    /* 3C1A8 8003B5A8 460C1402 */  mul.s      $ft4, $fv1, $fa0
    /* 3C1AC 8003B5AC C60A0074 */  lwc1       $ft3, 0x74($s0)
    /* 3C1B0 8003B5B0 8FA20078 */  lw         $v0, 0x78($sp)
    /* 3C1B4 8003B5B4 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* 3C1B8 8003B5B8 44812000 */  mtc1       $at, $ft0
    /* 3C1BC 8003B5BC 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 3C1C0 8003B5C0 E6120074 */  swc1       $ft5, 0x74($s0)
    /* 3C1C4 8003B5C4 C4400000 */  lwc1       $fv0, 0x0($v0)
    /* 3C1C8 8003B5C8 46002032 */  c.eq.s     $ft0, $fv0
    /* 3C1CC 8003B5CC 00000000 */  nop
    /* 3C1D0 8003B5D0 4503000E */  bc1tl      .L8003B60C
    /* 3C1D4 8003B5D4 8FBF001C */   lw        $ra, 0x1C($sp)
    /* 3C1D8 8003B5D8 460C0181 */  sub.s      $ft1, $fv0, $fa0
    /* 3C1DC 8003B5DC 44804000 */  mtc1       $zero, $ft2
    /* 3C1E0 8003B5E0 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3C1E4 8003B5E4 E4460000 */  swc1       $ft1, 0x0($v0)
    /* 3C1E8 8003B5E8 C44A0000 */  lwc1       $ft3, 0x0($v0)
    /* 3C1EC 8003B5EC 4608503E */  c.le.s     $ft3, $ft2
    /* 3C1F0 8003B5F0 00000000 */  nop
    /* 3C1F4 8003B5F4 45020005 */  bc1fl      .L8003B60C
    /* 3C1F8 8003B5F8 8FBF001C */   lw        $ra, 0x1C($sp)
    /* 3C1FC 8003B5FC 44818000 */  mtc1       $at, $ft4
    /* 3C200 8003B600 00000000 */  nop
    /* 3C204 8003B604 E4500000 */  swc1       $ft4, 0x0($v0)
    /* 3C208 8003B608 8FBF001C */  lw         $ra, 0x1C($sp)
  .L8003B60C:
    /* 3C20C 8003B60C 8FB00018 */  lw         $s0, 0x18($sp)
    /* 3C210 8003B610 27BD0078 */  addiu      $sp, $sp, 0x78
    /* 3C214 8003B614 03E00008 */  jr         $ra
    /* 3C218 8003B618 00000000 */   nop
