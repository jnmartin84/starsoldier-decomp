glabel func_8002EC80
    /* 2F880 8002EC80 3C02800A */  lui        $v0, %hi(D_800A0C20)
    /* 2F884 8002EC84 8C420C20 */  lw         $v0, %lo(D_800A0C20)($v0)
    /* 2F888 8002EC88 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2F88C 8002EC8C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2F890 8002EC90 8C430000 */  lw         $v1, 0x0($v0)
    /* 2F894 8002EC94 00803025 */  or         $a2, $a0, $zero
    /* 2F898 8002EC98 2401FFFF */  addiu      $at, $zero, -0x1
    /* 2F89C 8002EC9C C4640000 */  lwc1       $ft0, 0x0($v1)
    /* 2F8A0 8002ECA0 24790004 */  addiu      $t9, $v1, 0x4
    /* 2F8A4 8002ECA4 AC590000 */  sw         $t9, 0x0($v0)
    /* 2F8A8 8002ECA8 4600218D */  trunc.w.s  $ft1, $ft0
    /* 2F8AC 8002ECAC 44053000 */  mfc1       $a1, $ft1
    /* 2F8B0 8002ECB0 00000000 */  nop
    /* 2F8B4 8002ECB4 00057C00 */  sll        $t7, $a1, 16
    /* 2F8B8 8002ECB8 000FC403 */  sra        $t8, $t7, 16
    /* 2F8BC 8002ECBC 13010006 */  beq        $t8, $at, .L8002ECD8
    /* 2F8C0 8002ECC0 00182400 */   sll       $a0, $t8, 16
    /* 2F8C4 8002ECC4 00044403 */  sra        $t0, $a0, 16
    /* 2F8C8 8002ECC8 01002025 */  or         $a0, $t0, $zero
    /* 2F8CC 8002ECCC 0C00035C */  jal        func_80000D70
    /* 2F8D0 8002ECD0 AFA60018 */   sw        $a2, 0x18($sp)
    /* 2F8D4 8002ECD4 8FA60018 */  lw         $a2, 0x18($sp)
  .L8002ECD8:
    /* 2F8D8 8002ECD8 8CC90158 */  lw         $t1, 0x158($a2)
    /* 2F8DC 8002ECDC 3C0C800A */  lui        $t4, %hi(D_800A0C20)
    /* 2F8E0 8002ECE0 240BFFFF */  addiu      $t3, $zero, -0x1
    /* 2F8E4 8002ECE4 352A0100 */  ori        $t2, $t1, 0x100
    /* 2F8E8 8002ECE8 ACCA0158 */  sw         $t2, 0x158($a2)
    /* 2F8EC 8002ECEC 8D8C0C20 */  lw         $t4, %lo(D_800A0C20)($t4)
    /* 2F8F0 8002ECF0 A58B002C */  sh         $t3, 0x2C($t4)
    /* 2F8F4 8002ECF4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2F8F8 8002ECF8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2F8FC 8002ECFC 03E00008 */  jr         $ra
    /* 2F900 8002ED00 00000000 */   nop
