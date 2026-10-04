glabel func_80043E7C
    /* 44A7C 80043E7C 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 44A80 80043E80 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 44A84 80043E84 AFA40020 */  sw         $a0, 0x20($sp)
    /* 44A88 80043E88 AFA50024 */  sw         $a1, 0x24($sp)
    /* 44A8C 80043E8C AFA60028 */  sw         $a2, 0x28($sp)
    /* 44A90 80043E90 AFB10018 */  sw         $s1, 0x18($sp)
    /* 44A94 80043E94 AFB00014 */  sw         $s0, 0x14($sp)
    /* 44A98 80043E98 240600FF */  addiu      $a2, $zero, 0xFF
    /* 44A9C 80043E9C 240500FF */  addiu      $a1, $zero, 0xFF
    /* 44AA0 80043EA0 240400FF */  addiu      $a0, $zero, 0xFF
    /* 44AA4 80043EA4 0C0081EA */  jal        func_800207A8
    /* 44AA8 80043EA8 240700FF */   addiu     $a3, $zero, 0xFF
    /* 44AAC 80043EAC 3C10800A */  lui        $s0, %hi(D_8009E430)
    /* 44AB0 80043EB0 2610E430 */  addiu      $s0, $s0, %lo(D_8009E430)
    /* 44AB4 80043EB4 3C058008 */  lui        $a1, %hi(D_80084E30)
    /* 44AB8 80043EB8 3C06800B */  lui        $a2, %hi(D_800ABC04)
    /* 44ABC 80043EBC 8CC6BC04 */  lw         $a2, %lo(D_800ABC04)($a2)
    /* 44AC0 80043EC0 24A54E30 */  addiu      $a1, $a1, %lo(D_80084E30)
    /* 44AC4 80043EC4 0C0170D1 */  jal        sprintf
    /* 44AC8 80043EC8 02002025 */   or        $a0, $s0, $zero
    /* 44ACC 80043ECC 0C007BCF */  jal        func_8001EF3C
    /* 44AD0 80043ED0 02002025 */   or        $a0, $s0, $zero
    /* 44AD4 80043ED4 3C18800A */  lui        $t8, %hi(D_8009E4B8)
    /* 44AD8 80043ED8 8718E4B8 */  lh         $t8, %lo(D_8009E4B8)($t8)
    /* 44ADC 80043EDC 3C0E800A */  lui        $t6, %hi(D_8009F7E8)
    /* 44AE0 80043EE0 85CEF7E8 */  lh         $t6, %lo(D_8009F7E8)($t6)
    /* 44AE4 80043EE4 00580019 */  multu      $v0, $t8
    /* 44AE8 80043EE8 24050064 */  addiu      $a1, $zero, 0x64
    /* 44AEC 80043EEC 000E7843 */  sra        $t7, $t6, 1
    /* 44AF0 80043EF0 02003025 */  or         $a2, $s0, $zero
    /* 44AF4 80043EF4 00003825 */  or         $a3, $zero, $zero
    /* 44AF8 80043EF8 0000C812 */  mflo       $t9
    /* 44AFC 80043EFC 00194043 */  sra        $t0, $t9, 1
    /* 44B00 80043F00 01E82023 */  subu       $a0, $t7, $t0
    /* 44B04 80043F04 00044C00 */  sll        $t1, $a0, 16
    /* 44B08 80043F08 0C0072FB */  jal        func_8001CBEC
    /* 44B0C 80043F0C 00092403 */   sra       $a0, $t1, 16
    /* 44B10 80043F10 3C058008 */  lui        $a1, %hi(D_80084E44)
    /* 44B14 80043F14 3C06800B */  lui        $a2, %hi(D_800ABC08)
    /* 44B18 80043F18 24110001 */  addiu      $s1, $zero, 0x1
    /* 44B1C 80043F1C 8CC6BC08 */  lw         $a2, %lo(D_800ABC08)($a2)
    /* 44B20 80043F20 24A54E44 */  addiu      $a1, $a1, %lo(D_80084E44)
    /* 44B24 80043F24 0C0170D1 */  jal        sprintf
    /* 44B28 80043F28 02002025 */   or        $a0, $s0, $zero
    /* 44B2C 80043F2C 0C007BCF */  jal        func_8001EF3C
    /* 44B30 80043F30 02002025 */   or        $a0, $s0, $zero
    /* 44B34 80043F34 3C0D800A */  lui        $t5, %hi(D_8009E4B8)
    /* 44B38 80043F38 85ADE4B8 */  lh         $t5, %lo(D_8009E4B8)($t5)
    /* 44B3C 80043F3C 3C0B800A */  lui        $t3, %hi(D_8009F7E8)
    /* 44B40 80043F40 856BF7E8 */  lh         $t3, %lo(D_8009F7E8)($t3)
    /* 44B44 80043F44 004D0019 */  multu      $v0, $t5
    /* 44B48 80043F48 00112900 */  sll        $a1, $s1, 4
    /* 44B4C 80043F4C 000B6043 */  sra        $t4, $t3, 1
    /* 44B50 80043F50 24A50064 */  addiu      $a1, $a1, 0x64
    /* 44B54 80043F54 00054400 */  sll        $t0, $a1, 16
    /* 44B58 80043F58 00082C03 */  sra        $a1, $t0, 16
    /* 44B5C 80043F5C 02003025 */  or         $a2, $s0, $zero
    /* 44B60 80043F60 00003825 */  or         $a3, $zero, $zero
    /* 44B64 80043F64 00007012 */  mflo       $t6
    /* 44B68 80043F68 000EC043 */  sra        $t8, $t6, 1
    /* 44B6C 80043F6C 01982023 */  subu       $a0, $t4, $t8
    /* 44B70 80043F70 0004CC00 */  sll        $t9, $a0, 16
    /* 44B74 80043F74 0C0072FB */  jal        func_8001CBEC
    /* 44B78 80043F78 00192403 */   sra       $a0, $t9, 16
    /* 44B7C 80043F7C 26310001 */  addiu      $s1, $s1, 0x1
    /* 44B80 80043F80 00115400 */  sll        $t2, $s1, 16
    /* 44B84 80043F84 3C058008 */  lui        $a1, %hi(D_80084E58)
    /* 44B88 80043F88 3C06800B */  lui        $a2, %hi(D_800ABC0C)
    /* 44B8C 80043F8C 000A8C03 */  sra        $s1, $t2, 16
    /* 44B90 80043F90 8CC6BC0C */  lw         $a2, %lo(D_800ABC0C)($a2)
    /* 44B94 80043F94 24A54E58 */  addiu      $a1, $a1, %lo(D_80084E58)
    /* 44B98 80043F98 0C0170D1 */  jal        sprintf
    /* 44B9C 80043F9C 02002025 */   or        $a0, $s0, $zero
    /* 44BA0 80043FA0 0C007BCF */  jal        func_8001EF3C
    /* 44BA4 80043FA4 02002025 */   or        $a0, $s0, $zero
    /* 44BA8 80043FA8 3C0C800A */  lui        $t4, %hi(D_8009E4B8)
    /* 44BAC 80043FAC 858CE4B8 */  lh         $t4, %lo(D_8009E4B8)($t4)
    /* 44BB0 80043FB0 3C0D800A */  lui        $t5, %hi(D_8009F7E8)
    /* 44BB4 80043FB4 85ADF7E8 */  lh         $t5, %lo(D_8009F7E8)($t5)
    /* 44BB8 80043FB8 004C0019 */  multu      $v0, $t4
    /* 44BBC 80043FBC 00112900 */  sll        $a1, $s1, 4
    /* 44BC0 80043FC0 000D7043 */  sra        $t6, $t5, 1
    /* 44BC4 80043FC4 24A50064 */  addiu      $a1, $a1, 0x64
    /* 44BC8 80043FC8 00054C00 */  sll        $t1, $a1, 16
    /* 44BCC 80043FCC 00092C03 */  sra        $a1, $t1, 16
    /* 44BD0 80043FD0 02003025 */  or         $a2, $s0, $zero
    /* 44BD4 80043FD4 00003825 */  or         $a3, $zero, $zero
    /* 44BD8 80043FD8 0000C012 */  mflo       $t8
    /* 44BDC 80043FDC 0018C843 */  sra        $t9, $t8, 1
    /* 44BE0 80043FE0 01D92023 */  subu       $a0, $t6, $t9
    /* 44BE4 80043FE4 00047C00 */  sll        $t7, $a0, 16
    /* 44BE8 80043FE8 0C0072FB */  jal        func_8001CBEC
    /* 44BEC 80043FEC 000F2403 */   sra       $a0, $t7, 16
    /* 44BF0 80043FF0 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 44BF4 80043FF4 8FB00014 */  lw         $s0, 0x14($sp)
    /* 44BF8 80043FF8 8FB10018 */  lw         $s1, 0x18($sp)
    /* 44BFC 80043FFC 03E00008 */  jr         $ra
    /* 44C00 80044000 27BD0020 */   addiu     $sp, $sp, 0x20
