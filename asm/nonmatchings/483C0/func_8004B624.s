glabel func_8004B624
    /* 4C224 8004B624 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 4C228 8004B628 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4C22C 8004B62C 00808025 */  or         $s0, $a0, $zero
    /* 4C230 8004B630 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4C234 8004B634 3C040100 */  lui        $a0, (0x10067FC >> 16)
    /* 4C238 8004B638 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4C23C 8004B63C 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4C240 8004B640 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4C244 8004B644 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4C248 8004B648 0C008B3C */  jal        func_80022CF0
    /* 4C24C 8004B64C 348467FC */   ori       $a0, $a0, (0x10067FC & 0xFFFF)
    /* 4C250 8004B650 8E0F0084 */  lw         $t7, 0x84($s0)
    /* 4C254 8004B654 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4C258 8004B658 AE02009C */  sw         $v0, 0x9C($s0)
    /* 4C25C 8004B65C 31F80800 */  andi       $t8, $t7, 0x800
    /* 4C260 8004B660 A60E00AC */  sh         $t6, 0xAC($s0)
    /* 4C264 8004B664 13000014 */  beqz       $t8, .L8004B6B8
    /* 4C268 8004B668 A600008A */   sh        $zero, 0x8A($s0)
    /* 4C26C 8004B66C 3C04800A */  lui        $a0, %hi(D_8009F868)
    /* 4C270 8004B670 2484F868 */  addiu      $a0, $a0, %lo(D_8009F868)
    /* 4C274 8004B674 8E0500B4 */  lw         $a1, 0xB4($s0)
    /* 4C278 8004B678 0C016E78 */  jal        memcpy
    /* 4C27C 8004B67C 24060040 */   addiu     $a2, $zero, 0x40
    /* 4C280 8004B680 8E0400B0 */  lw         $a0, 0xB0($s0)
    /* 4C284 8004B684 0C00911F */  jal        func_8002447C
    /* 4C288 8004B688 860500B8 */   lh        $a1, 0xB8($s0)
    /* 4C28C 8004B68C 44800000 */  mtc1       $zero, $fv0
    /* 4C290 8004B690 3C01C220 */  lui        $at, (0xC2200000 >> 16)
    /* 4C294 8004B694 44812000 */  mtc1       $at, $ft0
    /* 4C298 8004B698 3C04800A */  lui        $a0, %hi(D_800A04E8)
    /* 4C29C 8004B69C 26050014 */  addiu      $a1, $s0, 0x14
    /* 4C2A0 8004B6A0 00A03025 */  or         $a2, $a1, $zero
    /* 4C2A4 8004B6A4 248404E8 */  addiu      $a0, $a0, %lo(D_800A04E8)
    /* 4C2A8 8004B6A8 E6000014 */  swc1       $fv0, 0x14($s0)
    /* 4C2AC 8004B6AC E6000018 */  swc1       $fv0, 0x18($s0)
    /* 4C2B0 8004B6B0 0C015974 */  jal        func_800565D0
    /* 4C2B4 8004B6B4 E604001C */   swc1      $ft0, 0x1C($s0)
  .L8004B6B8:
    /* 4C2B8 8004B6B8 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4C2BC 8004B6BC 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4C2C0 8004B6C0 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 4C2C4 8004B6C4 03E00008 */  jr         $ra
    /* 4C2C8 8004B6C8 00000000 */   nop
