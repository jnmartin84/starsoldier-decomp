glabel func_8001CBEC
    /* 1D7EC 8001CBEC 27BDFFD0 */  addiu      $sp, $sp, -0x30
    /* 1D7F0 8001CBF0 3C03800A */  lui        $v1, %hi(D_8009E4B0)
    /* 1D7F4 8001CBF4 2463E4B0 */  addiu      $v1, $v1, %lo(D_8009E4B0)
    /* 1D7F8 8001CBF8 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 1D7FC 8001CBFC 44813000 */  mtc1       $at, $ft1
    /* 1D800 8001CC00 C4640000 */  lwc1       $ft0, 0x0($v1)
    /* 1D804 8001CC04 AFB20010 */  sw         $s2, 0x10($sp)
    /* 1D808 8001CC08 AFB00008 */  sw         $s0, 0x8($sp)
    /* 1D80C 8001CC0C 4606203C */  c.lt.s     $ft0, $ft1
    /* 1D810 8001CC10 AFA40030 */  sw         $a0, 0x30($sp)
    /* 1D814 8001CC14 AFA50034 */  sw         $a1, 0x34($sp)
    /* 1D818 8001CC18 00047400 */  sll        $t6, $a0, 16
    /* 1D81C 8001CC1C 0005C400 */  sll        $t8, $a1, 16
    /* 1D820 8001CC20 00182C03 */  sra        $a1, $t8, 16
    /* 1D824 8001CC24 000E2403 */  sra        $a0, $t6, 16
    /* 1D828 8001CC28 00C08025 */  or         $s0, $a2, $zero
    /* 1D82C 8001CC2C 30F200FF */  andi       $s2, $a3, 0xFF
    /* 1D830 8001CC30 AFBF002C */  sw         $ra, 0x2C($sp)
    /* 1D834 8001CC34 AFBE0028 */  sw         $fp, 0x28($sp)
    /* 1D838 8001CC38 AFB70024 */  sw         $s7, 0x24($sp)
    /* 1D83C 8001CC3C AFB60020 */  sw         $s6, 0x20($sp)
    /* 1D840 8001CC40 AFB5001C */  sw         $s5, 0x1C($sp)
    /* 1D844 8001CC44 AFB40018 */  sw         $s4, 0x18($sp)
    /* 1D848 8001CC48 AFB30014 */  sw         $s3, 0x14($sp)
    /* 1D84C 8001CC4C AFB1000C */  sw         $s1, 0xC($sp)
    /* 1D850 8001CC50 45000003 */  bc1f       .L8001CC60
    /* 1D854 8001CC54 AFA7003C */   sw        $a3, 0x3C($sp)
    /* 1D858 8001CC58 10000002 */  b          .L8001CC64
    /* 1D85C 8001CC5C 00004825 */   or        $t1, $zero, $zero
  .L8001CC60:
    /* 1D860 8001CC60 24090001 */  addiu      $t1, $zero, 0x1
  .L8001CC64:
    /* 1D864 8001CC64 92130000 */  lbu        $s3, 0x0($s0)
    /* 1D868 8001CC68 00048C00 */  sll        $s1, $a0, 16
    /* 1D86C 8001CC6C 00053C00 */  sll        $a3, $a1, 16
    /* 1D870 8001CC70 00117403 */  sra        $t6, $s1, 16
    /* 1D874 8001CC74 00077C03 */  sra        $t7, $a3, 16
    /* 1D878 8001CC78 01C08825 */  or         $s1, $t6, $zero
    /* 1D87C 8001CC7C 126000CC */  beqz       $s3, .L8001CFB0
    /* 1D880 8001CC80 01E03825 */   or        $a3, $t7, $zero
    /* 1D884 8001CC84 3C014480 */  lui        $at, (0x44800000 >> 16)
    /* 1D888 8001CC88 3C06800A */  lui        $a2, %hi(D_8009F670)
    /* 1D88C 8001CC8C 44810000 */  mtc1       $at, $fv0
    /* 1D890 8001CC90 24C6F670 */  addiu      $a2, $a2, %lo(D_8009F670)
    /* 1D894 8001CC94 3C0DB300 */  lui        $t5, (0xB3000000 >> 16)
    /* 1D898 8001CC98 240C000C */  addiu      $t4, $zero, 0xC
    /* 1D89C 8001CC9C 3C0BB400 */  lui        $t3, (0xB4000000 >> 16)
    /* 1D8A0 8001CCA0 3C0AE400 */  lui        $t2, (0xE4000000 >> 16)
    /* 1D8A4 8001CCA4 24080005 */  addiu      $t0, $zero, 0x5
    /* 1D8A8 8001CCA8 00131400 */  sll        $v0, $s3, 16
  .L8001CCAC:
    /* 1D8AC 8001CCAC 0002C403 */  sra        $t8, $v0, 16
    /* 1D8B0 8001CCB0 2719FFF7 */  addiu      $t9, $t8, -0x9
    /* 1D8B4 8001CCB4 2F210036 */  sltiu      $at, $t9, 0x36
    /* 1D8B8 8001CCB8 03001025 */  or         $v0, $t8, $zero
    /* 1D8BC 8001CCBC 10200036 */  beqz       $at, L8001CD98
    /* 1D8C0 8001CCC0 26100001 */   addiu     $s0, $s0, 0x1
    /* 1D8C4 8001CCC4 0019C880 */  sll        $t9, $t9, 2
    /* 1D8C8 8001CCC8 3C018008 */  lui        $at, %hi(jtbl_80082D50)
    /* 1D8CC 8001CCCC 00390821 */  addu       $at, $at, $t9
    /* 1D8D0 8001CCD0 8C392D50 */  lw         $t9, %lo(jtbl_80082D50)($at)
    /* 1D8D4 8001CCD4 03200008 */  jr         $t9
    /* 1D8D8 8001CCD8 00000000 */   nop
  jlabel L8001CCDC
    /* 1D8DC 8001CCDC 846F000A */  lh         $t7, 0xA($v1)
    /* 1D8E0 8001CCE0 00112400 */  sll        $a0, $s1, 16
    /* 1D8E4 8001CCE4 00047403 */  sra        $t6, $a0, 16
    /* 1D8E8 8001CCE8 00EF3821 */  addu       $a3, $a3, $t7
    /* 1D8EC 8001CCEC 0007C400 */  sll        $t8, $a3, 16
    /* 1D8F0 8001CCF0 00183C03 */  sra        $a3, $t8, 16
    /* 1D8F4 8001CCF4 01C02025 */  or         $a0, $t6, $zero
    /* 1D8F8 8001CCF8 00072C00 */  sll        $a1, $a3, 16
    /* 1D8FC 8001CCFC 00057403 */  sra        $t6, $a1, 16
    /* 1D900 8001CD00 100000A8 */  b          .L8001CFA4
    /* 1D904 8001CD04 01C02825 */   or        $a1, $t6, $zero
  jlabel L8001CD08
    /* 1D908 8001CD08 12400006 */  beqz       $s2, .L8001CD24
    /* 1D90C 8001CD0C 84620008 */   lh        $v0, 0x8($v1)
    /* 1D910 8001CD10 00027843 */  sra        $t7, $v0, 1
    /* 1D914 8001CD14 008F2021 */  addu       $a0, $a0, $t7
    /* 1D918 8001CD18 0004C400 */  sll        $t8, $a0, 16
    /* 1D91C 8001CD1C 100000A1 */  b          .L8001CFA4
    /* 1D920 8001CD20 00182403 */   sra       $a0, $t8, 16
  .L8001CD24:
    /* 1D924 8001CD24 00822021 */  addu       $a0, $a0, $v0
    /* 1D928 8001CD28 00047400 */  sll        $t6, $a0, 16
    /* 1D92C 8001CD2C 1000009D */  b          .L8001CFA4
    /* 1D930 8001CD30 000E2403 */   sra       $a0, $t6, 16
  jlabel L8001CD34
    /* 1D934 8001CD34 84780008 */  lh         $t8, 0x8($v1)
    /* 1D938 8001CD38 00982021 */  addu       $a0, $a0, $t8
    /* 1D93C 8001CD3C 0004CC00 */  sll        $t9, $a0, 16
    /* 1D940 8001CD40 10000098 */  b          .L8001CFA4
    /* 1D944 8001CD44 00192403 */   sra       $a0, $t9, 16
  jlabel L8001CD48
    /* 1D948 8001CD48 0005B080 */  sll        $s6, $a1, 2
    /* 1D94C 8001CD4C 32CF0FFF */  andi       $t7, $s6, 0xFFF
    /* 1D950 8001CD50 24020024 */  addiu      $v0, $zero, 0x24
    /* 1D954 8001CD54 10000024 */  b          .L8001CDE8
    /* 1D958 8001CD58 01E0B025 */   or        $s6, $t7, $zero
  jlabel L8001CD5C
    /* 1D95C 8001CD5C 0005B080 */  sll        $s6, $a1, 2
    /* 1D960 8001CD60 32D80FFF */  andi       $t8, $s6, 0xFFF
    /* 1D964 8001CD64 24020025 */  addiu      $v0, $zero, 0x25
    /* 1D968 8001CD68 1000001F */  b          .L8001CDE8
    /* 1D96C 8001CD6C 0300B025 */   or        $s6, $t8, $zero
  jlabel L8001CD70
    /* 1D970 8001CD70 0005B080 */  sll        $s6, $a1, 2
    /* 1D974 8001CD74 32D90FFF */  andi       $t9, $s6, 0xFFF
    /* 1D978 8001CD78 24020026 */  addiu      $v0, $zero, 0x26
    /* 1D97C 8001CD7C 1000001A */  b          .L8001CDE8
    /* 1D980 8001CD80 0320B025 */   or        $s6, $t9, $zero
  jlabel L8001CD84
    /* 1D984 8001CD84 0005B080 */  sll        $s6, $a1, 2
    /* 1D988 8001CD88 32CE0FFF */  andi       $t6, $s6, 0xFFF
    /* 1D98C 8001CD8C 24020027 */  addiu      $v0, $zero, 0x27
    /* 1D990 8001CD90 10000015 */  b          .L8001CDE8
    /* 1D994 8001CD94 01C0B025 */   or        $s6, $t6, $zero
  jlabel L8001CD98
    /* 1D998 8001CD98 28410030 */  slti       $at, $v0, 0x30
    /* 1D99C 8001CD9C 14200002 */  bnez       $at, .L8001CDA8
    /* 1D9A0 8001CDA0 2841003A */   slti      $at, $v0, 0x3A
    /* 1D9A4 8001CDA4 14200004 */  bnez       $at, .L8001CDB8
  .L8001CDA8:
    /* 1D9A8 8001CDA8 28410041 */   slti      $at, $v0, 0x41
    /* 1D9AC 8001CDAC 1420007D */  bnez       $at, .L8001CFA4
    /* 1D9B0 8001CDB0 2841005B */   slti      $at, $v0, 0x5B
    /* 1D9B4 8001CDB4 1020007B */  beqz       $at, .L8001CFA4
  .L8001CDB8:
    /* 1D9B8 8001CDB8 0005B080 */   sll       $s6, $a1, 2
    /* 1D9BC 8001CDBC 32CF0FFF */  andi       $t7, $s6, 0xFFF
    /* 1D9C0 8001CDC0 28410041 */  slti       $at, $v0, 0x41
    /* 1D9C4 8001CDC4 14200005 */  bnez       $at, .L8001CDDC
    /* 1D9C8 8001CDC8 01E0B025 */   or        $s6, $t7, $zero
    /* 1D9CC 8001CDCC 2442FFC9 */  addiu      $v0, $v0, -0x37
    /* 1D9D0 8001CDD0 0002C400 */  sll        $t8, $v0, 16
    /* 1D9D4 8001CDD4 10000004 */  b          .L8001CDE8
    /* 1D9D8 8001CDD8 00181403 */   sra       $v0, $t8, 16
  .L8001CDDC:
    /* 1D9DC 8001CDDC 2442FFD0 */  addiu      $v0, $v0, -0x30
    /* 1D9E0 8001CDE0 00027400 */  sll        $t6, $v0, 16
    /* 1D9E4 8001CDE4 000E1403 */  sra        $v0, $t6, 16
  .L8001CDE8:
    /* 1D9E8 8001CDE8 0048001A */  div        $zero, $v0, $t0
    /* 1D9EC 8001CDEC 8CD40004 */  lw         $s4, 0x4($a2)
    /* 1D9F0 8001CDF0 241F0001 */  addiu      $ra, $zero, 0x1
    /* 1D9F4 8001CDF4 8E950008 */  lw         $s5, 0x8($s4)
    /* 1D9F8 8001CDF8 26B80008 */  addiu      $t8, $s5, 0x8
    /* 1D9FC 8001CDFC AE980008 */  sw         $t8, 0x8($s4)
    /* 1DA00 8001CE00 84790008 */  lh         $t9, 0x8($v1)
    /* 1DA04 8001CE04 02A09825 */  or         $s3, $s5, $zero
    /* 1DA08 8001CE08 00997021 */  addu       $t6, $a0, $t9
    /* 1DA0C 8001CE0C 25CFFFFF */  addiu      $t7, $t6, -0x1
    /* 1DA10 8001CE10 000FC080 */  sll        $t8, $t7, 2
    /* 1DA14 8001CE14 33190FFF */  andi       $t9, $t8, 0xFFF
    /* 1DA18 8001CE18 8478000A */  lh         $t8, 0xA($v1)
    /* 1DA1C 8001CE1C 00197300 */  sll        $t6, $t9, 12
    /* 1DA20 8001CE20 01CA7825 */  or         $t7, $t6, $t2
    /* 1DA24 8001CE24 00B8C821 */  addu       $t9, $a1, $t8
    /* 1DA28 8001CE28 03297023 */  subu       $t6, $t9, $t1
    /* 1DA2C 8001CE2C 000EC080 */  sll        $t8, $t6, 2
    /* 1DA30 8001CE30 33190FFF */  andi       $t9, $t8, 0xFFF
    /* 1DA34 8001CE34 01F97025 */  or         $t6, $t7, $t9
    /* 1DA38 8001CE38 0004C080 */  sll        $t8, $a0, 2
    /* 1DA3C 8001CE3C 330F0FFF */  andi       $t7, $t8, 0xFFF
    /* 1DA40 8001CE40 000FCB00 */  sll        $t9, $t7, 12
    /* 1DA44 8001CE44 00007810 */  mfhi       $t7
    /* 1DA48 8001CE48 AEAE0000 */  sw         $t6, 0x0($s5)
    /* 1DA4C 8001CE4C 03367025 */  or         $t6, $t9, $s6
    /* 1DA50 8001CE50 01EC0019 */  multu      $t7, $t4
    /* 1DA54 8001CE54 AEAE0004 */  sw         $t6, 0x4($s5)
    /* 1DA58 8001CE58 8CD40004 */  lw         $s4, 0x4($a2)
    /* 1DA5C 8001CE5C 8E950008 */  lw         $s5, 0x8($s4)
    /* 1DA60 8001CE60 26B80008 */  addiu      $t8, $s5, 0x8
    /* 1DA64 8001CE64 AE980008 */  sw         $t8, 0x8($s4)
    /* 1DA68 8001CE68 0000C812 */  mflo       $t9
    /* 1DA6C 8001CE6C 00197140 */  sll        $t6, $t9, 5
    /* 1DA70 8001CE70 01C0C025 */  or         $t8, $t6, $zero
    /* 1DA74 8001CE74 0048001A */  div        $zero, $v0, $t0
    /* 1DA78 8001CE78 00007012 */  mflo       $t6
    /* 1DA7C 8001CE7C 00187C00 */  sll        $t7, $t8, 16
    /* 1DA80 8001CE80 000EC240 */  sll        $t8, $t6, 9
    /* 1DA84 8001CE84 3319FFFF */  andi       $t9, $t8, 0xFFFF
    /* 1DA88 8001CE88 01F97025 */  or         $t6, $t7, $t9
    /* 1DA8C 8001CE8C AEAB0000 */  sw         $t3, 0x0($s5)
    /* 1DA90 8001CE90 02A0B825 */  or         $s7, $s5, $zero
    /* 1DA94 8001CE94 AEEE0004 */  sw         $t6, 0x4($s7)
    /* 1DA98 8001CE98 8CD40004 */  lw         $s4, 0x4($a2)
    /* 1DA9C 8001CE9C 15000002 */  bnez       $t0, .L8001CEA8
    /* 1DAA0 8001CEA0 00000000 */   nop
    /* 1DAA4 8001CEA4 0007000D */  break      7
  .L8001CEA8:
    /* 1DAA8 8001CEA8 2401FFFF */  addiu      $at, $zero, -0x1
    /* 1DAAC 8001CEAC 15010004 */  bne        $t0, $at, .L8001CEC0
    /* 1DAB0 8001CEB0 3C018000 */   lui       $at, (0x80000000 >> 16)
    /* 1DAB4 8001CEB4 14410002 */  bne        $v0, $at, .L8001CEC0
    /* 1DAB8 8001CEB8 00000000 */   nop
    /* 1DABC 8001CEBC 0006000D */  break      6
  .L8001CEC0:
    /* 1DAC0 8001CEC0 8E950008 */  lw         $s5, 0x8($s4)
    /* 1DAC4 8001CEC4 15000002 */  bnez       $t0, .L8001CED0
    /* 1DAC8 8001CEC8 00000000 */   nop
    /* 1DACC 8001CECC 0007000D */  break      7
  .L8001CED0:
    /* 1DAD0 8001CED0 2401FFFF */  addiu      $at, $zero, -0x1
    /* 1DAD4 8001CED4 15010004 */  bne        $t0, $at, .L8001CEE8
    /* 1DAD8 8001CED8 3C018000 */   lui       $at, (0x80000000 >> 16)
    /* 1DADC 8001CEDC 14410002 */  bne        $v0, $at, .L8001CEE8
    /* 1DAE0 8001CEE0 00000000 */   nop
    /* 1DAE4 8001CEE4 0006000D */  break      6
  .L8001CEE8:
    /* 1DAE8 8001CEE8 26B80008 */  addiu      $t8, $s5, 0x8
    /* 1DAEC 8001CEEC AE980008 */  sw         $t8, 0x8($s4)
    /* 1DAF0 8001CEF0 AEAD0000 */  sw         $t5, 0x0($s5)
    /* 1DAF4 8001CEF4 C4680000 */  lwc1       $ft2, 0x0($v1)
    /* 1DAF8 8001CEF8 02A0F025 */  or         $fp, $s5, $zero
    /* 1DAFC 8001CEFC 46080283 */  div.s      $ft3, $fv0, $ft2
    /* 1DB00 8001CF00 444FF800 */  cfc1       $t7, $31
    /* 1DB04 8001CF04 44DFF800 */  ctc1       $ra, $31
    /* 1DB08 8001CF08 00000000 */  nop
    /* 1DB0C 8001CF0C 46005424 */  cvt.w.s    $ft4, $ft3
    /* 1DB10 8001CF10 445FF800 */  cfc1       $ra, $31
    /* 1DB14 8001CF14 00000000 */  nop
    /* 1DB18 8001CF18 33E10004 */  andi       $at, $ra, 0x4
    /* 1DB1C 8001CF1C 33FF0078 */  andi       $ra, $ra, 0x78
    /* 1DB20 8001CF20 13E00012 */  beqz       $ra, .L8001CF6C
    /* 1DB24 8001CF24 3C014F00 */   lui       $at, (0x4F000000 >> 16)
    /* 1DB28 8001CF28 44818000 */  mtc1       $at, $ft4
    /* 1DB2C 8001CF2C 241F0001 */  addiu      $ra, $zero, 0x1
    /* 1DB30 8001CF30 46105401 */  sub.s      $ft4, $ft3, $ft4
    /* 1DB34 8001CF34 44DFF800 */  ctc1       $ra, $31
    /* 1DB38 8001CF38 00000000 */  nop
    /* 1DB3C 8001CF3C 46008424 */  cvt.w.s    $ft4, $ft4
    /* 1DB40 8001CF40 445FF800 */  cfc1       $ra, $31
    /* 1DB44 8001CF44 00000000 */  nop
    /* 1DB48 8001CF48 33FF0078 */  andi       $ra, $ra, 0x78
    /* 1DB4C 8001CF4C 17E00005 */  bnez       $ra, .L8001CF64
    /* 1DB50 8001CF50 00000000 */   nop
    /* 1DB54 8001CF54 441F8000 */  mfc1       $ra, $ft4
    /* 1DB58 8001CF58 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 1DB5C 8001CF5C 10000007 */  b          .L8001CF7C
    /* 1DB60 8001CF60 03E1F825 */   or        $ra, $ra, $at
  .L8001CF64:
    /* 1DB64 8001CF64 10000005 */  b          .L8001CF7C
    /* 1DB68 8001CF68 241FFFFF */   addiu     $ra, $zero, -0x1
  .L8001CF6C:
    /* 1DB6C 8001CF6C 441F8000 */  mfc1       $ra, $ft4
    /* 1DB70 8001CF70 00000000 */  nop
    /* 1DB74 8001CF74 07E0FFFB */  bltz       $ra, .L8001CF64
    /* 1DB78 8001CF78 00000000 */   nop
  .L8001CF7C:
    /* 1DB7C 8001CF7C 33F9FFFF */  andi       $t9, $ra, 0xFFFF
    /* 1DB80 8001CF80 00197400 */  sll        $t6, $t9, 16
    /* 1DB84 8001CF84 01D9C025 */  or         $t8, $t6, $t9
    /* 1DB88 8001CF88 AFD80004 */  sw         $t8, 0x4($fp)
    /* 1DB8C 8001CF8C 44CFF800 */  ctc1       $t7, $31
    /* 1DB90 8001CF90 846F0008 */  lh         $t7, 0x8($v1)
    /* 1DB94 8001CF94 0320F825 */  or         $ra, $t9, $zero
    /* 1DB98 8001CF98 008F2021 */  addu       $a0, $a0, $t7
    /* 1DB9C 8001CF9C 0004CC00 */  sll        $t9, $a0, 16
    /* 1DBA0 8001CFA0 00192403 */  sra        $a0, $t9, 16
  .L8001CFA4:
    /* 1DBA4 8001CFA4 92130000 */  lbu        $s3, 0x0($s0)
    /* 1DBA8 8001CFA8 5660FF40 */  bnel       $s3, $zero, .L8001CCAC
    /* 1DBAC 8001CFAC 00131400 */   sll       $v0, $s3, 16
  .L8001CFB0:
    /* 1DBB0 8001CFB0 8FBF002C */  lw         $ra, 0x2C($sp)
    /* 1DBB4 8001CFB4 8FB00008 */  lw         $s0, 0x8($sp)
    /* 1DBB8 8001CFB8 8FB1000C */  lw         $s1, 0xC($sp)
    /* 1DBBC 8001CFBC 8FB20010 */  lw         $s2, 0x10($sp)
    /* 1DBC0 8001CFC0 8FB30014 */  lw         $s3, 0x14($sp)
    /* 1DBC4 8001CFC4 8FB40018 */  lw         $s4, 0x18($sp)
    /* 1DBC8 8001CFC8 8FB5001C */  lw         $s5, 0x1C($sp)
    /* 1DBCC 8001CFCC 8FB60020 */  lw         $s6, 0x20($sp)
    /* 1DBD0 8001CFD0 8FB70024 */  lw         $s7, 0x24($sp)
    /* 1DBD4 8001CFD4 8FBE0028 */  lw         $fp, 0x28($sp)
    /* 1DBD8 8001CFD8 03E00008 */  jr         $ra
    /* 1DBDC 8001CFDC 27BD0030 */   addiu     $sp, $sp, 0x30
