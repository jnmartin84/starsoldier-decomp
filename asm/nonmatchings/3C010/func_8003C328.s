glabel func_8003C328
    /* 3CF28 8003C328 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 3CF2C 8003C32C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3CF30 8003C330 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 3CF34 8003C334 44812000 */  mtc1       $at, $ft0
    /* 3CF38 8003C338 C4860004 */  lwc1       $ft1, 0x4($a0)
    /* 3CF3C 8003C33C 3C02800A */  lui        $v0, %hi(D_800A0C30)
    /* 3CF40 8003C340 24420C30 */  addiu      $v0, $v0, %lo(D_800A0C30)
    /* 3CF44 8003C344 46062032 */  c.eq.s     $ft0, $ft1
    /* 3CF48 8003C348 00000000 */  nop
    /* 3CF4C 8003C34C 45000019 */  bc1f       .L8003C3B4
    /* 3CF50 8003C350 00000000 */   nop
    /* 3CF54 8003C354 C44000F0 */  lwc1       $fv0, 0xF0($v0)
    /* 3CF58 8003C358 C482000C */  lwc1       $fv1, 0xC($a0)
    /* 3CF5C 8003C35C 4602003C */  c.lt.s     $fv0, $fv1
    /* 3CF60 8003C360 00000000 */  nop
    /* 3CF64 8003C364 45020005 */  bc1fl      .L8003C37C
    /* 3CF68 8003C368 46020301 */   sub.s     $fa0, $fv0, $fv1
    /* 3CF6C 8003C36C 46020301 */  sub.s      $fa0, $fv0, $fv1
    /* 3CF70 8003C370 10000002 */  b          .L8003C37C
    /* 3CF74 8003C374 46006307 */   neg.s     $fa0, $fa0
    /* 3CF78 8003C378 46020301 */  sub.s      $fa0, $fv0, $fv1
  .L8003C37C:
    /* 3CF7C 8003C37C C44801D0 */  lwc1       $ft2, 0x1D0($v0)
    /* 3CF80 8003C380 C48A0000 */  lwc1       $ft3, 0x0($a0)
    /* 3CF84 8003C384 3C013F00 */  lui        $at, (0x3F000000 >> 16)
    /* 3CF88 8003C388 44819000 */  mtc1       $at, $ft5
    /* 3CF8C 8003C38C 460A4402 */  mul.s      $ft4, $ft2, $ft3
    /* 3CF90 8003C390 00000000 */  nop
    /* 3CF94 8003C394 46128102 */  mul.s      $ft0, $ft4, $ft5
    /* 3CF98 8003C398 4604603C */  c.lt.s     $fa0, $ft0
    /* 3CF9C 8003C39C 00000000 */  nop
    /* 3CFA0 8003C3A0 45000014 */  bc1f       .L8003C3F4
    /* 3CFA4 8003C3A4 00000000 */   nop
    /* 3CFA8 8003C3A8 44803000 */  mtc1       $zero, $ft1
    /* 3CFAC 8003C3AC 10000011 */  b          .L8003C3F4
    /* 3CFB0 8003C3B0 E4860004 */   swc1      $ft1, 0x4($a0)
  .L8003C3B4:
    /* 3CFB4 8003C3B4 0C00EE29 */  jal        func_8003B8A4
    /* 3CFB8 8003C3B8 AFA40018 */   sw        $a0, 0x18($sp)
    /* 3CFBC 8003C3BC 8FA40018 */  lw         $a0, 0x18($sp)
    /* 3CFC0 8003C3C0 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3CFC4 8003C3C4 44814000 */  mtc1       $at, $ft2
    /* 3CFC8 8003C3C8 C48A0000 */  lwc1       $ft3, 0x0($a0)
    /* 3CFCC 8003C3CC 3C02800A */  lui        $v0, %hi(D_800A0C30)
    /* 3CFD0 8003C3D0 24420C30 */  addiu      $v0, $v0, %lo(D_800A0C30)
    /* 3CFD4 8003C3D4 460A4032 */  c.eq.s     $ft2, $ft3
    /* 3CFD8 8003C3D8 00000000 */  nop
    /* 3CFDC 8003C3DC 45020006 */  bc1fl      .L8003C3F8
    /* 3CFE0 8003C3E0 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 3CFE4 8003C3E4 C45000F0 */  lwc1       $ft4, 0xF0($v0)
    /* 3CFE8 8003C3E8 E45004E4 */  swc1       $ft4, 0x4E4($v0)
    /* 3CFEC 8003C3EC C4920008 */  lwc1       $ft5, 0x8($a0)
    /* 3CFF0 8003C3F0 E45204CC */  swc1       $ft5, 0x4CC($v0)
  .L8003C3F4:
    /* 3CFF4 8003C3F4 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8003C3F8:
    /* 3CFF8 8003C3F8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 3CFFC 8003C3FC 03E00008 */  jr         $ra
    /* 3D000 8003C400 00000000 */   nop
    /* 3D004 8003C404 00000000 */  nop
    /* 3D008 8003C408 00000000 */  nop
    /* 3D00C 8003C40C 00000000 */  nop
