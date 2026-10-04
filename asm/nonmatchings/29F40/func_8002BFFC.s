glabel func_8002BFFC
    /* 2CBFC 8002BFFC 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2CC00 8002C000 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2CC04 8002C004 8CC30000 */  lw         $v1, 0x0($a2)
    /* 2CC08 8002C008 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 2CC0C 8002C00C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2CC10 8002C010 AFA40020 */  sw         $a0, 0x20($sp)
    /* 2CC14 8002C014 9062002E */  lbu        $v0, 0x2E($v1)
    /* 2CC18 8002C018 24050008 */  addiu      $a1, $zero, 0x8
    /* 2CC1C 8002C01C 304E0001 */  andi       $t6, $v0, 0x1
    /* 2CC20 8002C020 11C00016 */  beqz       $t6, .L8002C07C
    /* 2CC24 8002C024 304FFFFE */   andi      $t7, $v0, 0xFFFE
    /* 2CC28 8002C028 A06F002E */  sb         $t7, 0x2E($v1)
    /* 2CC2C 8002C02C 0C00A4F2 */  jal        func_800293C8
    /* 2CC30 8002C030 8FA40020 */   lw        $a0, 0x20($sp)
    /* 2CC34 8002C034 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2CC38 8002C038 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2CC3C 8002C03C 8CD80000 */  lw         $t8, 0x0($a2)
    /* 2CC40 8002C040 8F190000 */  lw         $t9, 0x0($t8)
    /* 2CC44 8002C044 C7240000 */  lwc1       $ft0, 0x0($t9)
    /* 2CC48 8002C048 E4440000 */  swc1       $ft0, 0x0($v0)
    /* 2CC4C 8002C04C 8CC30000 */  lw         $v1, 0x0($a2)
    /* 2CC50 8002C050 8C680000 */  lw         $t0, 0x0($v1)
    /* 2CC54 8002C054 25090004 */  addiu      $t1, $t0, 0x4
    /* 2CC58 8002C058 AC690000 */  sw         $t1, 0x0($v1)
    /* 2CC5C 8002C05C 8CCA0000 */  lw         $t2, 0x0($a2)
    /* 2CC60 8002C060 8D4B0000 */  lw         $t3, 0x0($t2)
    /* 2CC64 8002C064 C5660000 */  lwc1       $ft1, 0x0($t3)
    /* 2CC68 8002C068 E4460004 */  swc1       $ft1, 0x4($v0)
    /* 2CC6C 8002C06C 8CC30000 */  lw         $v1, 0x0($a2)
    /* 2CC70 8002C070 8C6C0000 */  lw         $t4, 0x0($v1)
    /* 2CC74 8002C074 258D0004 */  addiu      $t5, $t4, 0x4
    /* 2CC78 8002C078 AC6D0000 */  sw         $t5, 0x0($v1)
  .L8002C07C:
    /* 2CC7C 8002C07C 8FAE0020 */  lw         $t6, 0x20($sp)
    /* 2CC80 8002C080 8DC30000 */  lw         $v1, 0x0($t6)
    /* 2CC84 8002C084 C4680000 */  lwc1       $ft2, 0x0($v1)
    /* 2CC88 8002C088 AFA3001C */  sw         $v1, 0x1C($sp)
    /* 2CC8C 8002C08C 4600428D */  trunc.w.s  $ft3, $ft2
    /* 2CC90 8002C090 44045000 */  mfc1       $a0, $ft3
    /* 2CC94 8002C094 00000000 */  nop
    /* 2CC98 8002C098 0004C400 */  sll        $t8, $a0, 16
    /* 2CC9C 8002C09C 0C00697B */  jal        func_8001A5EC
    /* 2CCA0 8002C0A0 00182403 */   sra       $a0, $t8, 16
    /* 2CCA4 8002C0A4 10400016 */  beqz       $v0, .L8002C100
    /* 2CCA8 8002C0A8 8FA3001C */   lw        $v1, 0x1C($sp)
    /* 2CCAC 8002C0AC C4620004 */  lwc1       $fv1, 0x4($v1)
    /* 2CCB0 8002C0B0 C44C0004 */  lwc1       $fa0, 0x4($v0)
    /* 2CCB4 8002C0B4 8FA80020 */  lw         $t0, 0x20($sp)
    /* 2CCB8 8002C0B8 460C1400 */  add.s      $ft4, $fv1, $fa0
    /* 2CCBC 8002C0BC C5000074 */  lwc1       $fv0, 0x74($t0)
    /* 2CCC0 8002C0C0 4610003C */  c.lt.s     $fv0, $ft4
    /* 2CCC4 8002C0C4 00000000 */  nop
    /* 2CCC8 8002C0C8 4502000E */  bc1fl      .L8002C104
    /* 2CCCC 8002C0CC 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 2CCD0 8002C0D0 46026481 */  sub.s      $ft5, $fa0, $fv1
    /* 2CCD4 8002C0D4 4600903C */  c.lt.s     $ft5, $fv0
    /* 2CCD8 8002C0D8 00000000 */  nop
    /* 2CCDC 8002C0DC 45020009 */  bc1fl      .L8002C104
    /* 2CCE0 8002C0E0 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 2CCE4 8002C0E4 0C00A4FD */  jal        func_800293F4
    /* 2CCE8 8002C0E8 01002025 */   or        $a0, $t0, $zero
    /* 2CCEC 8002C0EC 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2CCF0 8002C0F0 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2CCF4 8002C0F4 8CCA0000 */  lw         $t2, 0x0($a2)
    /* 2CCF8 8002C0F8 2409FFFF */  addiu      $t1, $zero, -0x1
    /* 2CCFC 8002C0FC A549002C */  sh         $t1, 0x2C($t2)
  .L8002C100:
    /* 2CD00 8002C100 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8002C104:
    /* 2CD04 8002C104 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 2CD08 8002C108 03E00008 */  jr         $ra
    /* 2CD0C 8002C10C 00000000 */   nop
