glabel func_8003E374
    /* 3EF74 8003E374 44801000 */  mtc1       $zero, $fv1
    /* 3EF78 8003E378 C480009C */  lwc1       $fv0, 0x9C($a0)
    /* 3EF7C 8003E37C 46001032 */  c.eq.s     $fv1, $fv0
    /* 3EF80 8003E380 00000000 */  nop
    /* 3EF84 8003E384 4501001A */  bc1t       .L8003E3F0
    /* 3EF88 8003E388 00000000 */   nop
    /* 3EF8C 8003E38C C484006C */  lwc1       $ft0, 0x6C($a0)
    /* 3EF90 8003E390 4602003C */  c.lt.s     $fv0, $fv1
    /* 3EF94 8003E394 00001025 */  or         $v0, $zero, $zero
    /* 3EF98 8003E398 46002180 */  add.s      $ft1, $ft0, $fv0
    /* 3EF9C 8003E39C 45000009 */  bc1f       .L8003E3C4
    /* 3EFA0 8003E3A0 E486006C */   swc1      $ft1, 0x6C($a0)
    /* 3EFA4 8003E3A4 C4800078 */  lwc1       $fv0, 0x78($a0)
    /* 3EFA8 8003E3A8 C488006C */  lwc1       $ft2, 0x6C($a0)
    /* 3EFAC 8003E3AC 4600403E */  c.le.s     $ft2, $fv0
    /* 3EFB0 8003E3B0 00000000 */  nop
    /* 3EFB4 8003E3B4 4500000A */  bc1f       .L8003E3E0
    /* 3EFB8 8003E3B8 00000000 */   nop
    /* 3EFBC 8003E3BC 10000008 */  b          .L8003E3E0
    /* 3EFC0 8003E3C0 24020001 */   addiu     $v0, $zero, 0x1
  .L8003E3C4:
    /* 3EFC4 8003E3C4 C4800078 */  lwc1       $fv0, 0x78($a0)
    /* 3EFC8 8003E3C8 C48A006C */  lwc1       $ft3, 0x6C($a0)
    /* 3EFCC 8003E3CC 460A003E */  c.le.s     $fv0, $ft3
    /* 3EFD0 8003E3D0 00000000 */  nop
    /* 3EFD4 8003E3D4 45000002 */  bc1f       .L8003E3E0
    /* 3EFD8 8003E3D8 00000000 */   nop
    /* 3EFDC 8003E3DC 24020001 */  addiu      $v0, $zero, 0x1
  .L8003E3E0:
    /* 3EFE0 8003E3E0 10400003 */  beqz       $v0, .L8003E3F0
    /* 3EFE4 8003E3E4 00000000 */   nop
    /* 3EFE8 8003E3E8 E482009C */  swc1       $fv1, 0x9C($a0)
    /* 3EFEC 8003E3EC E480006C */  swc1       $fv0, 0x6C($a0)
  .L8003E3F0:
    /* 3EFF0 8003E3F0 03E00008 */  jr         $ra
    /* 3EFF4 8003E3F4 00000000 */   nop
