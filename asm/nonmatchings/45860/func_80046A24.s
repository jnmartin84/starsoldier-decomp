glabel func_80046A24
    /* 47624 80046A24 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 47628 80046A28 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4762C 80046A2C 3C04007C */  lui        $a0, %hi(D_7BDDE0)
    /* 47630 80046A30 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 47634 80046A34 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 47638 80046A38 0C014E41 */  jal        func_80053904
    /* 4763C 80046A3C 2484DDE0 */   addiu     $a0, $a0, %lo(D_7BDDE0)
    /* 47640 80046A40 3C06800A */  lui        $a2, %hi(D_800A38E0)
    /* 47644 80046A44 24C638E0 */  addiu      $a2, $a2, %lo(D_800A38E0)
    /* 47648 80046A48 3C04007C */  lui        $a0, %hi(D_7C6F10)
    /* 4764C 80046A4C 3C05007D */  lui        $a1, %hi(D_7CBA50)
    /* 47650 80046A50 ACC20000 */  sw         $v0, 0x0($a2)
    /* 47654 80046A54 24A5BA50 */  addiu      $a1, $a1, %lo(D_7CBA50)
    /* 47658 80046A58 0C014E41 */  jal        func_80053904
    /* 4765C 80046A5C 24846F10 */   addiu     $a0, $a0, %lo(D_7C6F10)
    /* 47660 80046A60 3C06800A */  lui        $a2, %hi(D_800A38E0)
    /* 47664 80046A64 44802000 */  mtc1       $zero, $ft0
    /* 47668 80046A68 24C638E0 */  addiu      $a2, $a2, %lo(D_800A38E0)
    /* 4766C 80046A6C 3C03800A */  lui        $v1, %hi(D_800A38F0)
    /* 47670 80046A70 ACC20004 */  sw         $v0, 0x4($a2)
    /* 47674 80046A74 A4C00008 */  sh         $zero, 0x8($a2)
    /* 47678 80046A78 246338F0 */  addiu      $v1, $v1, %lo(D_800A38F0)
    /* 4767C 80046A7C 00002025 */  or         $a0, $zero, $zero
    /* 47680 80046A80 E4C4000C */  swc1       $ft0, 0xC($a2)
  .L80046A84:
    /* 47684 80046A84 24840001 */  addiu      $a0, $a0, 0x1
    /* 47688 80046A88 00047400 */  sll        $t6, $a0, 16
    /* 4768C 80046A8C 000E2403 */  sra        $a0, $t6, 16
    /* 47690 80046A90 28810060 */  slti       $at, $a0, 0x60
    /* 47694 80046A94 246300BC */  addiu      $v1, $v1, 0xBC
    /* 47698 80046A98 AC60FFC8 */  sw         $zero, -0x38($v1)
    /* 4769C 80046A9C AC60FF4C */  sw         $zero, -0xB4($v1)
    /* 476A0 80046AA0 AC60FF50 */  sw         $zero, -0xB0($v1)
    /* 476A4 80046AA4 AC60FFE0 */  sw         $zero, -0x20($v1)
    /* 476A8 80046AA8 AC60FF48 */  sw         $zero, -0xB8($v1)
    /* 476AC 80046AAC 1420FFF5 */  bnez       $at, .L80046A84
    /* 476B0 80046AB0 AC60FF44 */   sw        $zero, -0xBC($v1)
    /* 476B4 80046AB4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 476B8 80046AB8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 476BC 80046ABC 03E00008 */  jr         $ra
    /* 476C0 80046AC0 00000000 */   nop
