glabel func_80054D88
    /* 55988 80054D88 3C02800B */  lui        $v0, %hi(D_800ABC00)
    /* 5598C 80054D8C 2442BC00 */  addiu      $v0, $v0, %lo(D_800ABC00)
    /* 55990 80054D90 904E0018 */  lbu        $t6, 0x18($v0)
    /* 55994 80054D94 308500FF */  andi       $a1, $a0, 0xFF
    /* 55998 80054D98 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 5599C 80054D9C 01C5082A */  slt        $at, $t6, $a1
    /* 559A0 80054DA0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 559A4 80054DA4 10200006 */  beqz       $at, .L80054DC0
    /* 559A8 80054DA8 AFA40018 */   sw        $a0, 0x18($sp)
    /* 559AC 80054DAC A0450018 */  sb         $a1, 0x18($v0)
    /* 559B0 80054DB0 0C0038A6 */  jal        func_8000E298
    /* 559B4 80054DB4 24040001 */   addiu     $a0, $zero, 0x1
    /* 559B8 80054DB8 10000002 */  b          .L80054DC4
    /* 559BC 80054DBC 24020001 */   addiu     $v0, $zero, 0x1
  .L80054DC0:
    /* 559C0 80054DC0 00001025 */  or         $v0, $zero, $zero
  .L80054DC4:
    /* 559C4 80054DC4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 559C8 80054DC8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 559CC 80054DCC 03E00008 */  jr         $ra
    /* 559D0 80054DD0 00000000 */   nop
