glabel func_8003EE20
    /* 3FA20 8003EE20 3C038014 */  lui        $v1, %hi(D_80139300)
    /* 3FA24 8003EE24 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 3FA28 8003EE28 2482FFE0 */  addiu      $v0, $a0, -0x20
    /* 3FA2C 8003EE2C 24639300 */  addiu      $v1, $v1, %lo(D_80139300)
    /* 3FA30 8003EE30 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3FA34 8003EE34 0043082B */  sltu       $at, $v0, $v1
    /* 3FA38 8003EE38 00803825 */  or         $a3, $a0, $zero
    /* 3FA3C 8003EE3C 8C45000C */  lw         $a1, 0xC($v0)
    /* 3FA40 8003EE40 14200005 */  bnez       $at, .L8003EE58
    /* 3FA44 8003EE44 8C460010 */   lw        $a2, 0x10($v0)
    /* 3FA48 8003EE48 3C01001D */  lui        $at, (0x1D0000 >> 16)
    /* 3FA4C 8003EE4C 00617021 */  addu       $t6, $v1, $at
    /* 3FA50 8003EE50 004E082B */  sltu       $at, $v0, $t6
    /* 3FA54 8003EE54 1420000A */  bnez       $at, .L8003EE80
  .L8003EE58:
    /* 3FA58 8003EE58 24040006 */   addiu     $a0, $zero, 0x6
    /* 3FA5C 8003EE5C AFA20018 */  sw         $v0, 0x18($sp)
    /* 3FA60 8003EE60 AFA50020 */  sw         $a1, 0x20($sp)
    /* 3FA64 8003EE64 AFA6001C */  sw         $a2, 0x1C($sp)
    /* 3FA68 8003EE68 0C01557A */  jal        func_800555E8
    /* 3FA6C 8003EE6C AFA70028 */   sw        $a3, 0x28($sp)
    /* 3FA70 8003EE70 8FA20018 */  lw         $v0, 0x18($sp)
    /* 3FA74 8003EE74 8FA50020 */  lw         $a1, 0x20($sp)
    /* 3FA78 8003EE78 8FA6001C */  lw         $a2, 0x1C($sp)
    /* 3FA7C 8003EE7C 8FA70028 */  lw         $a3, 0x28($sp)
  .L8003EE80:
    /* 3FA80 8003EE80 8CAF0010 */  lw         $t7, 0x10($a1)
    /* 3FA84 8003EE84 24040007 */  addiu      $a0, $zero, 0x7
    /* 3FA88 8003EE88 544F000A */  bnel       $v0, $t7, .L8003EEB4
    /* 3FA8C 8003EE8C AFA20018 */   sw        $v0, 0x18($sp)
    /* 3FA90 8003EE90 8C580000 */  lw         $t8, 0x0($v0)
    /* 3FA94 8003EE94 54F80007 */  bnel       $a3, $t8, .L8003EEB4
    /* 3FA98 8003EE98 AFA20018 */   sw        $v0, 0x18($sp)
    /* 3FA9C 8003EE9C 50C0000C */  beql       $a2, $zero, .L8003EED0
    /* 3FAA0 8003EEA0 8CA80008 */   lw        $t0, 0x8($a1)
    /* 3FAA4 8003EEA4 8CD9000C */  lw         $t9, 0xC($a2)
    /* 3FAA8 8003EEA8 50590009 */  beql       $v0, $t9, .L8003EED0
    /* 3FAAC 8003EEAC 8CA80008 */   lw        $t0, 0x8($a1)
    /* 3FAB0 8003EEB0 AFA20018 */  sw         $v0, 0x18($sp)
  .L8003EEB4:
    /* 3FAB4 8003EEB4 AFA50020 */  sw         $a1, 0x20($sp)
    /* 3FAB8 8003EEB8 0C01557A */  jal        func_800555E8
    /* 3FABC 8003EEBC AFA6001C */   sw        $a2, 0x1C($sp)
    /* 3FAC0 8003EEC0 8FA20018 */  lw         $v0, 0x18($sp)
    /* 3FAC4 8003EEC4 8FA50020 */  lw         $a1, 0x20($sp)
    /* 3FAC8 8003EEC8 8FA6001C */  lw         $a2, 0x1C($sp)
    /* 3FACC 8003EECC 8CA80008 */  lw         $t0, 0x8($a1)
  .L8003EED0:
    /* 3FAD0 8003EED0 8C490004 */  lw         $t1, 0x4($v0)
    /* 3FAD4 8003EED4 8C4B0008 */  lw         $t3, 0x8($v0)
    /* 3FAD8 8003EED8 3C04800A */  lui        $a0, %hi(D_800A1790)
    /* 3FADC 8003EEDC 01095021 */  addu       $t2, $t0, $t1
    /* 3FAE0 8003EEE0 014B6021 */  addu       $t4, $t2, $t3
    /* 3FAE4 8003EEE4 24841790 */  addiu      $a0, $a0, %lo(D_800A1790)
    /* 3FAE8 8003EEE8 ACAC0008 */  sw         $t4, 0x8($a1)
    /* 3FAEC 8003EEEC ACA60010 */  sw         $a2, 0x10($a1)
    /* 3FAF0 8003EEF0 8C830000 */  lw         $v1, 0x0($a0)
    /* 3FAF4 8003EEF4 50430006 */  beql       $v0, $v1, .L8003EF10
    /* 3FAF8 8003EEF8 AC850000 */   sw        $a1, 0x0($a0)
    /* 3FAFC 8003EEFC 8C6D0008 */  lw         $t5, 0x8($v1)
    /* 3FB00 8003EF00 01AC082B */  sltu       $at, $t5, $t4
    /* 3FB04 8003EF04 10200002 */  beqz       $at, .L8003EF10
    /* 3FB08 8003EF08 00000000 */   nop
    /* 3FB0C 8003EF0C AC850000 */  sw         $a1, 0x0($a0)
  .L8003EF10:
    /* 3FB10 8003EF10 50C0000A */  beql       $a2, $zero, .L8003EF3C
    /* 3FB14 8003EF14 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 3FB18 8003EF18 ACC5000C */  sw         $a1, 0xC($a2)
    /* 3FB1C 8003EF1C 8C8F0000 */  lw         $t7, 0x0($a0)
    /* 3FB20 8003EF20 8CD90008 */  lw         $t9, 0x8($a2)
    /* 3FB24 8003EF24 8DF80008 */  lw         $t8, 0x8($t7)
    /* 3FB28 8003EF28 0319082B */  sltu       $at, $t8, $t9
    /* 3FB2C 8003EF2C 50200003 */  beql       $at, $zero, .L8003EF3C
    /* 3FB30 8003EF30 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 3FB34 8003EF34 AC860000 */  sw         $a2, 0x0($a0)
    /* 3FB38 8003EF38 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8003EF3C:
    /* 3FB3C 8003EF3C 27BD0028 */  addiu      $sp, $sp, 0x28
    /* 3FB40 8003EF40 03E00008 */  jr         $ra
    /* 3FB44 8003EF44 00000000 */   nop
