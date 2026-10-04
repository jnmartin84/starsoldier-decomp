glabel func_8003D8D0
    /* 3E4D0 8003D8D0 308600FF */  andi       $a2, $a0, 0xFF
    /* 3E4D4 8003D8D4 00067080 */  sll        $t6, $a2, 2
    /* 3E4D8 8003D8D8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 3E4DC 8003D8DC 01C67021 */  addu       $t6, $t6, $a2
    /* 3E4E0 8003D8E0 3C0F8007 */  lui        $t7, %hi(D_80076640)
    /* 3E4E4 8003D8E4 25EF6640 */  addiu      $t7, $t7, %lo(D_80076640)
    /* 3E4E8 8003D8E8 000E7080 */  sll        $t6, $t6, 2
    /* 3E4EC 8003D8EC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3E4F0 8003D8F0 AFA40018 */  sw         $a0, 0x18($sp)
    /* 3E4F4 8003D8F4 01CF1021 */  addu       $v0, $t6, $t7
    /* 3E4F8 8003D8F8 8C440000 */  lw         $a0, 0x0($v0)
    /* 3E4FC 8003D8FC 0C014E41 */  jal        func_80053904
    /* 3E500 8003D900 8C450004 */   lw        $a1, 0x4($v0)
    /* 3E504 8003D904 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 3E508 8003D908 3C01800A */  lui        $at, %hi(D_800A0C38)
    /* 3E50C 8003D90C AC220C38 */  sw         $v0, %lo(D_800A0C38)($at)
    /* 3E510 8003D910 03E00008 */  jr         $ra
    /* 3E514 8003D914 27BD0018 */   addiu     $sp, $sp, 0x18
