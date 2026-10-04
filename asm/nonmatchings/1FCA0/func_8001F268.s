glabel func_8001F268
    /* 1FE68 8001F268 3C0F800A */  lui        $t7, %hi(D_8009ECE0)
    /* 1FE6C 8001F26C 25EFECE0 */  addiu      $t7, $t7, %lo(D_8009ECE0)
    /* 1FE70 8001F270 00047080 */  sll        $t6, $a0, 2
    /* 1FE74 8001F274 01CF1821 */  addu       $v1, $t6, $t7
    /* 1FE78 8001F278 8C780000 */  lw         $t8, 0x0($v1)
    /* 1FE7C 8001F27C 00044080 */  sll        $t0, $a0, 2
    /* 1FE80 8001F280 01044023 */  subu       $t0, $t0, $a0
    /* 1FE84 8001F284 0018C880 */  sll        $t9, $t8, 2
    /* 1FE88 8001F288 0338C821 */  addu       $t9, $t9, $t8
    /* 1FE8C 8001F28C 0019C880 */  sll        $t9, $t9, 2
    /* 1FE90 8001F290 0338C823 */  subu       $t9, $t9, $t8
    /* 1FE94 8001F294 0019C880 */  sll        $t9, $t9, 2
    /* 1FE98 8001F298 000840C0 */  sll        $t0, $t0, 3
    /* 1FE9C 8001F29C 01044021 */  addu       $t0, $t0, $a0
    /* 1FEA0 8001F2A0 0338C823 */  subu       $t9, $t9, $t8
    /* 1FEA4 8001F2A4 0019C8C0 */  sll        $t9, $t9, 3
    /* 1FEA8 8001F2A8 000840C0 */  sll        $t0, $t0, 3
    /* 1FEAC 8001F2AC 3C0A800A */  lui        $t2, %hi(D_8009ED10)
    /* 1FEB0 8001F2B0 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 1FEB4 8001F2B4 254AED10 */  addiu      $t2, $t2, %lo(D_8009ED10)
    /* 1FEB8 8001F2B8 03284821 */  addu       $t1, $t9, $t0
    /* 1FEBC 8001F2BC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1FEC0 8001F2C0 012A1021 */  addu       $v0, $t1, $t2
    /* 1FEC4 8001F2C4 3C050001 */  lui        $a1, (0x10001 >> 16)
    /* 1FEC8 8001F2C8 34A50001 */  ori        $a1, $a1, (0x10001 & 0xFFFF)
    /* 1FECC 8001F2CC AFA2001C */  sw         $v0, 0x1C($sp)
    /* 1FED0 8001F2D0 0C007C3E */  jal        func_8001F0F8
    /* 1FED4 8001F2D4 AFA30018 */   sw        $v1, 0x18($sp)
    /* 1FED8 8001F2D8 8FA2001C */  lw         $v0, 0x1C($sp)
    /* 1FEDC 8001F2DC 8FA30018 */  lw         $v1, 0x18($sp)
    /* 1FEE0 8001F2E0 240B0002 */  addiu      $t3, $zero, 0x2
    /* 1FEE4 8001F2E4 8C4C0000 */  lw         $t4, 0x0($v0)
    /* 1FEE8 8001F2E8 AC4B0004 */  sw         $t3, 0x4($v0)
    /* 1FEEC 8001F2EC 2D810002 */  sltiu      $at, $t4, 0x2
    /* 1FEF0 8001F2F0 54200007 */  bnel       $at, $zero, .L8001F310
    /* 1FEF4 8001F2F4 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 1FEF8 8001F2F8 8C620000 */  lw         $v0, 0x0($v1)
    /* 1FEFC 8001F2FC 244D0001 */  addiu      $t5, $v0, 0x1
    /* 1FF00 8001F300 31AE0003 */  andi       $t6, $t5, 0x3
    /* 1FF04 8001F304 AC6E0000 */  sw         $t6, 0x0($v1)
    /* 1FF08 8001F308 AC62000C */  sw         $v0, 0xC($v1)
    /* 1FF0C 8001F30C 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8001F310:
    /* 1FF10 8001F310 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 1FF14 8001F314 03E00008 */  jr         $ra
    /* 1FF18 8001F318 00000000 */   nop
