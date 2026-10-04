glabel func_8000B4C4
    /* C0C4 8000B4C4 848E0182 */  lh         $t6, 0x182($a0)
    /* C0C8 8000B4C8 2401FFFF */  addiu      $at, $zero, -0x1
    /* C0CC 8000B4CC 15C1000C */  bne        $t6, $at, .L8000B500
    /* C0D0 8000B4D0 00000000 */   nop
    /* C0D4 8000B4D4 C4A4001C */  lwc1       $ft0, 0x1C($a1)
    /* C0D8 8000B4D8 44803000 */  mtc1       $zero, $ft1
    /* C0DC 8000B4DC 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* C0E0 8000B4E0 E4840174 */  swc1       $ft0, 0x174($a0)
    /* C0E4 8000B4E4 E4860178 */  swc1       $ft1, 0x178($a0)
    /* C0E8 8000B4E8 C4A80010 */  lwc1       $ft2, 0x10($a1)
    /* C0EC 8000B4EC 44815000 */  mtc1       $at, $ft3
    /* C0F0 8000B4F0 E488017C */  swc1       $ft2, 0x17C($a0)
    /* C0F4 8000B4F4 80AF0000 */  lb         $t7, 0x0($a1)
    /* C0F8 8000B4F8 A48F0182 */  sh         $t7, 0x182($a0)
    /* C0FC 8000B4FC E4AA001C */  swc1       $ft3, 0x1C($a1)
  .L8000B500:
    /* C100 8000B500 03E00008 */  jr         $ra
    /* C104 8000B504 00000000 */   nop
