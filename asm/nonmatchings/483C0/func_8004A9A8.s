glabel func_8004A9A8
    /* 4B5A8 8004A9A8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4B5AC 8004A9AC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4B5B0 8004A9B0 8C8E0084 */  lw         $t6, 0x84($a0)
    /* 4B5B4 8004A9B4 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 4B5B8 8004A9B8 31CF0010 */  andi       $t7, $t6, 0x10
    /* 4B5BC 8004A9BC 15E00011 */  bnez       $t7, .L8004AA04
    /* 4B5C0 8004A9C0 00000000 */   nop
    /* 4B5C4 8004A9C4 C4840080 */  lwc1       $ft0, 0x80($a0)
    /* 4B5C8 8004A9C8 44813000 */  mtc1       $at, $ft1
    /* 4B5CC 8004A9CC 44808000 */  mtc1       $zero, $ft4
    /* 4B5D0 8004A9D0 3C058008 */  lui        $a1, %hi(D_8007E5E0)
    /* 4B5D4 8004A9D4 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* 4B5D8 8004A9D8 24A5E5E0 */  addiu      $a1, $a1, %lo(D_8007E5E0)
    /* 4B5DC 8004A9DC E4880080 */  swc1       $ft2, 0x80($a0)
    /* 4B5E0 8004A9E0 C48A0080 */  lwc1       $ft3, 0x80($a0)
    /* 4B5E4 8004A9E4 4610503C */  c.lt.s     $ft3, $ft4
    /* 4B5E8 8004A9E8 00000000 */  nop
    /* 4B5EC 8004A9EC 45000005 */  bc1f       .L8004AA04
    /* 4B5F0 8004A9F0 00000000 */   nop
    /* 4B5F4 8004A9F4 0C011DF0 */  jal        func_800477C0
    /* 4B5F8 8004A9F8 24060001 */   addiu     $a2, $zero, 0x1
    /* 4B5FC 8004A9FC 10000004 */  b          .L8004AA10
    /* 4B600 8004AA00 8FBF0014 */   lw        $ra, 0x14($sp)
  .L8004AA04:
    /* 4B604 8004AA04 0C0120BA */  jal        func_800482E8
    /* 4B608 8004AA08 00000000 */   nop
    /* 4B60C 8004AA0C 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8004AA10:
    /* 4B610 8004AA10 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4B614 8004AA14 03E00008 */  jr         $ra
    /* 4B618 8004AA18 00000000 */   nop
