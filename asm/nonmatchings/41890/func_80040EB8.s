glabel func_80040EB8
    /* 41AB8 80040EB8 3C03800A */  lui        $v1, %hi(D_800A3580)
    /* 41ABC 80040EBC 24633580 */  addiu      $v1, $v1, %lo(D_800A3580)
    /* 41AC0 80040EC0 44800000 */  mtc1       $zero, $fv0
    /* 41AC4 80040EC4 3C014348 */  lui        $at, (0x43480000 >> 16)
    /* 41AC8 80040EC8 44811000 */  mtc1       $at, $fv1
    /* 41ACC 80040ECC AC6000B0 */  sw         $zero, 0xB0($v1)
    /* 41AD0 80040ED0 AC6000B4 */  sw         $zero, 0xB4($v1)
    /* 41AD4 80040ED4 AC6000B8 */  sw         $zero, 0xB8($v1)
    /* 41AD8 80040ED8 AC6000BC */  sw         $zero, 0xBC($v1)
    /* 41ADC 80040EDC A06000C6 */  sb         $zero, 0xC6($v1)
    /* 41AE0 80040EE0 A46000C0 */  sh         $zero, 0xC0($v1)
    /* 41AE4 80040EE4 A46000C2 */  sh         $zero, 0xC2($v1)
    /* 41AE8 80040EE8 A06000C7 */  sb         $zero, 0xC7($v1)
    /* 41AEC 80040EEC A46000C4 */  sh         $zero, 0xC4($v1)
    /* 41AF0 80040EF0 A06000CB */  sb         $zero, 0xCB($v1)
    /* 41AF4 80040EF4 A06000DA */  sb         $zero, 0xDA($v1)
    /* 41AF8 80040EF8 A06000DD */  sb         $zero, 0xDD($v1)
    /* 41AFC 80040EFC 00001025 */  or         $v0, $zero, $zero
    /* 41B00 80040F00 2405FFFF */  addiu      $a1, $zero, -0x1
    /* 41B04 80040F04 24040042 */  addiu      $a0, $zero, 0x42
    /* 41B08 80040F08 E4600044 */  swc1       $fv0, 0x44($v1)
    /* 41B0C 80040F0C E4600048 */  swc1       $fv0, 0x48($v1)
    /* 41B10 80040F10 E4600050 */  swc1       $fv0, 0x50($v1)
    /* 41B14 80040F14 E4600054 */  swc1       $fv0, 0x54($v1)
    /* 41B18 80040F18 E460005C */  swc1       $fv0, 0x5C($v1)
    /* 41B1C 80040F1C E4600060 */  swc1       $fv0, 0x60($v1)
    /* 41B20 80040F20 E4600064 */  swc1       $fv0, 0x64($v1)
    /* 41B24 80040F24 E4600068 */  swc1       $fv0, 0x68($v1)
    /* 41B28 80040F28 E460006C */  swc1       $fv0, 0x6C($v1)
    /* 41B2C 80040F2C E4600070 */  swc1       $fv0, 0x70($v1)
    /* 41B30 80040F30 E460008C */  swc1       $fv0, 0x8C($v1)
    /* 41B34 80040F34 E4600090 */  swc1       $fv0, 0x90($v1)
    /* 41B38 80040F38 E462004C */  swc1       $fv1, 0x4C($v1)
    /* 41B3C 80040F3C E4620058 */  swc1       $fv1, 0x58($v1)
  .L80040F40:
    /* 41B40 80040F40 00440019 */  multu      $v0, $a0
    /* 41B44 80040F44 24420001 */  addiu      $v0, $v0, 0x1
    /* 41B48 80040F48 0002C400 */  sll        $t8, $v0, 16
    /* 41B4C 80040F4C 00181403 */  sra        $v0, $t8, 16
    /* 41B50 80040F50 28410004 */  slti       $at, $v0, 0x4
    /* 41B54 80040F54 00007012 */  mflo       $t6
    /* 41B58 80040F58 006E7821 */  addu       $t7, $v1, $t6
    /* 41B5C 80040F5C 1420FFF8 */  bnez       $at, .L80040F40
    /* 41B60 80040F60 A5E50160 */   sh        $a1, 0x160($t7)
    /* 41B64 80040F64 3C088008 */  lui        $t0, %hi(D_8007D8BE)
    /* 41B68 80040F68 9108D8BE */  lbu        $t0, %lo(D_8007D8BE)($t0)
    /* 41B6C 80040F6C 51000006 */  beql       $t0, $zero, .L80040F88
    /* 41B70 80040F70 8C6B00AC */   lw        $t3, 0xAC($v1)
    /* 41B74 80040F74 8C6900AC */  lw         $t1, 0xAC($v1)
    /* 41B78 80040F78 3C010010 */  lui        $at, (0x100000 >> 16)
    /* 41B7C 80040F7C 01215025 */  or         $t2, $t1, $at
    /* 41B80 80040F80 AC6A00AC */  sw         $t2, 0xAC($v1)
    /* 41B84 80040F84 8C6B00AC */  lw         $t3, 0xAC($v1)
  .L80040F88:
    /* 41B88 80040F88 2401FFDF */  addiu      $at, $zero, -0x21
    /* 41B8C 80040F8C 01616024 */  and        $t4, $t3, $at
    /* 41B90 80040F90 03E00008 */  jr         $ra
    /* 41B94 80040F94 AC6C00AC */   sw        $t4, 0xAC($v1)
