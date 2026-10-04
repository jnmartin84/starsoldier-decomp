glabel func_8004BBA0
    /* 4C7A0 8004BBA0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4C7A4 8004BBA4 00803825 */  or         $a3, $a0, $zero
    /* 4C7A8 8004BBA8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4C7AC 8004BBAC 3C040100 */  lui        $a0, (0x10054A4 >> 16)
    /* 4C7B0 8004BBB0 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4C7B4 8004BBB4 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4C7B8 8004BBB8 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4C7BC 8004BBBC 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4C7C0 8004BBC0 348454A4 */  ori        $a0, $a0, (0x10054A4 & 0xFFFF)
    /* 4C7C4 8004BBC4 0C008B3C */  jal        func_80022CF0
    /* 4C7C8 8004BBC8 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4C7CC 8004BBCC 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4C7D0 8004BBD0 44800000 */  mtc1       $zero, $fv0
    /* 4C7D4 8004BBD4 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4C7D8 8004BBD8 24040001 */  addiu      $a0, $zero, 0x1
    /* 4C7DC 8004BBDC 2405FFF6 */  addiu      $a1, $zero, -0xA
    /* 4C7E0 8004BBE0 ACE2009C */  sw         $v0, 0x9C($a3)
    /* 4C7E4 8004BBE4 A4EE00AC */  sh         $t6, 0xAC($a3)
    /* 4C7E8 8004BBE8 E4E00038 */  swc1       $fv0, 0x38($a3)
    /* 4C7EC 8004BBEC 0C0101BA */  jal        func_800406E8
    /* 4C7F0 8004BBF0 E4E00080 */   swc1      $fv0, 0x80($a3)
    /* 4C7F4 8004BBF4 44822000 */  mtc1       $v0, $ft0
    /* 4C7F8 8004BBF8 3C0140C0 */  lui        $at, (0x40C00000 >> 16)
    /* 4C7FC 8004BBFC 44814000 */  mtc1       $at, $ft2
    /* 4C800 8004BC00 468021A0 */  cvt.s.w    $ft1, $ft0
    /* 4C804 8004BC04 44805000 */  mtc1       $zero, $ft3
    /* 4C808 8004BC08 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4C80C 8004BC0C 24020001 */  addiu      $v0, $zero, 0x1
    /* 4C810 8004BC10 46083002 */  mul.s      $fv0, $ft1, $ft2
    /* 4C814 8004BC14 460A003C */  c.lt.s     $fv0, $ft3
    /* 4C818 8004BC18 E4E0004C */  swc1       $fv0, 0x4C($a3)
    /* 4C81C 8004BC1C 45000003 */  bc1f       .L8004BC2C
    /* 4C820 8004BC20 00000000 */   nop
    /* 4C824 8004BC24 10000001 */  b          .L8004BC2C
    /* 4C828 8004BC28 2402FFFF */   addiu     $v0, $zero, -0x1
  .L8004BC2C:
    /* 4C82C 8004BC2C 44829000 */  mtc1       $v0, $ft5
    /* 4C830 8004BC30 3C0141F0 */  lui        $at, (0x41F00000 >> 16)
    /* 4C834 8004BC34 44818000 */  mtc1       $at, $ft4
    /* 4C838 8004BC38 46809120 */  cvt.s.w    $ft0, $ft5
    /* 4C83C 8004BC3C C4E8004C */  lwc1       $ft2, 0x4C($a3)
    /* 4C840 8004BC40 46048182 */  mul.s      $ft1, $ft4, $ft0
    /* 4C844 8004BC44 46064280 */  add.s      $ft3, $ft2, $ft1
    /* 4C848 8004BC48 E4EA004C */  swc1       $ft3, 0x4C($a3)
    /* 4C84C 8004BC4C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4C850 8004BC50 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4C854 8004BC54 03E00008 */  jr         $ra
    /* 4C858 8004BC58 00000000 */   nop
