glabel func_8001C1E8
    /* 1CDE8 8001C1E8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1CDEC 8001C1EC 3C02800A */  lui        $v0, %hi(D_8009E410)
    /* 1CDF0 8001C1F0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1CDF4 8001C1F4 2442E410 */  addiu      $v0, $v0, %lo(D_8009E410)
    /* 1CDF8 8001C1F8 00001825 */  or         $v1, $zero, $zero
    /* 1CDFC 8001C1FC 2405FFFF */  addiu      $a1, $zero, -0x1
    /* 1CE00 8001C200 24040003 */  addiu      $a0, $zero, 0x3
  .L8001C204:
    /* 1CE04 8001C204 54640004 */  bnel       $v1, $a0, .L8001C218
    /* 1CE08 8001C208 AC400000 */   sw        $zero, 0x0($v0)
    /* 1CE0C 8001C20C 10000002 */  b          .L8001C218
    /* 1CE10 8001C210 AC450000 */   sw        $a1, 0x0($v0)
    /* 1CE14 8001C214 AC400000 */  sw         $zero, 0x0($v0)
  .L8001C218:
    /* 1CE18 8001C218 24630001 */  addiu      $v1, $v1, 0x1
    /* 1CE1C 8001C21C 00037400 */  sll        $t6, $v1, 16
    /* 1CE20 8001C220 000E1C03 */  sra        $v1, $t6, 16
    /* 1CE24 8001C224 28610004 */  slti       $at, $v1, 0x4
    /* 1CE28 8001C228 1420FFF6 */  bnez       $at, .L8001C204
    /* 1CE2C 8001C22C 24420008 */   addiu     $v0, $v0, 0x8
    /* 1CE30 8001C230 0C0001A0 */  jal        func_80000680
    /* 1CE34 8001C234 00000000 */   nop
    /* 1CE38 8001C238 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1CE3C 8001C23C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1CE40 8001C240 03E00008 */  jr         $ra
    /* 1CE44 8001C244 00000000 */   nop
