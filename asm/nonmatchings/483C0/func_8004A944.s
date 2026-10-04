glabel func_8004A944
    /* 4B544 8004A944 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4B548 8004A948 AFA40018 */  sw         $a0, 0x18($sp)
    /* 4B54C 8004A94C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4B550 8004A950 3C040100 */  lui        $a0, (0x100153C >> 16)
    /* 4B554 8004A954 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4B558 8004A958 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4B55C 8004A95C 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4B560 8004A960 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4B564 8004A964 0C008B3C */  jal        func_80022CF0
    /* 4B568 8004A968 3484153C */   ori       $a0, $a0, (0x100153C & 0xFFFF)
    /* 4B56C 8004A96C 8FA30018 */  lw         $v1, 0x18($sp)
    /* 4B570 8004A970 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4B574 8004A974 24040001 */  addiu      $a0, $zero, 0x1
    /* 4B578 8004A978 2405001E */  addiu      $a1, $zero, 0x1E
    /* 4B57C 8004A97C AC62009C */  sw         $v0, 0x9C($v1)
    /* 4B580 8004A980 0C0101BA */  jal        func_800406E8
    /* 4B584 8004A984 A46E00AC */   sh        $t6, 0xAC($v1)
    /* 4B588 8004A988 44822000 */  mtc1       $v0, $ft0
    /* 4B58C 8004A98C 8FAF0018 */  lw         $t7, 0x18($sp)
    /* 4B590 8004A990 468021A0 */  cvt.s.w    $ft1, $ft0
    /* 4B594 8004A994 E5E60080 */  swc1       $ft1, 0x80($t7)
    /* 4B598 8004A998 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4B59C 8004A99C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4B5A0 8004A9A0 03E00008 */  jr         $ra
    /* 4B5A4 8004A9A4 00000000 */   nop
