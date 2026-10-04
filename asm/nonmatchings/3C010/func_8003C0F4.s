glabel func_8003C0F4
    /* 3CCF4 8003C0F4 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* 3CCF8 8003C0F8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3CCFC 8003C0FC C480000C */  lwc1       $fv0, 0xC($a0)
    /* 3CD00 8003C100 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 3CD04 8003C104 44811000 */  mtc1       $at, $fv1
    /* 3CD08 8003C108 E7A00034 */  swc1       $fv0, 0x34($sp)
    /* 3CD0C 8003C10C E7A00030 */  swc1       $fv0, 0x30($sp)
    /* 3CD10 8003C110 C4800010 */  lwc1       $fv0, 0x10($a0)
    /* 3CD14 8003C114 00803825 */  or         $a3, $a0, $zero
    /* 3CD18 8003C118 3C06800A */  lui        $a2, %hi(D_800A0CA0)
    /* 3CD1C 8003C11C E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 3CD20 8003C120 E7A00038 */  swc1       $fv0, 0x38($sp)
    /* 3CD24 8003C124 C4840004 */  lwc1       $ft0, 0x4($a0)
    /* 3CD28 8003C128 8CC60CA0 */  lw         $a2, %lo(D_800A0CA0)($a2)
    /* 3CD2C 8003C12C 27A50020 */  addiu      $a1, $sp, 0x20
    /* 3CD30 8003C130 46022181 */  sub.s      $ft1, $ft0, $fv1
    /* 3CD34 8003C134 E7A60020 */  swc1       $ft1, 0x20($sp)
    /* 3CD38 8003C138 C4880004 */  lwc1       $ft2, 0x4($a0)
    /* 3CD3C 8003C13C E7A80024 */  swc1       $ft2, 0x24($sp)
    /* 3CD40 8003C140 C48A0008 */  lwc1       $ft3, 0x8($a0)
    /* 3CD44 8003C144 E7AA0028 */  swc1       $ft3, 0x28($sp)
    /* 3CD48 8003C148 C4900008 */  lwc1       $ft4, 0x8($a0)
    /* 3CD4C 8003C14C AFA70040 */  sw         $a3, 0x40($sp)
    /* 3CD50 8003C150 27A40030 */  addiu      $a0, $sp, 0x30
    /* 3CD54 8003C154 46028480 */  add.s      $ft5, $ft4, $fv1
    /* 3CD58 8003C158 0C0032D4 */  jal        func_8000CB50
    /* 3CD5C 8003C15C E7B2002C */   swc1      $ft5, 0x2C($sp)
    /* 3CD60 8003C160 3C02800A */  lui        $v0, %hi(D_8009F670)
    /* 3CD64 8003C164 8FA70040 */  lw         $a3, 0x40($sp)
    /* 3CD68 8003C168 2442F670 */  addiu      $v0, $v0, %lo(D_8009F670)
    /* 3CD6C 8003C16C E4400044 */  swc1       $fv0, 0x44($v0)
    /* 3CD70 8003C170 3C01800A */  lui        $at, %hi(D_800A0CA0)
    /* 3CD74 8003C174 C4260CA0 */  lwc1       $ft1, %lo(D_800A0CA0)($at)
    /* 3CD78 8003C178 C4E40008 */  lwc1       $ft0, 0x8($a3)
    /* 3CD7C 8003C17C 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3CD80 8003C180 4606203C */  c.lt.s     $ft0, $ft1
    /* 3CD84 8003C184 00000000 */  nop
    /* 3CD88 8003C188 45020006 */  bc1fl      .L8003C1A4
    /* 3CD8C 8003C18C 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 3CD90 8003C190 C4E80010 */  lwc1       $ft2, 0x10($a3)
    /* 3CD94 8003C194 44815000 */  mtc1       $at, $ft3
    /* 3CD98 8003C198 E4480044 */  swc1       $ft2, 0x44($v0)
    /* 3CD9C 8003C19C E4EA0000 */  swc1       $ft3, 0x0($a3)
    /* 3CDA0 8003C1A0 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8003C1A4:
    /* 3CDA4 8003C1A4 27BD0040 */  addiu      $sp, $sp, 0x40
    /* 3CDA8 8003C1A8 03E00008 */  jr         $ra
    /* 3CDAC 8003C1AC 00000000 */   nop
