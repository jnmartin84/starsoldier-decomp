glabel func_8001BDD4
    /* 1C9D4 8001BDD4 3C0E800B */  lui        $t6, %hi(D_800A94FC)
    /* 1C9D8 8001BDD8 95CE94FC */  lhu        $t6, %lo(D_800A94FC)($t6)
    /* 1C9DC 8001BDDC 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 1C9E0 8001BDE0 AFBF0024 */  sw         $ra, 0x24($sp)
    /* 1C9E4 8001BDE4 31CF0046 */  andi       $t7, $t6, 0x46
    /* 1C9E8 8001BDE8 AFB20020 */  sw         $s2, 0x20($sp)
    /* 1C9EC 8001BDEC AFB1001C */  sw         $s1, 0x1C($sp)
    /* 1C9F0 8001BDF0 15E00058 */  bnez       $t7, .L8001BF54
    /* 1C9F4 8001BDF4 AFB00018 */   sw        $s0, 0x18($sp)
    /* 1C9F8 8001BDF8 0C006E4C */  jal        func_8001B930
    /* 1C9FC 8001BDFC 00002025 */   or        $a0, $zero, $zero
    /* 1CA00 8001BE00 10400013 */  beqz       $v0, .L8001BE50
    /* 1CA04 8001BE04 3C11800A */   lui       $s1, %hi(D_8009E130)
    /* 1CA08 8001BE08 2631E130 */  addiu      $s1, $s1, %lo(D_8009E130)
    /* 1CA0C 8001BE0C 8E30000C */  lw         $s0, 0xC($s1)
  .L8001BE10:
    /* 1CA10 8001BE10 8E180010 */  lw         $t8, 0x10($s0)
    /* 1CA14 8001BE14 53000005 */  beql       $t8, $zero, .L8001BE2C
    /* 1CA18 8001BE18 96390018 */   lhu       $t9, 0x18($s1)
    /* 1CA1C 8001BE1C 0C006EBC */  jal        func_8001BAF0
    /* 1CA20 8001BE20 02002025 */   or        $a0, $s0, $zero
    /* 1CA24 8001BE24 8E30000C */  lw         $s0, 0xC($s1)
    /* 1CA28 8001BE28 96390018 */  lhu        $t9, 0x18($s1)
  .L8001BE2C:
    /* 1CA2C 8001BE2C 96080004 */  lhu        $t0, 0x4($s0)
    /* 1CA30 8001BE30 260A0028 */  addiu      $t2, $s0, 0x28
    /* 1CA34 8001BE34 AE2A000C */  sw         $t2, 0xC($s1)
    /* 1CA38 8001BE38 03284825 */  or         $t1, $t9, $t0
    /* 1CA3C 8001BE3C A6290018 */  sh         $t1, 0x18($s1)
    /* 1CA40 8001BE40 0C006E4C */  jal        func_8001B930
    /* 1CA44 8001BE44 00002025 */   or        $a0, $zero, $zero
    /* 1CA48 8001BE48 5440FFF1 */  bnel       $v0, $zero, .L8001BE10
    /* 1CA4C 8001BE4C 8E30000C */   lw        $s0, 0xC($s1)
  .L8001BE50:
    /* 1CA50 8001BE50 3C11800A */  lui        $s1, %hi(D_8009E130)
    /* 1CA54 8001BE54 2631E130 */  addiu      $s1, $s1, %lo(D_8009E130)
    /* 1CA58 8001BE58 0C006E4C */  jal        func_8001B930
    /* 1CA5C 8001BE5C 24040001 */   addiu     $a0, $zero, 0x1
    /* 1CA60 8001BE60 10400019 */  beqz       $v0, .L8001BEC8
    /* 1CA64 8001BE64 3C12800A */   lui       $s2, %hi(D_800A0C30)
    /* 1CA68 8001BE68 26520C30 */  addiu      $s2, $s2, %lo(D_800A0C30)
    /* 1CA6C 8001BE6C 8E300010 */  lw         $s0, 0x10($s1)
  .L8001BE70:
    /* 1CA70 8001BE70 8E0B0010 */  lw         $t3, 0x10($s0)
    /* 1CA74 8001BE74 5160000B */  beql       $t3, $zero, .L8001BEA4
    /* 1CA78 8001BE78 962C0018 */   lhu       $t4, 0x18($s1)
    /* 1CA7C 8001BE7C C6440074 */  lwc1       $ft0, 0x74($s2)
    /* 1CA80 8001BE80 C6060000 */  lwc1       $ft1, 0x0($s0)
    /* 1CA84 8001BE84 4606203C */  c.lt.s     $ft0, $ft1
    /* 1CA88 8001BE88 00000000 */  nop
    /* 1CA8C 8001BE8C 4501000E */  bc1t       .L8001BEC8
    /* 1CA90 8001BE90 00000000 */   nop
    /* 1CA94 8001BE94 0C006EBC */  jal        func_8001BAF0
    /* 1CA98 8001BE98 02002025 */   or        $a0, $s0, $zero
    /* 1CA9C 8001BE9C 8E300010 */  lw         $s0, 0x10($s1)
    /* 1CAA0 8001BEA0 962C0018 */  lhu        $t4, 0x18($s1)
  .L8001BEA4:
    /* 1CAA4 8001BEA4 960D0004 */  lhu        $t5, 0x4($s0)
    /* 1CAA8 8001BEA8 260F0028 */  addiu      $t7, $s0, 0x28
    /* 1CAAC 8001BEAC AE2F0010 */  sw         $t7, 0x10($s1)
    /* 1CAB0 8001BEB0 018D7025 */  or         $t6, $t4, $t5
    /* 1CAB4 8001BEB4 A62E0018 */  sh         $t6, 0x18($s1)
    /* 1CAB8 8001BEB8 0C006E4C */  jal        func_8001B930
    /* 1CABC 8001BEBC 24040001 */   addiu     $a0, $zero, 0x1
    /* 1CAC0 8001BEC0 5440FFEB */  bnel       $v0, $zero, .L8001BE70
    /* 1CAC4 8001BEC4 8E300010 */   lw        $s0, 0x10($s1)
  .L8001BEC8:
    /* 1CAC8 8001BEC8 3C12800A */  lui        $s2, %hi(D_800A0C30)
    /* 1CACC 8001BECC 26520C30 */  addiu      $s2, $s2, %lo(D_800A0C30)
    /* 1CAD0 8001BED0 0C006E4C */  jal        func_8001B930
    /* 1CAD4 8001BED4 24040002 */   addiu     $a0, $zero, 0x2
    /* 1CAD8 8001BED8 1040001C */  beqz       $v0, .L8001BF4C
    /* 1CADC 8001BEDC 00000000 */   nop
    /* 1CAE0 8001BEE0 8E300014 */  lw         $s0, 0x14($s1)
  .L8001BEE4:
    /* 1CAE4 8001BEE4 8E180010 */  lw         $t8, 0x10($s0)
    /* 1CAE8 8001BEE8 5300000F */  beql       $t8, $zero, .L8001BF28
    /* 1CAEC 8001BEEC 96290018 */   lhu       $t1, 0x18($s1)
    /* 1CAF0 8001BEF0 86020022 */  lh         $v0, 0x22($s0)
    /* 1CAF4 8001BEF4 86430082 */  lh         $v1, 0x82($s2)
    /* 1CAF8 8001BEF8 0043082A */  slt        $at, $v0, $v1
    /* 1CAFC 8001BEFC 14200013 */  bnez       $at, .L8001BF4C
    /* 1CB00 8001BF00 00000000 */   nop
    /* 1CB04 8001BF04 86590084 */  lh         $t9, 0x84($s2)
    /* 1CB08 8001BF08 00794021 */  addu       $t0, $v1, $t9
    /* 1CB0C 8001BF0C 0048082A */  slt        $at, $v0, $t0
    /* 1CB10 8001BF10 1020000E */  beqz       $at, .L8001BF4C
    /* 1CB14 8001BF14 00000000 */   nop
    /* 1CB18 8001BF18 0C006EBC */  jal        func_8001BAF0
    /* 1CB1C 8001BF1C 02002025 */   or        $a0, $s0, $zero
    /* 1CB20 8001BF20 8E300014 */  lw         $s0, 0x14($s1)
    /* 1CB24 8001BF24 96290018 */  lhu        $t1, 0x18($s1)
  .L8001BF28:
    /* 1CB28 8001BF28 960A0004 */  lhu        $t2, 0x4($s0)
    /* 1CB2C 8001BF2C 260C0028 */  addiu      $t4, $s0, 0x28
    /* 1CB30 8001BF30 AE2C0014 */  sw         $t4, 0x14($s1)
    /* 1CB34 8001BF34 012A5825 */  or         $t3, $t1, $t2
    /* 1CB38 8001BF38 A62B0018 */  sh         $t3, 0x18($s1)
    /* 1CB3C 8001BF3C 0C006E4C */  jal        func_8001B930
    /* 1CB40 8001BF40 24040002 */   addiu     $a0, $zero, 0x2
    /* 1CB44 8001BF44 5440FFE7 */  bnel       $v0, $zero, .L8001BEE4
    /* 1CB48 8001BF48 8E300014 */   lw        $s0, 0x14($s1)
  .L8001BF4C:
    /* 1CB4C 8001BF4C 0C006EE0 */  jal        func_8001BB80
    /* 1CB50 8001BF50 00000000 */   nop
  .L8001BF54:
    /* 1CB54 8001BF54 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 1CB58 8001BF58 8FB00018 */  lw         $s0, 0x18($sp)
    /* 1CB5C 8001BF5C 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 1CB60 8001BF60 8FB20020 */  lw         $s2, 0x20($sp)
    /* 1CB64 8001BF64 03E00008 */  jr         $ra
    /* 1CB68 8001BF68 27BD0028 */   addiu     $sp, $sp, 0x28
    /* 1CB6C 8001BF6C 00000000 */  nop
