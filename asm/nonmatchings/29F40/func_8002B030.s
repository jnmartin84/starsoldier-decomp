glabel func_8002B030
    /* 2BC30 8002B030 3C07800A */  lui        $a3, %hi(D_800A0C20)
    /* 2BC34 8002B034 24E70C20 */  addiu      $a3, $a3, %lo(D_800A0C20)
    /* 2BC38 8002B038 8CE20000 */  lw         $v0, 0x0($a3)
    /* 2BC3C 8002B03C 00802825 */  or         $a1, $a0, $zero
    /* 2BC40 8002B040 9043002E */  lbu        $v1, 0x2E($v0)
    /* 2BC44 8002B044 306E0001 */  andi       $t6, $v1, 0x1
    /* 2BC48 8002B048 11C00015 */  beqz       $t6, .L8002B0A0
    /* 2BC4C 8002B04C 306FFFFE */   andi      $t7, $v1, 0xFFFE
    /* 2BC50 8002B050 A04F002E */  sb         $t7, 0x2E($v0)
    /* 2BC54 8002B054 80A6034B */  lb         $a2, 0x34B($a1)
    /* 2BC58 8002B058 00002025 */  or         $a0, $zero, $zero
    /* 2BC5C 8002B05C 58C0000D */  blezl      $a2, .L8002B094
    /* 2BC60 8002B060 8CEC0000 */   lw        $t4, 0x0($a3)
    /* 2BC64 8002B064 8CA30020 */  lw         $v1, 0x20($a1)
    /* 2BC68 8002B068 0004C080 */  sll        $t8, $a0, 2
  .L8002B06C:
    /* 2BC6C 8002B06C 0078C821 */  addu       $t9, $v1, $t8
    /* 2BC70 8002B070 8F290000 */  lw         $t1, 0x0($t9)
    /* 2BC74 8002B074 24840001 */  addiu      $a0, $a0, 0x1
    /* 2BC78 8002B078 00045400 */  sll        $t2, $a0, 16
    /* 2BC7C 8002B07C 1520001C */  bnez       $t1, .L8002B0F0
    /* 2BC80 8002B080 000A2403 */   sra       $a0, $t2, 16
    /* 2BC84 8002B084 0086082A */  slt        $at, $a0, $a2
    /* 2BC88 8002B088 5420FFF8 */  bnel       $at, $zero, .L8002B06C
    /* 2BC8C 8002B08C 0004C080 */   sll       $t8, $a0, 2
    /* 2BC90 8002B090 8CEC0000 */  lw         $t4, 0x0($a3)
  .L8002B094:
    /* 2BC94 8002B094 2408FFFF */  addiu      $t0, $zero, -0x1
    /* 2BC98 8002B098 03E00008 */  jr         $ra
    /* 2BC9C 8002B09C A588002C */   sh        $t0, 0x2C($t4)
  .L8002B0A0:
    /* 2BCA0 8002B0A0 80A6034B */  lb         $a2, 0x34B($a1)
    /* 2BCA4 8002B0A4 00002025 */  or         $a0, $zero, $zero
    /* 2BCA8 8002B0A8 58C00010 */  blezl      $a2, .L8002B0EC
    /* 2BCAC 8002B0AC 2408FFFF */   addiu     $t0, $zero, -0x1
    /* 2BCB0 8002B0B0 8CA30020 */  lw         $v1, 0x20($a1)
    /* 2BCB4 8002B0B4 2408FFFF */  addiu      $t0, $zero, -0x1
    /* 2BCB8 8002B0B8 00046880 */  sll        $t5, $a0, 2
  .L8002B0BC:
    /* 2BCBC 8002B0BC 006D7021 */  addu       $t6, $v1, $t5
    /* 2BCC0 8002B0C0 8DC50000 */  lw         $a1, 0x0($t6)
    /* 2BCC4 8002B0C4 24840001 */  addiu      $a0, $a0, 0x1
    /* 2BCC8 8002B0C8 0004C400 */  sll        $t8, $a0, 16
    /* 2BCCC 8002B0CC 10A00003 */  beqz       $a1, .L8002B0DC
    /* 2BCD0 8002B0D0 00182403 */   sra       $a0, $t8, 16
    /* 2BCD4 8002B0D4 80AF0340 */  lb         $t7, 0x340($a1)
    /* 2BCD8 8002B0D8 150F0005 */  bne        $t0, $t7, .L8002B0F0
  .L8002B0DC:
    /* 2BCDC 8002B0DC 0086082A */   slt       $at, $a0, $a2
    /* 2BCE0 8002B0E0 5420FFF6 */  bnel       $at, $zero, .L8002B0BC
    /* 2BCE4 8002B0E4 00046880 */   sll       $t5, $a0, 2
    /* 2BCE8 8002B0E8 2408FFFF */  addiu      $t0, $zero, -0x1
  .L8002B0EC:
    /* 2BCEC 8002B0EC A448002C */  sh         $t0, 0x2C($v0)
  .L8002B0F0:
    /* 2BCF0 8002B0F0 03E00008 */  jr         $ra
    /* 2BCF4 8002B0F4 00000000 */   nop
