glabel func_8000B214
    /* BE14 8000B214 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* BE18 8000B218 AFBF0024 */  sw         $ra, 0x24($sp)
    /* BE1C 8000B21C AFB00020 */  sw         $s0, 0x20($sp)
    /* BE20 8000B220 AFA40028 */  sw         $a0, 0x28($sp)
    /* BE24 8000B224 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* BE28 8000B228 44813000 */  mtc1       $at, $ft1
    /* BE2C 8000B22C C4A4001C */  lwc1       $ft0, 0x1C($a1)
    /* BE30 8000B230 44805000 */  mtc1       $zero, $ft3
    /* BE34 8000B234 00A08025 */  or         $s0, $a1, $zero
    /* BE38 8000B238 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* BE3C 8000B23C 3C04800B */  lui        $a0, %hi(D_800A9470)
    /* BE40 8000B240 E4A8001C */  swc1       $ft2, 0x1C($a1)
    /* BE44 8000B244 C4B0001C */  lwc1       $ft4, 0x1C($a1)
    /* BE48 8000B248 460A803E */  c.le.s     $ft4, $ft3
    /* BE4C 8000B24C 00000000 */  nop
    /* BE50 8000B250 45020027 */  bc1fl      .L8000B2F0
    /* BE54 8000B254 8FBF0024 */   lw        $ra, 0x24($sp)
    /* BE58 8000B258 8CA50004 */  lw         $a1, 0x4($a1)
    /* BE5C 8000B25C 24849470 */  addiu      $a0, $a0, %lo(D_800A9470)
    /* BE60 8000B260 24060038 */  addiu      $a2, $zero, 0x38
    /* BE64 8000B264 24AE0038 */  addiu      $t6, $a1, 0x38
    /* BE68 8000B268 0C016E78 */  jal        memcpy
    /* BE6C 8000B26C AE0E0004 */   sw        $t6, 0x4($s0)
    /* BE70 8000B270 8FA40028 */  lw         $a0, 0x28($sp)
    /* BE74 8000B274 960F0008 */  lhu        $t7, 0x8($s0)
    /* BE78 8000B278 00003025 */  or         $a2, $zero, $zero
    /* BE7C 8000B27C 00003825 */  or         $a3, $zero, $zero
    /* BE80 8000B280 24850070 */  addiu      $a1, $a0, 0x70
    /* BE84 8000B284 0C011CCE */  jal        func_80047338
    /* BE88 8000B288 AFAF0010 */   sw        $t7, 0x10($sp)
    /* BE8C 8000B28C 8218000B */  lb         $t8, 0xB($s0)
    /* BE90 8000B290 C6120020 */  lwc1       $ft5, 0x20($s0)
    /* BE94 8000B294 2719FFFF */  addiu      $t9, $t8, -0x1
    /* BE98 8000B298 A219000B */  sb         $t9, 0xB($s0)
    /* BE9C 8000B29C 8208000B */  lb         $t0, 0xB($s0)
    /* BEA0 8000B2A0 E612001C */  swc1       $ft5, 0x1C($s0)
    /* BEA4 8000B2A4 5D000012 */  bgtzl      $t0, .L8000B2F0
    /* BEA8 8000B2A8 8FBF0024 */   lw        $ra, 0x24($sp)
    /* BEAC 8000B2AC 8202000C */  lb         $v0, 0xC($s0)
    /* BEB0 8000B2B0 2401FFFF */  addiu      $at, $zero, -0x1
    /* BEB4 8000B2B4 10410009 */  beq        $v0, $at, .L8000B2DC
    /* BEB8 8000B2B8 2449FFFF */   addiu     $t1, $v0, -0x1
    /* BEBC 8000B2BC A209000C */  sb         $t1, 0xC($s0)
    /* BEC0 8000B2C0 820A000C */  lb         $t2, 0xC($s0)
    /* BEC4 8000B2C4 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* BEC8 8000B2C8 5D400005 */  bgtzl      $t2, .L8000B2E0
    /* BECC 8000B2CC 8E0B0000 */   lw        $t3, 0x0($s0)
    /* BED0 8000B2D0 44812000 */  mtc1       $at, $ft0
    /* BED4 8000B2D4 10000005 */  b          .L8000B2EC
    /* BED8 8000B2D8 E604001C */   swc1      $ft0, 0x1C($s0)
  .L8000B2DC:
    /* BEDC 8000B2DC 8E0B0000 */  lw         $t3, 0x0($s0)
  .L8000B2E0:
    /* BEE0 8000B2E0 820C000A */  lb         $t4, 0xA($s0)
    /* BEE4 8000B2E4 AE0B0004 */  sw         $t3, 0x4($s0)
    /* BEE8 8000B2E8 A20C000B */  sb         $t4, 0xB($s0)
  .L8000B2EC:
    /* BEEC 8000B2EC 8FBF0024 */  lw         $ra, 0x24($sp)
  .L8000B2F0:
    /* BEF0 8000B2F0 8FB00020 */  lw         $s0, 0x20($sp)
    /* BEF4 8000B2F4 27BD0028 */  addiu      $sp, $sp, 0x28
    /* BEF8 8000B2F8 03E00008 */  jr         $ra
    /* BEFC 8000B2FC 00000000 */   nop
