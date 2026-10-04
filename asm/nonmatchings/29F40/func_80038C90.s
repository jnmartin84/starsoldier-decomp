glabel func_80038C90
    /* 39890 80038C90 3C028009 */  lui        $v0, %hi(D_80090BF0)
    /* 39894 80038C94 24420BF0 */  addiu      $v0, $v0, %lo(D_80090BF0)
    /* 39898 80038C98 AFA40000 */  sw         $a0, 0x0($sp)
    /* 3989C 80038C9C 244E7FFF */  addiu      $t6, $v0, 0x7FFF
    /* 398A0 80038CA0 91CE552A */  lbu        $t6, 0x552A($t6)
    /* 398A4 80038CA4 24417FFF */  addiu      $at, $v0, 0x7FFF
    /* 398A8 80038CA8 24587FFF */  addiu      $t8, $v0, 0x7FFF
    /* 398AC 80038CAC 25CF0001 */  addiu      $t7, $t6, 0x1
    /* 398B0 80038CB0 A02F552A */  sb         $t7, 0x552A($at)
    /* 398B4 80038CB4 24597FFF */  addiu      $t9, $v0, 0x7FFF
    /* 398B8 80038CB8 93395529 */  lbu        $t9, 0x5529($t9)
    /* 398BC 80038CBC 9318552A */  lbu        $t8, 0x552A($t8)
    /* 398C0 80038CC0 3C09800A */  lui        $t1, %hi(D_800A0C20)
    /* 398C4 80038CC4 0319082A */  slt        $at, $t8, $t9
    /* 398C8 80038CC8 14200002 */  bnez       $at, .L80038CD4
    /* 398CC 80038CCC 24417FFF */   addiu     $at, $v0, 0x7FFF
    /* 398D0 80038CD0 A020552A */  sb         $zero, 0x552A($at)
  .L80038CD4:
    /* 398D4 80038CD4 8D290C20 */  lw         $t1, %lo(D_800A0C20)($t1)
    /* 398D8 80038CD8 2408FFFF */  addiu      $t0, $zero, -0x1
    /* 398DC 80038CDC 03E00008 */  jr         $ra
    /* 398E0 80038CE0 A528002C */   sh        $t0, 0x2C($t1)
