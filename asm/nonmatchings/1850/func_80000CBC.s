glabel func_80000CBC
    /* 18BC 80000CBC 3C028009 */  lui        $v0, %hi(D_800886F0)
    /* 18C0 80000CC0 244286F0 */  addiu      $v0, $v0, %lo(D_800886F0)
    /* 18C4 80000CC4 00001825 */  or         $v1, $zero, $zero
  .L80000CC8:
    /* 18C8 80000CC8 84440002 */  lh         $a0, 0x2($v0)
    /* 18CC 80000CCC 24630001 */  addiu      $v1, $v1, 0x1
    /* 18D0 80000CD0 00037C00 */  sll        $t7, $v1, 16
    /* 18D4 80000CD4 18800003 */  blez       $a0, .L80000CE4
    /* 18D8 80000CD8 000F1C03 */   sra       $v1, $t7, 16
    /* 18DC 80000CDC 248EFFFE */  addiu      $t6, $a0, -0x2
    /* 18E0 80000CE0 A44E0002 */  sh         $t6, 0x2($v0)
  .L80000CE4:
    /* 18E4 80000CE4 2861000D */  slti       $at, $v1, 0xD
    /* 18E8 80000CE8 1420FFF7 */  bnez       $at, .L80000CC8
    /* 18EC 80000CEC 24420004 */   addiu     $v0, $v0, 0x4
    /* 18F0 80000CF0 03E00008 */  jr         $ra
    /* 18F4 80000CF4 00000000 */   nop
