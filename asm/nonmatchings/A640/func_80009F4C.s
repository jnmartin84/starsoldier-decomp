glabel func_80009F4C
    /* AB4C 80009F4C 27BDFFA8 */  addiu      $sp, $sp, -0x58
    /* AB50 80009F50 AFBF003C */  sw         $ra, 0x3C($sp)
    /* AB54 80009F54 AFB00018 */  sw         $s0, 0x18($sp)
    /* AB58 80009F58 AFBE0038 */  sw         $fp, 0x38($sp)
    /* AB5C 80009F5C AFB70034 */  sw         $s7, 0x34($sp)
    /* AB60 80009F60 AFB60030 */  sw         $s6, 0x30($sp)
    /* AB64 80009F64 AFB5002C */  sw         $s5, 0x2C($sp)
    /* AB68 80009F68 AFB40028 */  sw         $s4, 0x28($sp)
    /* AB6C 80009F6C AFB30024 */  sw         $s3, 0x24($sp)
    /* AB70 80009F70 AFB20020 */  sw         $s2, 0x20($sp)
    /* AB74 80009F74 AFB1001C */  sw         $s1, 0x1C($sp)
    /* AB78 80009F78 AFA40058 */  sw         $a0, 0x58($sp)
    /* AB7C 80009F7C 00008025 */  or         $s0, $zero, $zero
    /* AB80 80009F80 0C014EEA */  jal        func_80053BA8
    /* AB84 80009F84 AFA00048 */   sw        $zero, 0x48($sp)
    /* AB88 80009F88 3C178009 */  lui        $s7, %hi(D_80089148)
    /* AB8C 80009F8C 3C168009 */  lui        $s6, %hi(D_80088EE8)
    /* AB90 80009F90 3C14800B */  lui        $s4, %hi(D_800A9A20)
    /* AB94 80009F94 3C128009 */  lui        $s2, %hi(D_80088ECC)
    /* AB98 80009F98 3C118009 */  lui        $s1, %hi(D_8008916C)
    /* AB9C 80009F9C 2631916C */  addiu      $s1, $s1, %lo(D_8008916C)
    /* ABA0 80009FA0 26528ECC */  addiu      $s2, $s2, %lo(D_80088ECC)
    /* ABA4 80009FA4 26949A20 */  addiu      $s4, $s4, %lo(D_800A9A20)
    /* ABA8 80009FA8 26D68EE8 */  addiu      $s6, $s6, %lo(D_80088EE8)
    /* ABAC 80009FAC 26F79148 */  addiu      $s7, $s7, %lo(D_80089148)
    /* ABB0 80009FB0 241E0003 */  addiu      $fp, $zero, 0x3
    /* ABB4 80009FB4 2415000A */  addiu      $s5, $zero, 0xA
    /* ABB8 80009FB8 27B3004C */  addiu      $s3, $sp, 0x4C
    /* ABBC 80009FBC 02402025 */  or         $a0, $s2, $zero
  .L80009FC0:
    /* ABC0 80009FC0 02602825 */  or         $a1, $s3, $zero
    /* ABC4 80009FC4 0C016BCC */  jal        osRecvMesg
    /* ABC8 80009FC8 24060001 */   addiu     $a2, $zero, 0x1
    /* ABCC 80009FCC 928E0267 */  lbu        $t6, 0x267($s4)
    /* ABD0 80009FD0 87A2004E */  lh         $v0, 0x4E($sp)
    /* ABD4 80009FD4 11C00007 */  beqz       $t6, .L80009FF4
    /* ABD8 80009FD8 00000000 */   nop
    /* ABDC 80009FDC 0C000BF8 */  jal        func_80002FE0
    /* ABE0 80009FE0 24100001 */   addiu     $s0, $zero, 0x1
    /* ABE4 80009FE4 0C002001 */  jal        func_80008004
    /* ABE8 80009FE8 00000000 */   nop
    /* ABEC 80009FEC 10000022 */  b          .L8000A078
    /* ABF0 80009FF0 00000000 */   nop
  .L80009FF4:
    /* ABF4 80009FF4 50400006 */  beql       $v0, $zero, .L8000A010
    /* ABF8 80009FF8 8EEF0000 */   lw        $t7, 0x0($s7)
    /* ABFC 80009FFC 5055001E */  beql       $v0, $s5, .L8000A078
    /* AC00 8000A000 24100001 */   addiu     $s0, $zero, 0x1
    /* AC04 8000A004 1000001C */  b          .L8000A078
    /* AC08 8000A008 00000000 */   nop
    /* AC0C 8000A00C 8EEF0000 */  lw         $t7, 0x0($s7)
  .L8000A010:
    /* AC10 8000A010 8FA50048 */  lw         $a1, 0x48($sp)
    /* AC14 8000A014 01FE001B */  divu       $zero, $t7, $fp
    /* AC18 8000A018 0000C010 */  mfhi       $t8
    /* AC1C 8000A01C 0018C880 */  sll        $t9, $t8, 2
    /* AC20 8000A020 02D94021 */  addu       $t0, $s6, $t9
    /* AC24 8000A024 17C00002 */  bnez       $fp, .L8000A030
    /* AC28 8000A028 00000000 */   nop
    /* AC2C 8000A02C 0007000D */  break      7
  .L8000A030:
    /* AC30 8000A030 8D040008 */  lw         $a0, 0x8($t0)
    /* AC34 8000A034 0C00282F */  jal        func_8000A0BC
    /* AC38 8000A038 00000000 */   nop
    /* AC3C 8000A03C 10400009 */  beqz       $v0, .L8000A064
    /* AC40 8000A040 3C048009 */   lui       $a0, %hi(D_800890B0)
    /* AC44 8000A044 248490B0 */  addiu      $a0, $a0, %lo(D_800890B0)
    /* AC48 8000A048 27A50048 */  addiu      $a1, $sp, 0x48
    /* AC4C 8000A04C 0C016BCC */  jal        osRecvMesg
    /* AC50 8000A050 24060001 */   addiu     $a2, $zero, 0x1
    /* AC54 8000A054 0C000B66 */  jal        func_80002D98
    /* AC58 8000A058 00000000 */   nop
    /* AC5C 8000A05C 0C00186E */  jal        func_800061B8
    /* AC60 8000A060 00000000 */   nop
  .L8000A064:
    /* AC64 8000A064 8E290000 */  lw         $t1, 0x0($s1)
    /* AC68 8000A068 252A0001 */  addiu      $t2, $t1, 0x1
    /* AC6C 8000A06C 10000002 */  b          .L8000A078
    /* AC70 8000A070 AE2A0000 */   sw        $t2, 0x0($s1)
    /* AC74 8000A074 24100001 */  addiu      $s0, $zero, 0x1
  .L8000A078:
    /* AC78 8000A078 5200FFD1 */  beql       $s0, $zero, .L80009FC0
    /* AC7C 8000A07C 02402025 */   or        $a0, $s2, $zero
    /* AC80 8000A080 3C048009 */  lui        $a0, %hi(D_800890E8)
    /* AC84 8000A084 0C016AAD */  jal        alClose
    /* AC88 8000A088 248490E8 */   addiu     $a0, $a0, %lo(D_800890E8)
    /* AC8C 8000A08C 8FBF003C */  lw         $ra, 0x3C($sp)
    /* AC90 8000A090 8FB00018 */  lw         $s0, 0x18($sp)
    /* AC94 8000A094 8FB1001C */  lw         $s1, 0x1C($sp)
    /* AC98 8000A098 8FB20020 */  lw         $s2, 0x20($sp)
    /* AC9C 8000A09C 8FB30024 */  lw         $s3, 0x24($sp)
    /* ACA0 8000A0A0 8FB40028 */  lw         $s4, 0x28($sp)
    /* ACA4 8000A0A4 8FB5002C */  lw         $s5, 0x2C($sp)
    /* ACA8 8000A0A8 8FB60030 */  lw         $s6, 0x30($sp)
    /* ACAC 8000A0AC 8FB70034 */  lw         $s7, 0x34($sp)
    /* ACB0 8000A0B0 8FBE0038 */  lw         $fp, 0x38($sp)
    /* ACB4 8000A0B4 03E00008 */  jr         $ra
    /* ACB8 8000A0B8 27BD0058 */   addiu     $sp, $sp, 0x58
