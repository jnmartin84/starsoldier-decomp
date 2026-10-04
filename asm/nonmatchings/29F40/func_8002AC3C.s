glabel func_8002AC3C
    /* 2B83C 8002AC3C 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2B840 8002AC40 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2B844 8002AC44 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2B848 8002AC48 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2B84C 8002AC4C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2B850 8002AC50 9043002E */  lbu        $v1, 0x2E($v0)
    /* 2B854 8002AC54 306E0001 */  andi       $t6, $v1, 0x1
    /* 2B858 8002AC58 11C0000B */  beqz       $t6, .L8002AC88
    /* 2B85C 8002AC5C 306FFFFE */   andi      $t7, $v1, 0xFFFE
    /* 2B860 8002AC60 A04F002E */  sb         $t7, 0x2E($v0)
    /* 2B864 8002AC64 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2B868 8002AC68 8C580000 */  lw         $t8, 0x0($v0)
    /* 2B86C 8002AC6C C7040000 */  lwc1       $ft0, 0x0($t8)
    /* 2B870 8002AC70 E4440020 */  swc1       $ft0, 0x20($v0)
    /* 2B874 8002AC74 8CC20000 */  lw         $v0, 0x0($a2)
    /* 2B878 8002AC78 8C590000 */  lw         $t9, 0x0($v0)
    /* 2B87C 8002AC7C 27280004 */  addiu      $t0, $t9, 0x4
    /* 2B880 8002AC80 AC480000 */  sw         $t0, 0x0($v0)
    /* 2B884 8002AC84 8CC20000 */  lw         $v0, 0x0($a2)
  .L8002AC88:
    /* 2B888 8002AC88 8C450020 */  lw         $a1, 0x20($v0)
    /* 2B88C 8002AC8C 0C0060EF */  jal        func_800183BC
    /* 2B890 8002AC90 AFA40018 */   sw        $a0, 0x18($sp)
    /* 2B894 8002AC94 3C06800A */  lui        $a2, %hi(D_800A0C20)
    /* 2B898 8002AC98 24010001 */  addiu      $at, $zero, 0x1
    /* 2B89C 8002AC9C 24C60C20 */  addiu      $a2, $a2, %lo(D_800A0C20)
    /* 2B8A0 8002ACA0 14410007 */  bne        $v0, $at, .L8002ACC0
    /* 2B8A4 8002ACA4 8FA40018 */   lw        $a0, 0x18($sp)
    /* 2B8A8 8002ACA8 8C890158 */  lw         $t1, 0x158($a0)
    /* 2B8AC 8002ACAC 240BFFFF */  addiu      $t3, $zero, -0x1
    /* 2B8B0 8002ACB0 352A2000 */  ori        $t2, $t1, 0x2000
    /* 2B8B4 8002ACB4 AC8A0158 */  sw         $t2, 0x158($a0)
    /* 2B8B8 8002ACB8 8CCC0000 */  lw         $t4, 0x0($a2)
    /* 2B8BC 8002ACBC A58B002C */  sh         $t3, 0x2C($t4)
  .L8002ACC0:
    /* 2B8C0 8002ACC0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2B8C4 8002ACC4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2B8C8 8002ACC8 03E00008 */  jr         $ra
    /* 2B8CC 8002ACCC 00000000 */   nop
