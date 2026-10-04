glabel func_8004DB5C
    /* 4E75C 8004DB5C 27BDFFA8 */  addiu      $sp, $sp, -0x58
    /* 4E760 8004DB60 AFB50040 */  sw         $s5, 0x40($sp)
    /* 4E764 8004DB64 3C15800A */  lui        $s5, %hi(D_8009F670)
    /* 4E768 8004DB68 26B5F670 */  addiu      $s5, $s5, %lo(D_8009F670)
    /* 4E76C 8004DB6C 8EAF0004 */  lw         $t7, 0x4($s5)
    /* 4E770 8004DB70 AFBF0044 */  sw         $ra, 0x44($sp)
    /* 4E774 8004DB74 AFB4003C */  sw         $s4, 0x3C($sp)
    /* 4E778 8004DB78 AFB30038 */  sw         $s3, 0x38($sp)
    /* 4E77C 8004DB7C AFB20034 */  sw         $s2, 0x34($sp)
    /* 4E780 8004DB80 AFB10030 */  sw         $s1, 0x30($sp)
    /* 4E784 8004DB84 AFB0002C */  sw         $s0, 0x2C($sp)
    /* 4E788 8004DB88 F7B40020 */  sdc1       $fs0, 0x20($sp)
    /* 4E78C 8004DB8C 25F87FFF */  addiu      $t8, $t7, 0x7FFF
    /* 4E790 8004DB90 93186360 */  lbu        $t8, 0x6360($t8)
    /* 4E794 8004DB94 808E0099 */  lb         $t6, 0x99($a0)
    /* 4E798 8004DB98 8C8F0008 */  lw         $t7, 0x8($a0)
    /* 4E79C 8004DB9C 80910097 */  lb         $s1, 0x97($a0)
    /* 4E7A0 8004DBA0 01D80019 */  multu      $t6, $t8
    /* 4E7A4 8004DBA4 00809825 */  or         $s3, $a0, $zero
    /* 4E7A8 8004DBA8 00008025 */  or         $s0, $zero, $zero
    /* 4E7AC 8004DBAC 2414000C */  addiu      $s4, $zero, 0xC
    /* 4E7B0 8004DBB0 0000C812 */  mflo       $t9
    /* 4E7B4 8004DBB4 00196900 */  sll        $t5, $t9, 4
    /* 4E7B8 8004DBB8 01ED1021 */  addu       $v0, $t7, $t5
    /* 4E7BC 8004DBBC 1A20001B */  blez       $s1, .L8004DC2C
    /* 4E7C0 8004DBC0 00409025 */   or        $s2, $v0, $zero
    /* 4E7C4 8004DBC4 4480A000 */  mtc1       $zero, $fs0
    /* 4E7C8 8004DBC8 AFA2004C */  sw         $v0, 0x4C($sp)
  .L8004DBCC:
    /* 4E7CC 8004DBCC 02140019 */  multu      $s0, $s4
    /* 4E7D0 8004DBD0 44912000 */  mtc1       $s1, $ft0
    /* 4E7D4 8004DBD4 8E6E000C */  lw         $t6, 0xC($s3)
    /* 4E7D8 8004DBD8 8E670070 */  lw         $a3, 0x70($s3)
    /* 4E7DC 8004DBDC 468021A0 */  cvt.s.w    $ft1, $ft0
    /* 4E7E0 8004DBE0 E7B40010 */  swc1       $fs0, 0x10($sp)
    /* 4E7E4 8004DBE4 02402025 */  or         $a0, $s2, $zero
    /* 4E7E8 8004DBE8 E7A60014 */  swc1       $ft1, 0x14($sp)
    /* 4E7EC 8004DBEC 8679008A */  lh         $t9, 0x8A($s3)
    /* 4E7F0 8004DBF0 0000C012 */  mflo       $t8
    /* 4E7F4 8004DBF4 01D82821 */  addu       $a1, $t6, $t8
    /* 4E7F8 8004DBF8 24A6000C */  addiu      $a2, $a1, 0xC
    /* 4E7FC 8004DBFC AFA0001C */  sw         $zero, 0x1C($sp)
    /* 4E800 8004DC00 0C0114D1 */  jal        func_80045344
    /* 4E804 8004DC04 AFB90018 */   sw        $t9, 0x18($sp)
    /* 4E808 8004DC08 82710097 */  lb         $s1, 0x97($s3)
    /* 4E80C 8004DC0C 26100001 */  addiu      $s0, $s0, 0x1
    /* 4E810 8004DC10 00107C00 */  sll        $t7, $s0, 16
    /* 4E814 8004DC14 000F8403 */  sra        $s0, $t7, 16
    /* 4E818 8004DC18 0211082A */  slt        $at, $s0, $s1
    /* 4E81C 8004DC1C 1420FFEB */  bnez       $at, .L8004DBCC
    /* 4E820 8004DC20 26520040 */   addiu     $s2, $s2, 0x40
    /* 4E824 8004DC24 8FB2004C */  lw         $s2, 0x4C($sp)
    /* 4E828 8004DC28 00008025 */  or         $s0, $zero, $zero
  .L8004DC2C:
    /* 4E82C 8004DC2C 8662008A */  lh         $v0, 0x8A($s3)
    /* 4E830 8004DC30 04410003 */  bgez       $v0, .L8004DC40
    /* 4E834 8004DC34 00401825 */   or        $v1, $v0, $zero
    /* 4E838 8004DC38 10000001 */  b          .L8004DC40
    /* 4E83C 8004DC3C 00021823 */   negu      $v1, $v0
  .L8004DC40:
    /* 4E840 8004DC40 92640094 */  lbu        $a0, 0x94($s3)
    /* 4E844 8004DC44 92650095 */  lbu        $a1, 0x95($s3)
    /* 4E848 8004DC48 92660096 */  lbu        $a2, 0x96($s3)
    /* 4E84C 8004DC4C 0C0081EA */  jal        func_800207A8
    /* 4E850 8004DC50 306700FF */   andi      $a3, $v1, 0xFF
    /* 4E854 8004DC54 8EA30004 */  lw         $v1, 0x4($s5)
    /* 4E858 8004DC58 3C18FCFF */  lui        $t8, (0xFCFFFFFF >> 16)
    /* 4E85C 8004DC5C 3C19FFFD */  lui        $t9, (0xFFFDF6FB >> 16)
    /* 4E860 8004DC60 8C640008 */  lw         $a0, 0x8($v1)
    /* 4E864 8004DC64 3739F6FB */  ori        $t9, $t9, (0xFFFDF6FB & 0xFFFF)
    /* 4E868 8004DC68 3718FFFF */  ori        $t8, $t8, (0xFCFFFFFF & 0xFFFF)
    /* 4E86C 8004DC6C 248E0008 */  addiu      $t6, $a0, 0x8
    /* 4E870 8004DC70 AC6E0008 */  sw         $t6, 0x8($v1)
    /* 4E874 8004DC74 AC990004 */  sw         $t9, 0x4($a0)
    /* 4E878 8004DC78 AC980000 */  sw         $t8, 0x0($a0)
    /* 4E87C 8004DC7C 8EA30004 */  lw         $v1, 0x4($s5)
    /* 4E880 8004DC80 3C0C0002 */  lui        $t4, (0x20000 >> 16)
    /* 4E884 8004DC84 3C0DB600 */  lui        $t5, (0xB6000000 >> 16)
    /* 4E888 8004DC88 8C640008 */  lw         $a0, 0x8($v1)
    /* 4E88C 8004DC8C 3C0BB100 */  lui        $t3, (0xB1000000 >> 16)
    /* 4E890 8004DC90 3C0A8000 */  lui        $t2, (0x80000000 >> 16)
    /* 4E894 8004DC94 248F0008 */  addiu      $t7, $a0, 0x8
    /* 4E898 8004DC98 AC6F0008 */  sw         $t7, 0x8($v1)
    /* 4E89C 8004DC9C AC8C0004 */  sw         $t4, 0x4($a0)
    /* 4E8A0 8004DCA0 AC8D0000 */  sw         $t5, 0x0($a0)
    /* 4E8A4 8004DCA4 82620099 */  lb         $v0, 0x99($s3)
    /* 4E8A8 8004DCA8 3C090400 */  lui        $t1, (0x4000000 >> 16)
    /* 4E8AC 8004DCAC 00024400 */  sll        $t0, $v0, 16
    /* 4E8B0 8004DCB0 00087403 */  sra        $t6, $t0, 16
    /* 4E8B4 8004DCB4 18400041 */  blez       $v0, .L8004DDBC
    /* 4E8B8 8004DCB8 01C04025 */   or        $t0, $t6, $zero
    /* 4E8BC 8004DCBC 3218001F */  andi       $t8, $s0, 0x1F
  .L8004DCC0:
    /* 4E8C0 8004DCC0 17000017 */  bnez       $t8, .L8004DD20
    /* 4E8C4 8004DCC4 29010021 */   slti      $at, $t0, 0x21
    /* 4E8C8 8004DCC8 14200003 */  bnez       $at, .L8004DCD8
    /* 4E8CC 8004DCCC 00082C00 */   sll       $a1, $t0, 16
    /* 4E8D0 8004DCD0 10000003 */  b          .L8004DCE0
    /* 4E8D4 8004DCD4 24050020 */   addiu     $a1, $zero, 0x20
  .L8004DCD8:
    /* 4E8D8 8004DCD8 0005CC03 */  sra        $t9, $a1, 16
    /* 4E8DC 8004DCDC 03202825 */  or         $a1, $t9, $zero
  .L8004DCE0:
    /* 4E8E0 8004DCE0 8EA30004 */  lw         $v1, 0x4($s5)
    /* 4E8E4 8004DCE4 00057100 */  sll        $t6, $a1, 4
    /* 4E8E8 8004DCE8 25D8FFFF */  addiu      $t8, $t6, -0x1
    /* 4E8EC 8004DCEC 8C640008 */  lw         $a0, 0x8($v1)
    /* 4E8F0 8004DCF0 00056A80 */  sll        $t5, $a1, 10
    /* 4E8F4 8004DCF4 01B8C825 */  or         $t9, $t5, $t8
    /* 4E8F8 8004DCF8 248F0008 */  addiu      $t7, $a0, 0x8
    /* 4E8FC 8004DCFC AC6F0008 */  sw         $t7, 0x8($v1)
    /* 4E900 8004DD00 332FFFFF */  andi       $t7, $t9, 0xFFFF
    /* 4E904 8004DD04 01054023 */  subu       $t0, $t0, $a1
    /* 4E908 8004DD08 01E97025 */  or         $t6, $t7, $t1
    /* 4E90C 8004DD0C 024A6821 */  addu       $t5, $s2, $t2
    /* 4E910 8004DD10 0008C400 */  sll        $t8, $t0, 16
    /* 4E914 8004DD14 00184403 */  sra        $t0, $t8, 16
    /* 4E918 8004DD18 AC8D0004 */  sw         $t5, 0x4($a0)
    /* 4E91C 8004DD1C AC8E0000 */  sw         $t6, 0x0($a0)
  .L8004DD20:
    /* 4E920 8004DD20 8EA30004 */  lw         $v1, 0x4($s5)
    /* 4E924 8004DD24 26520040 */  addiu      $s2, $s2, 0x40
    /* 4E928 8004DD28 8C640008 */  lw         $a0, 0x8($v1)
    /* 4E92C 8004DD2C 248F0008 */  addiu      $t7, $a0, 0x8
    /* 4E930 8004DD30 AC6F0008 */  sw         $t7, 0x8($v1)
    /* 4E934 8004DD34 00802825 */  or         $a1, $a0, $zero
    /* 4E938 8004DD38 06010003 */  bgez       $s0, .L8004DD48
    /* 4E93C 8004DD3C 00107143 */   sra       $t6, $s0, 5
    /* 4E940 8004DD40 2601001F */  addiu      $at, $s0, 0x1F
    /* 4E944 8004DD44 00017143 */  sra        $t6, $at, 5
  .L8004DD48:
    /* 4E948 8004DD48 000E6940 */  sll        $t5, $t6, 5
    /* 4E94C 8004DD4C 020DC823 */  subu       $t9, $s0, $t5
    /* 4E950 8004DD50 00191040 */  sll        $v0, $t9, 1
    /* 4E954 8004DD54 24460004 */  addiu      $a2, $v0, 0x4
    /* 4E958 8004DD58 30CE00FF */  andi       $t6, $a2, 0xFF
    /* 4E95C 8004DD5C 244D0002 */  addiu      $t5, $v0, 0x2
    /* 4E960 8004DD60 31B800FF */  andi       $t8, $t5, 0xFF
    /* 4E964 8004DD64 0018CC00 */  sll        $t9, $t8, 16
    /* 4E968 8004DD68 01C03025 */  or         $a2, $t6, $zero
    /* 4E96C 8004DD6C 000E7A00 */  sll        $t7, $t6, 8
    /* 4E970 8004DD70 032F7025 */  or         $t6, $t9, $t7
    /* 4E974 8004DD74 304700FF */  andi       $a3, $v0, 0xFF
    /* 4E978 8004DD78 01C76825 */  or         $t5, $t6, $a3
    /* 4E97C 8004DD7C 01ABC025 */  or         $t8, $t5, $t3
    /* 4E980 8004DD80 244F0006 */  addiu      $t7, $v0, 0x6
    /* 4E984 8004DD84 31EE00FF */  andi       $t6, $t7, 0xFF
    /* 4E988 8004DD88 000E6A00 */  sll        $t5, $t6, 8
    /* 4E98C 8004DD8C ACB80000 */  sw         $t8, 0x0($a1)
    /* 4E990 8004DD90 0006CC00 */  sll        $t9, $a2, 16
    /* 4E994 8004DD94 032DC025 */  or         $t8, $t9, $t5
    /* 4E998 8004DD98 03077825 */  or         $t7, $t8, $a3
    /* 4E99C 8004DD9C ACAF0004 */  sw         $t7, 0x4($a1)
    /* 4E9A0 8004DDA0 826D0099 */  lb         $t5, 0x99($s3)
    /* 4E9A4 8004DDA4 26100004 */  addiu      $s0, $s0, 0x4
    /* 4E9A8 8004DDA8 00107400 */  sll        $t6, $s0, 16
    /* 4E9AC 8004DDAC 000E8403 */  sra        $s0, $t6, 16
    /* 4E9B0 8004DDB0 020D082A */  slt        $at, $s0, $t5
    /* 4E9B4 8004DDB4 5420FFC2 */  bnel       $at, $zero, .L8004DCC0
    /* 4E9B8 8004DDB8 3218001F */   andi      $t8, $s0, 0x1F
  .L8004DDBC:
    /* 4E9BC 8004DDBC 8EA30004 */  lw         $v1, 0x4($s5)
    /* 4E9C0 8004DDC0 3C0FB700 */  lui        $t7, (0xB7000000 >> 16)
    /* 4E9C4 8004DDC4 8C640008 */  lw         $a0, 0x8($v1)
    /* 4E9C8 8004DDC8 24980008 */  addiu      $t8, $a0, 0x8
    /* 4E9CC 8004DDCC AC780008 */  sw         $t8, 0x8($v1)
    /* 4E9D0 8004DDD0 AC8C0004 */  sw         $t4, 0x4($a0)
    /* 4E9D4 8004DDD4 AC8F0000 */  sw         $t7, 0x0($a0)
    /* 4E9D8 8004DDD8 8FBF0044 */  lw         $ra, 0x44($sp)
    /* 4E9DC 8004DDDC 8FB50040 */  lw         $s5, 0x40($sp)
    /* 4E9E0 8004DDE0 8FB4003C */  lw         $s4, 0x3C($sp)
    /* 4E9E4 8004DDE4 8FB30038 */  lw         $s3, 0x38($sp)
    /* 4E9E8 8004DDE8 8FB20034 */  lw         $s2, 0x34($sp)
    /* 4E9EC 8004DDEC 8FB10030 */  lw         $s1, 0x30($sp)
    /* 4E9F0 8004DDF0 8FB0002C */  lw         $s0, 0x2C($sp)
    /* 4E9F4 8004DDF4 D7B40020 */  ldc1       $fs0, 0x20($sp)
    /* 4E9F8 8004DDF8 03E00008 */  jr         $ra
    /* 4E9FC 8004DDFC 27BD0058 */   addiu     $sp, $sp, 0x58
