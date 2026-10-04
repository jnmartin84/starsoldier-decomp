glabel func_80055D60
    /* 56960 80055D60 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 56964 80055D64 AFA40020 */  sw         $a0, 0x20($sp)
    /* 56968 80055D68 3C048008 */  lui        $a0, %hi(D_80087FD0)
    /* 5696C 80055D6C 3C0E800C */  lui        $t6, %hi(D_800C07B0)
    /* 56970 80055D70 24847FD0 */  addiu      $a0, $a0, %lo(D_80087FD0)
    /* 56974 80055D74 25CE07B0 */  addiu      $t6, $t6, %lo(D_800C07B0)
    /* 56978 80055D78 01C43023 */  subu       $a2, $t6, $a0
    /* 5697C 80055D7C AFBF001C */  sw         $ra, 0x1C($sp)
    /* 56980 80055D80 000678C3 */  sra        $t7, $a2, 3
    /* 56984 80055D84 01E03025 */  or         $a2, $t7, $zero
    /* 56988 80055D88 0C00FBD2 */  jal        func_8003EF48
    /* 5698C 80055D8C 00002825 */   or        $a1, $zero, $zero
    /* 56990 80055D90 3C028010 */  lui        $v0, %hi(D_80100000)
    /* 56994 80055D94 00001825 */  or         $v1, $zero, $zero
    /* 56998 80055D98 3C04000C */  lui        $a0, (0xC0000 >> 16)
  .L80055D9C:
    /* 5699C 80055D9C 24630004 */  addiu      $v1, $v1, 0x4
    /* 569A0 80055DA0 AC400000 */  sw         $zero, %lo(D_80100000)($v0)
    /* 569A4 80055DA4 AC400004 */  sw         $zero, %lo(D_80100004)($v0)
    /* 569A8 80055DA8 AC400008 */  sw         $zero, %lo(D_80100008)($v0)
    /* 569AC 80055DAC AC40000C */  sw         $zero, %lo(D_8010000C)($v0)
    /* 569B0 80055DB0 1464FFFA */  bne        $v1, $a0, .L80055D9C
    /* 569B4 80055DB4 24420010 */   addiu     $v0, $v0, %lo(D_80100010)
    /* 569B8 80055DB8 0C017960 */  jal        func_8005E580
    /* 569BC 80055DBC 00000000 */   nop
    /* 569C0 80055DC0 0C017974 */  jal        osInitialize
    /* 569C4 80055DC4 00000000 */   nop
    /* 569C8 80055DC8 3C18800B */  lui        $t8, %hi(D_800AD7B0)
    /* 569CC 80055DCC 3C018008 */  lui        $at, %hi(D_80080630)
    /* 569D0 80055DD0 2718D7B0 */  addiu      $t8, $t8, %lo(D_800AD7B0)
    /* 569D4 80055DD4 3C04800B */  lui        $a0, %hi(D_800ABC50)
    /* 569D8 80055DD8 3C068005 */  lui        $a2, %hi(func_80055C10)
    /* 569DC 80055DDC 2419000A */  addiu      $t9, $zero, 0xA
    /* 569E0 80055DE0 AC200630 */  sw         $zero, %lo(D_80080630)($at)
    /* 569E4 80055DE4 AFB90014 */  sw         $t9, 0x14($sp)
    /* 569E8 80055DE8 24C65C10 */  addiu      $a2, $a2, %lo(func_80055C10)
    /* 569EC 80055DEC 2484BC50 */  addiu      $a0, $a0, %lo(D_800ABC50)
    /* 569F0 80055DF0 AFB80010 */  sw         $t8, 0x10($sp)
    /* 569F4 80055DF4 24050001 */  addiu      $a1, $zero, 0x1
    /* 569F8 80055DF8 0C016AC8 */  jal        osCreateThread
    /* 569FC 80055DFC 8FA70020 */   lw        $a3, 0x20($sp)
    /* 56A00 80055E00 3C04800B */  lui        $a0, %hi(D_800ABC50)
    /* 56A04 80055E04 0C016B1C */  jal        osStartThread
    /* 56A08 80055E08 2484BC50 */   addiu     $a0, $a0, %lo(D_800ABC50)
    /* 56A0C 80055E0C 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 56A10 80055E10 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 56A14 80055E14 03E00008 */  jr         $ra
    /* 56A18 80055E18 00000000 */   nop
    /* 56A1C 80055E1C 00000000 */  nop
