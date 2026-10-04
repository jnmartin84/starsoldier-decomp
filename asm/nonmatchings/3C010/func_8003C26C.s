glabel func_8003C26C
    /* 3CE6C 8003C26C 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* 3CE70 8003C270 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3CE74 8003C274 C480000C */  lwc1       $fv0, 0xC($a0)
    /* 3CE78 8003C278 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 3CE7C 8003C27C 44811000 */  mtc1       $at, $fv1
    /* 3CE80 8003C280 E7A00034 */  swc1       $fv0, 0x34($sp)
    /* 3CE84 8003C284 E7A00030 */  swc1       $fv0, 0x30($sp)
    /* 3CE88 8003C288 C4800010 */  lwc1       $fv0, 0x10($a0)
    /* 3CE8C 8003C28C 3C02800A */  lui        $v0, %hi(D_800A0C30)
    /* 3CE90 8003C290 24420C30 */  addiu      $v0, $v0, %lo(D_800A0C30)
    /* 3CE94 8003C294 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 3CE98 8003C298 E7A00038 */  swc1       $fv0, 0x38($sp)
    /* 3CE9C 8003C29C C4840004 */  lwc1       $ft0, 0x4($a0)
    /* 3CEA0 8003C2A0 00803825 */  or         $a3, $a0, $zero
    /* 3CEA4 8003C2A4 8C460070 */  lw         $a2, 0x70($v0)
    /* 3CEA8 8003C2A8 46022181 */  sub.s      $ft1, $ft0, $fv1
    /* 3CEAC 8003C2AC 27A50020 */  addiu      $a1, $sp, 0x20
    /* 3CEB0 8003C2B0 E7A60020 */  swc1       $ft1, 0x20($sp)
    /* 3CEB4 8003C2B4 C4880004 */  lwc1       $ft2, 0x4($a0)
    /* 3CEB8 8003C2B8 E7A80024 */  swc1       $ft2, 0x24($sp)
    /* 3CEBC 8003C2BC C48A0008 */  lwc1       $ft3, 0x8($a0)
    /* 3CEC0 8003C2C0 E7AA0028 */  swc1       $ft3, 0x28($sp)
    /* 3CEC4 8003C2C4 C4900008 */  lwc1       $ft4, 0x8($a0)
    /* 3CEC8 8003C2C8 AFA70040 */  sw         $a3, 0x40($sp)
    /* 3CECC 8003C2CC 27A40030 */  addiu      $a0, $sp, 0x30
    /* 3CED0 8003C2D0 46028480 */  add.s      $ft5, $ft4, $fv1
    /* 3CED4 8003C2D4 0C0032D4 */  jal        func_8000CB50
    /* 3CED8 8003C2D8 E7B2002C */   swc1      $ft5, 0x2C($sp)
    /* 3CEDC 8003C2DC 8FA70040 */  lw         $a3, 0x40($sp)
    /* 3CEE0 8003C2E0 3C02800A */  lui        $v0, %hi(D_800A0C30)
    /* 3CEE4 8003C2E4 24420C30 */  addiu      $v0, $v0, %lo(D_800A0C30)
    /* 3CEE8 8003C2E8 E44000F8 */  swc1       $fv0, 0xF8($v0)
    /* 3CEEC 8003C2EC C4460070 */  lwc1       $ft1, 0x70($v0)
    /* 3CEF0 8003C2F0 C4E40008 */  lwc1       $ft0, 0x8($a3)
    /* 3CEF4 8003C2F4 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3CEF8 8003C2F8 4606203C */  c.lt.s     $ft0, $ft1
    /* 3CEFC 8003C2FC 00000000 */  nop
    /* 3CF00 8003C300 45020006 */  bc1fl      .L8003C31C
    /* 3CF04 8003C304 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 3CF08 8003C308 C4E80010 */  lwc1       $ft2, 0x10($a3)
    /* 3CF0C 8003C30C 44815000 */  mtc1       $at, $ft3
    /* 3CF10 8003C310 E44800F8 */  swc1       $ft2, 0xF8($v0)
    /* 3CF14 8003C314 E4EA0000 */  swc1       $ft3, 0x0($a3)
    /* 3CF18 8003C318 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8003C31C:
    /* 3CF1C 8003C31C 27BD0040 */  addiu      $sp, $sp, 0x40
    /* 3CF20 8003C320 03E00008 */  jr         $ra
    /* 3CF24 8003C324 00000000 */   nop
