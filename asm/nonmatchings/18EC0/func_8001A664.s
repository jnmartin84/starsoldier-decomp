glabel func_8001A664
    /* 1B264 8001A664 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 1B268 8001A668 3C058009 */  lui        $a1, %hi(D_80090BF0)
    /* 1B26C 8001A66C 24A50BF0 */  addiu      $a1, $a1, %lo(D_80090BF0)
    /* 1B270 8001A670 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1B274 8001A674 AFA40020 */  sw         $a0, 0x20($sp)
    /* 1B278 8001A678 24A27FFF */  addiu      $v0, $a1, 0x7FFF
    /* 1B27C 8001A67C 90425537 */  lbu        $v0, 0x5537($v0)
    /* 1B280 8001A680 24A17FFF */  addiu      $at, $a1, 0x7FFF
    /* 1B284 8001A684 24B97FFF */  addiu      $t9, $a1, 0x7FFF
    /* 1B288 8001A688 24580001 */  addiu      $t8, $v0, 0x1
    /* 1B28C 8001A68C A0385537 */  sb         $t8, 0x5537($at)
    /* 1B290 8001A690 93395537 */  lbu        $t9, 0x5537($t9)
    /* 1B294 8001A694 00021880 */  sll        $v1, $v0, 2
    /* 1B298 8001A698 00621823 */  subu       $v1, $v1, $v0
    /* 1B29C 8001A69C 00037400 */  sll        $t6, $v1, 16
    /* 1B2A0 8001A6A0 2B210003 */  slti       $at, $t9, 0x3
    /* 1B2A4 8001A6A4 308600FF */  andi       $a2, $a0, 0xFF
    /* 1B2A8 8001A6A8 14200003 */  bnez       $at, .L8001A6B8
    /* 1B2AC 8001A6AC 000E1C03 */   sra       $v1, $t6, 16
    /* 1B2B0 8001A6B0 24A17FFF */  addiu      $at, $a1, 0x7FFF
    /* 1B2B4 8001A6B4 A0205537 */  sb         $zero, 0x5537($at)
  .L8001A6B8:
    /* 1B2B8 8001A6B8 3C028007 */  lui        $v0, %hi(D_80070308)
    /* 1B2BC 8001A6BC 24420308 */  addiu      $v0, $v0, %lo(D_80070308)
    /* 1B2C0 8001A6C0 00035040 */  sll        $t2, $v1, 1
    /* 1B2C4 8001A6C4 004A5821 */  addu       $t3, $v0, $t2
    /* 1B2C8 8001A6C8 00066040 */  sll        $t4, $a2, 1
    /* 1B2CC 8001A6CC 00034040 */  sll        $t0, $v1, 1
    /* 1B2D0 8001A6D0 016C6821 */  addu       $t5, $t3, $t4
    /* 1B2D4 8001A6D4 85AE0002 */  lh         $t6, 0x2($t5)
    /* 1B2D8 8001A6D8 00484821 */  addu       $t1, $v0, $t0
    /* 1B2DC 8001A6DC 85240000 */  lh         $a0, 0x0($t1)
    /* 1B2E0 8001A6E0 0C00035C */  jal        func_80000D70
    /* 1B2E4 8001A6E4 A7AE001A */   sh        $t6, 0x1A($sp)
    /* 1B2E8 8001A6E8 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1B2EC 8001A6EC 87A2001A */  lh         $v0, 0x1A($sp)
    /* 1B2F0 8001A6F0 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 1B2F4 8001A6F4 03E00008 */  jr         $ra
    /* 1B2F8 8001A6F8 00000000 */   nop
