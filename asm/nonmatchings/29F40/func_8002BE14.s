glabel func_8002BE14
    /* 2CA14 8002BE14 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2CA18 8002BE18 8C630C20 */  lw         $v1, %lo(D_800A0C20)($v1)
    /* 2CA1C 8002BE1C 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 2CA20 8002BE20 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2CA24 8002BE24 AFA40020 */  sw         $a0, 0x20($sp)
    /* 2CA28 8002BE28 9062002E */  lbu        $v0, 0x2E($v1)
    /* 2CA2C 8002BE2C 24050008 */  addiu      $a1, $zero, 0x8
    /* 2CA30 8002BE30 304E0001 */  andi       $t6, $v0, 0x1
    /* 2CA34 8002BE34 11C00015 */  beqz       $t6, .L8002BE8C
    /* 2CA38 8002BE38 304FFFFE */   andi      $t7, $v0, 0xFFFE
    /* 2CA3C 8002BE3C A06F002E */  sb         $t7, 0x2E($v1)
    /* 2CA40 8002BE40 0C00A4F2 */  jal        func_800293C8
    /* 2CA44 8002BE44 8FA40020 */   lw        $a0, 0x20($sp)
    /* 2CA48 8002BE48 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2CA4C 8002BE4C 8C630C20 */  lw         $v1, %lo(D_800A0C20)($v1)
    /* 2CA50 8002BE50 8C640000 */  lw         $a0, 0x0($v1)
    /* 2CA54 8002BE54 24980004 */  addiu      $t8, $a0, 0x4
    /* 2CA58 8002BE58 AC780000 */  sw         $t8, 0x0($v1)
    /* 2CA5C 8002BE5C 0C00A4F0 */  jal        func_800293C0
    /* 2CA60 8002BE60 AFA2001C */   sw        $v0, 0x1C($sp)
    /* 2CA64 8002BE64 8FA7001C */  lw         $a3, 0x1C($sp)
    /* 2CA68 8002BE68 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2CA6C 8002BE6C ACE20000 */  sw         $v0, 0x0($a3)
    /* 2CA70 8002BE70 8C630C20 */  lw         $v1, %lo(D_800A0C20)($v1)
    /* 2CA74 8002BE74 8C640000 */  lw         $a0, 0x0($v1)
    /* 2CA78 8002BE78 24990004 */  addiu      $t9, $a0, 0x4
    /* 2CA7C 8002BE7C 0C00A4F0 */  jal        func_800293C0
    /* 2CA80 8002BE80 AC790000 */   sw        $t9, 0x0($v1)
    /* 2CA84 8002BE84 8FA7001C */  lw         $a3, 0x1C($sp)
    /* 2CA88 8002BE88 ACE20004 */  sw         $v0, 0x4($a3)
  .L8002BE8C:
    /* 2CA8C 8002BE8C 3C02800B */  lui        $v0, %hi(D_800A9517)
    /* 2CA90 8002BE90 90429517 */  lbu        $v0, %lo(D_800A9517)($v0)
    /* 2CA94 8002BE94 8FA80020 */  lw         $t0, 0x20($sp)
    /* 2CA98 8002BE98 3C04800A */  lui        $a0, %hi(D_800A0C20)
    /* 2CA9C 8002BE9C 28410004 */  slti       $at, $v0, 0x4
    /* 2CAA0 8002BEA0 1420000D */  bnez       $at, .L8002BED8
    /* 2CAA4 8002BEA4 00024880 */   sll       $t1, $v0, 2
    /* 2CAA8 8002BEA8 8D070000 */  lw         $a3, 0x0($t0)
    /* 2CAAC 8002BEAC 8C840C20 */  lw         $a0, %lo(D_800A0C20)($a0)
    /* 2CAB0 8002BEB0 8D060004 */  lw         $a2, 0x4($t0)
    /* 2CAB4 8002BEB4 00E95021 */  addu       $t2, $a3, $t1
    /* 2CAB8 8002BEB8 0C00A4DC */  jal        func_80029370
    /* 2CABC 8002BEBC 8D45FFF0 */   lw        $a1, -0x10($t2)
    /* 2CAC0 8002BEC0 0C00A4FD */  jal        func_800293F4
    /* 2CAC4 8002BEC4 8FA40020 */   lw        $a0, 0x20($sp)
    /* 2CAC8 8002BEC8 3C0C800A */  lui        $t4, %hi(D_800A0C20)
    /* 2CACC 8002BECC 8D8C0C20 */  lw         $t4, %lo(D_800A0C20)($t4)
    /* 2CAD0 8002BED0 240BFFFF */  addiu      $t3, $zero, -0x1
    /* 2CAD4 8002BED4 A58B002C */  sh         $t3, 0x2C($t4)
  .L8002BED8:
    /* 2CAD8 8002BED8 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2CADC 8002BEDC 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 2CAE0 8002BEE0 03E00008 */  jr         $ra
    /* 2CAE4 8002BEE4 00000000 */   nop
