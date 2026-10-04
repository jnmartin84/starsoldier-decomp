glabel func_8001B23C
    /* 1BE3C 8001B23C 27BDFFC8 */  addiu      $sp, $sp, -0x38
    /* 1BE40 8001B240 AFBF0034 */  sw         $ra, 0x34($sp)
    /* 1BE44 8001B244 AFB70030 */  sw         $s7, 0x30($sp)
    /* 1BE48 8001B248 AFB6002C */  sw         $s6, 0x2C($sp)
    /* 1BE4C 8001B24C AFB50028 */  sw         $s5, 0x28($sp)
    /* 1BE50 8001B250 AFB40024 */  sw         $s4, 0x24($sp)
    /* 1BE54 8001B254 AFB30020 */  sw         $s3, 0x20($sp)
    /* 1BE58 8001B258 AFB2001C */  sw         $s2, 0x1C($sp)
    /* 1BE5C 8001B25C AFB10018 */  sw         $s1, 0x18($sp)
    /* 1BE60 8001B260 0C006B86 */  jal        func_8001AE18
    /* 1BE64 8001B264 AFB00014 */   sw        $s0, 0x14($sp)
    /* 1BE68 8001B268 3C108009 */  lui        $s0, %hi(D_80090C08)
    /* 1BE6C 8001B26C 3C178007 */  lui        $s7, %hi(D_8007036C)
    /* 1BE70 8001B270 3C148007 */  lui        $s4, %hi(D_80070380)
    /* 1BE74 8001B274 26100C08 */  addiu      $s0, $s0, %lo(D_80090C08)
    /* 1BE78 8001B278 26940380 */  addiu      $s4, $s4, %lo(D_80070380)
    /* 1BE7C 8001B27C 26F7036C */  addiu      $s7, $s7, %lo(D_8007036C)
    /* 1BE80 8001B280 00008825 */  or         $s1, $zero, $zero
    /* 1BE84 8001B284 2416FFFF */  addiu      $s6, $zero, -0x1
    /* 1BE88 8001B288 2415002C */  addiu      $s5, $zero, 0x2C
    /* 1BE8C 8001B28C 3C134200 */  lui        $s3, (0x42000000 >> 16)
    /* 1BE90 8001B290 3C128000 */  lui        $s2, (0x80000000 >> 16)
  .L8001B294:
    /* 1BE94 8001B294 8E020158 */  lw         $v0, 0x158($s0)
    /* 1BE98 8001B298 00527024 */  and        $t6, $v0, $s2
    /* 1BE9C 8001B29C 11C0001F */  beqz       $t6, .L8001B31C
    /* 1BEA0 8001B2A0 00537824 */   and       $t7, $v0, $s3
    /* 1BEA4 8001B2A4 51E0001E */  beql       $t7, $zero, .L8001B320
    /* 1BEA8 8001B2A8 26310001 */   addiu     $s1, $s1, 0x1
    /* 1BEAC 8001B2AC 86180168 */  lh         $t8, 0x168($s0)
    /* 1BEB0 8001B2B0 03150019 */  multu      $t8, $s5
    /* 1BEB4 8001B2B4 0000C812 */  mflo       $t9
    /* 1BEB8 8001B2B8 02991021 */  addu       $v0, $s4, $t9
    /* 1BEBC 8001B2BC 90480025 */  lbu        $t0, 0x25($v0)
    /* 1BEC0 8001B2C0 15000005 */  bnez       $t0, .L8001B2D8
    /* 1BEC4 8001B2C4 00000000 */   nop
    /* 1BEC8 8001B2C8 96090164 */  lhu        $t1, 0x164($s0)
    /* 1BECC 8001B2CC 312A0002 */  andi       $t2, $t1, 0x2
    /* 1BED0 8001B2D0 51400006 */  beql       $t2, $zero, .L8001B2EC
    /* 1BED4 8001B2D4 80430026 */   lb        $v1, 0x26($v0)
  .L8001B2D8:
    /* 1BED8 8001B2D8 0C006B92 */  jal        func_8001AE48
    /* 1BEDC 8001B2DC 02002025 */   or        $a0, $s0, $zero
    /* 1BEE0 8001B2E0 1000000F */  b          .L8001B320
    /* 1BEE4 8001B2E4 26310001 */   addiu     $s1, $s1, 0x1
    /* 1BEE8 8001B2E8 80430026 */  lb         $v1, 0x26($v0)
  .L8001B2EC:
    /* 1BEEC 8001B2EC 02002025 */  or         $a0, $s0, $zero
    /* 1BEF0 8001B2F0 12C30008 */  beq        $s6, $v1, .L8001B314
    /* 1BEF4 8001B2F4 00035880 */   sll       $t3, $v1, 2
    /* 1BEF8 8001B2F8 02EB6021 */  addu       $t4, $s7, $t3
    /* 1BEFC 8001B2FC 8D990000 */  lw         $t9, 0x0($t4)
    /* 1BF00 8001B300 02002025 */  or         $a0, $s0, $zero
    /* 1BF04 8001B304 0320F809 */  jalr       $t9
    /* 1BF08 8001B308 00000000 */   nop
    /* 1BF0C 8001B30C 10000004 */  b          .L8001B320
    /* 1BF10 8001B310 26310001 */   addiu     $s1, $s1, 0x1
  .L8001B314:
    /* 1BF14 8001B314 0C006A94 */  jal        func_8001AA50
    /* 1BF18 8001B318 24050001 */   addiu     $a1, $zero, 0x1
  .L8001B31C:
    /* 1BF1C 8001B31C 26310001 */  addiu      $s1, $s1, 0x1
  .L8001B320:
    /* 1BF20 8001B320 00116C00 */  sll        $t5, $s1, 16
    /* 1BF24 8001B324 000D8C03 */  sra        $s1, $t5, 16
    /* 1BF28 8001B328 2A210040 */  slti       $at, $s1, 0x40
    /* 1BF2C 8001B32C 1420FFD9 */  bnez       $at, .L8001B294
    /* 1BF30 8001B330 26100350 */   addiu     $s0, $s0, 0x350
    /* 1BF34 8001B334 8FBF0034 */  lw         $ra, 0x34($sp)
    /* 1BF38 8001B338 8FB00014 */  lw         $s0, 0x14($sp)
    /* 1BF3C 8001B33C 8FB10018 */  lw         $s1, 0x18($sp)
    /* 1BF40 8001B340 8FB2001C */  lw         $s2, 0x1C($sp)
    /* 1BF44 8001B344 8FB30020 */  lw         $s3, 0x20($sp)
    /* 1BF48 8001B348 8FB40024 */  lw         $s4, 0x24($sp)
    /* 1BF4C 8001B34C 8FB50028 */  lw         $s5, 0x28($sp)
    /* 1BF50 8001B350 8FB6002C */  lw         $s6, 0x2C($sp)
    /* 1BF54 8001B354 8FB70030 */  lw         $s7, 0x30($sp)
    /* 1BF58 8001B358 03E00008 */  jr         $ra
    /* 1BF5C 8001B35C 27BD0038 */   addiu     $sp, $sp, 0x38
