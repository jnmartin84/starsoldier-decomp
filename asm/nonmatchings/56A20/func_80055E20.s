glabel func_80055E20
    /* 56A20 80055E20 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 56A24 80055E24 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 56A28 80055E28 AFA40018 */  sw         $a0, 0x18($sp)
    /* 56A2C 80055E2C AFA60020 */  sw         $a2, 0x20($sp)
    /* 56A30 80055E30 8CAE0008 */  lw         $t6, 0x8($a1)
    /* 56A34 80055E34 51C00020 */  beql       $t6, $zero, .L80055EB8
    /* 56A38 80055E38 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 56A3C 80055E3C 0C016CB0 */  jal        __allocParam
    /* 56A40 80055E40 AFA5001C */   sw        $a1, 0x1C($sp)
    /* 56A44 80055E44 8FA7001C */  lw         $a3, 0x1C($sp)
    /* 56A48 80055E48 1040001A */  beqz       $v0, .L80055EB4
    /* 56A4C 80055E4C 00403025 */   or        $a2, $v0, $zero
    /* 56A50 80055E50 8FAF0018 */  lw         $t7, 0x18($sp)
    /* 56A54 80055E54 8CF90008 */  lw         $t9, 0x8($a3)
    /* 56A58 80055E58 240A000C */  addiu      $t2, $zero, 0xC
    /* 56A5C 80055E5C 8DF8001C */  lw         $t8, 0x1C($t7)
    /* 56A60 80055E60 8F2800D8 */  lw         $t0, 0xD8($t9)
    /* 56A64 80055E64 A44A0008 */  sh         $t2, 0x8($v0)
    /* 56A68 80055E68 3C0B8009 */  lui        $t3, %hi(D_800888E8)
    /* 56A6C 80055E6C 03084821 */  addu       $t1, $t8, $t0
    /* 56A70 80055E70 AC490004 */  sw         $t1, 0x4($v0)
    /* 56A74 80055E74 916B88E8 */  lbu        $t3, %lo(D_800888E8)($t3)
    /* 56A78 80055E78 240D0040 */  addiu      $t5, $zero, 0x40
    /* 56A7C 80055E7C 93AE0023 */  lbu        $t6, 0x23($sp)
    /* 56A80 80055E80 316C0001 */  andi       $t4, $t3, 0x1
    /* 56A84 80055E84 51800004 */  beql       $t4, $zero, .L80055E98
    /* 56A88 80055E88 AC4E000C */   sw        $t6, 0xC($v0)
    /* 56A8C 80055E8C 10000002 */  b          .L80055E98
    /* 56A90 80055E90 AC4D000C */   sw        $t5, 0xC($v0)
    /* 56A94 80055E94 AC4E000C */  sw         $t6, 0xC($v0)
  .L80055E98:
    /* 56A98 80055E98 ACC00000 */  sw         $zero, 0x0($a2)
    /* 56A9C 80055E9C 8CEF0008 */  lw         $t7, 0x8($a3)
    /* 56AA0 80055EA0 24050003 */  addiu      $a1, $zero, 0x3
    /* 56AA4 80055EA4 8DE4000C */  lw         $a0, 0xC($t7)
    /* 56AA8 80055EA8 8C990008 */  lw         $t9, 0x8($a0)
    /* 56AAC 80055EAC 0320F809 */  jalr       $t9
    /* 56AB0 80055EB0 00000000 */   nop
  .L80055EB4:
    /* 56AB4 80055EB4 8FBF0014 */  lw         $ra, 0x14($sp)
  .L80055EB8:
    /* 56AB8 80055EB8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 56ABC 80055EBC 03E00008 */  jr         $ra
    /* 56AC0 80055EC0 00000000 */   nop
    /* 56AC4 80055EC4 00000000 */  nop
    /* 56AC8 80055EC8 00000000 */  nop
    /* 56ACC 80055ECC 00000000 */  nop
