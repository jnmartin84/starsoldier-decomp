glabel func_8001A280
    /* 1AE80 8001A280 27BDFFD0 */  addiu      $sp, $sp, -0x30
    /* 1AE84 8001A284 AFB30020 */  sw         $s3, 0x20($sp)
    /* 1AE88 8001A288 AFB00014 */  sw         $s0, 0x14($sp)
    /* 1AE8C 8001A28C AFB50028 */  sw         $s5, 0x28($sp)
    /* 1AE90 8001A290 AFB40024 */  sw         $s4, 0x24($sp)
    /* 1AE94 8001A294 AFB2001C */  sw         $s2, 0x1C($sp)
    /* 1AE98 8001A298 AFB10018 */  sw         $s1, 0x18($sp)
    /* 1AE9C 8001A29C 3C108009 */  lui        $s0, %hi(D_80090C08)
    /* 1AEA0 8001A2A0 3C130008 */  lui        $s3, (0x83000 >> 16)
    /* 1AEA4 8001A2A4 AFBF002C */  sw         $ra, 0x2C($sp)
    /* 1AEA8 8001A2A8 26100C08 */  addiu      $s0, $s0, %lo(D_80090C08)
    /* 1AEAC 8001A2AC 36733000 */  ori        $s3, $s3, (0x83000 & 0xFFFF)
    /* 1AEB0 8001A2B0 00008825 */  or         $s1, $zero, $zero
    /* 1AEB4 8001A2B4 3C128000 */  lui        $s2, (0x80000000 >> 16)
    /* 1AEB8 8001A2B8 3C140200 */  lui        $s4, (0x2000000 >> 16)
    /* 1AEBC 8001A2BC 3C154000 */  lui        $s5, (0x40000000 >> 16)
  .L8001A2C0:
    /* 1AEC0 8001A2C0 8E020158 */  lw         $v0, 0x158($s0)
    /* 1AEC4 8001A2C4 00527024 */  and        $t6, $v0, $s2
    /* 1AEC8 8001A2C8 11C00010 */  beqz       $t6, .L8001A30C
    /* 1AECC 8001A2CC 00537824 */   and       $t7, $v0, $s3
    /* 1AED0 8001A2D0 15E0000E */  bnez       $t7, .L8001A30C
    /* 1AED4 8001A2D4 30580004 */   andi      $t8, $v0, 0x4
    /* 1AED8 8001A2D8 13000002 */  beqz       $t8, .L8001A2E4
    /* 1AEDC 8001A2DC 30590001 */   andi      $t9, $v0, 0x1
    /* 1AEE0 8001A2E0 1720000A */  bnez       $t9, .L8001A30C
  .L8001A2E4:
    /* 1AEE4 8001A2E4 00544024 */   and       $t0, $v0, $s4
    /* 1AEE8 8001A2E8 15000002 */  bnez       $t0, .L8001A2F4
    /* 1AEEC 8001A2EC 00554824 */   and       $t1, $v0, $s5
    /* 1AEF0 8001A2F0 11200006 */  beqz       $t1, .L8001A30C
  .L8001A2F4:
    /* 1AEF4 8001A2F4 304A0008 */   andi      $t2, $v0, 0x8
    /* 1AEF8 8001A2F8 15400004 */  bnez       $t2, .L8001A30C
    /* 1AEFC 8001A2FC 02002025 */   or        $a0, $s0, $zero
    /* 1AF00 8001A300 24050003 */  addiu      $a1, $zero, 0x3
    /* 1AF04 8001A304 0C006805 */  jal        func_8001A014
    /* 1AF08 8001A308 00003025 */   or        $a2, $zero, $zero
  .L8001A30C:
    /* 1AF0C 8001A30C 26310001 */  addiu      $s1, $s1, 0x1
    /* 1AF10 8001A310 00115C00 */  sll        $t3, $s1, 16
    /* 1AF14 8001A314 000B8C03 */  sra        $s1, $t3, 16
    /* 1AF18 8001A318 2A210040 */  slti       $at, $s1, 0x40
    /* 1AF1C 8001A31C 1420FFE8 */  bnez       $at, .L8001A2C0
    /* 1AF20 8001A320 26100350 */   addiu     $s0, $s0, 0x350
    /* 1AF24 8001A324 8FBF002C */  lw         $ra, 0x2C($sp)
    /* 1AF28 8001A328 8FB00014 */  lw         $s0, 0x14($sp)
    /* 1AF2C 8001A32C 8FB10018 */  lw         $s1, 0x18($sp)
    /* 1AF30 8001A330 8FB2001C */  lw         $s2, 0x1C($sp)
    /* 1AF34 8001A334 8FB30020 */  lw         $s3, 0x20($sp)
    /* 1AF38 8001A338 8FB40024 */  lw         $s4, 0x24($sp)
    /* 1AF3C 8001A33C 8FB50028 */  lw         $s5, 0x28($sp)
    /* 1AF40 8001A340 03E00008 */  jr         $ra
    /* 1AF44 8001A344 27BD0030 */   addiu     $sp, $sp, 0x30
