glabel func_8000B5A4
    /* C1A4 8000B5A4 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* C1A8 8000B5A8 44810000 */  mtc1       $at, $fv0
    /* C1AC 8000B5AC 00001025 */  or         $v0, $zero, $zero
    /* C1B0 8000B5B0 24030024 */  addiu      $v1, $zero, 0x24
  .L8000B5B4:
    /* C1B4 8000B5B4 00430019 */  multu      $v0, $v1
    /* C1B8 8000B5B8 24420001 */  addiu      $v0, $v0, 0x1
    /* C1BC 8000B5BC 0002C400 */  sll        $t8, $v0, 16
    /* C1C0 8000B5C0 00181403 */  sra        $v0, $t8, 16
    /* C1C4 8000B5C4 2841000B */  slti       $at, $v0, 0xB
    /* C1C8 8000B5C8 00007012 */  mflo       $t6
    /* C1CC 8000B5CC 008E7821 */  addu       $t7, $a0, $t6
    /* C1D0 8000B5D0 1420FFF8 */  bnez       $at, .L8000B5B4
    /* C1D4 8000B5D4 E5E001A0 */   swc1      $fv0, 0x1A0($t7)
    /* C1D8 8000B5D8 03E00008 */  jr         $ra
    /* C1DC 8000B5DC 00000000 */   nop
