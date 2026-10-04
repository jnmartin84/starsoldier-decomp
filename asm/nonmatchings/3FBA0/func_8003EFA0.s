glabel func_8003EFA0
    /* 3FBA0 8003EFA0 3C02800A */  lui        $v0, %hi(D_800A17A0)
    /* 3FBA4 8003EFA4 3C060001 */  lui        $a2, (0x10DCD >> 16)
    /* 3FBA8 8003EFA8 244217A0 */  addiu      $v0, $v0, %lo(D_800A17A0)
    /* 3FBAC 8003EFAC 34C60DCD */  ori        $a2, $a2, (0x10DCD & 0xFFFF)
    /* 3FBB0 8003EFB0 00001825 */  or         $v1, $zero, $zero
  .L8003EFB4:
    /* 3FBB4 8003EFB4 00002025 */  or         $a0, $zero, $zero
  .L8003EFB8:
    /* 3FBB8 8003EFB8 14800008 */  bnez       $a0, .L8003EFDC
    /* 3FBBC 8003EFBC 00044040 */   sll       $t0, $a0, 1
    /* 3FBC0 8003EFC0 00660019 */  multu      $v1, $a2
    /* 3FBC4 8003EFC4 0004C040 */  sll        $t8, $a0, 1
    /* 3FBC8 8003EFC8 0058C821 */  addu       $t9, $v0, $t8
    /* 3FBCC 8003EFCC 00007012 */  mflo       $t6
    /* 3FBD0 8003EFD0 01C67821 */  addu       $t7, $t6, $a2
    /* 3FBD4 8003EFD4 10000007 */  b          .L8003EFF4
    /* 3FBD8 8003EFD8 A72F0000 */   sh        $t7, 0x0($t9)
  .L8003EFDC:
    /* 3FBDC 8003EFDC 00482821 */  addu       $a1, $v0, $t0
    /* 3FBE0 8003EFE0 94A9FFFE */  lhu        $t1, -0x2($a1)
    /* 3FBE4 8003EFE4 01260019 */  multu      $t1, $a2
    /* 3FBE8 8003EFE8 00005012 */  mflo       $t2
    /* 3FBEC 8003EFEC A4AA0000 */  sh         $t2, 0x0($a1)
    /* 3FBF0 8003EFF0 00000000 */  nop
  .L8003EFF4:
    /* 3FBF4 8003EFF4 24840001 */  addiu      $a0, $a0, 0x1
    /* 3FBF8 8003EFF8 00045C00 */  sll        $t3, $a0, 16
    /* 3FBFC 8003EFFC 000B2403 */  sra        $a0, $t3, 16
    /* 3FC00 8003F000 2881000C */  slti       $at, $a0, 0xC
    /* 3FC04 8003F004 1420FFEC */  bnez       $at, .L8003EFB8
    /* 3FC08 8003F008 00000000 */   nop
    /* 3FC0C 8003F00C 24630001 */  addiu      $v1, $v1, 0x1
    /* 3FC10 8003F010 00036C00 */  sll        $t5, $v1, 16
    /* 3FC14 8003F014 000D1C03 */  sra        $v1, $t5, 16
    /* 3FC18 8003F018 28610004 */  slti       $at, $v1, 0x4
    /* 3FC1C 8003F01C 1420FFE5 */  bnez       $at, .L8003EFB4
    /* 3FC20 8003F020 24420018 */   addiu     $v0, $v0, 0x18
    /* 3FC24 8003F024 03E00008 */  jr         $ra
    /* 3FC28 8003F028 00000000 */   nop
