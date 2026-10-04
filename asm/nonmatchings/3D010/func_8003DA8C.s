glabel func_8003DA8C
    /* 3E68C 8003DA8C 27BDFF00 */  addiu      $sp, $sp, -0x100
    /* 3E690 8003DA90 AFBF003C */  sw         $ra, 0x3C($sp)
    /* 3E694 8003DA94 AFBE0038 */  sw         $fp, 0x38($sp)
    /* 3E698 8003DA98 AFB70034 */  sw         $s7, 0x34($sp)
    /* 3E69C 8003DA9C AFB60030 */  sw         $s6, 0x30($sp)
    /* 3E6A0 8003DAA0 AFB5002C */  sw         $s5, 0x2C($sp)
    /* 3E6A4 8003DAA4 AFB40028 */  sw         $s4, 0x28($sp)
    /* 3E6A8 8003DAA8 AFB30024 */  sw         $s3, 0x24($sp)
    /* 3E6AC 8003DAAC AFB20020 */  sw         $s2, 0x20($sp)
    /* 3E6B0 8003DAB0 AFB1001C */  sw         $s1, 0x1C($sp)
    /* 3E6B4 8003DAB4 AFB00018 */  sw         $s0, 0x18($sp)
    /* 3E6B8 8003DAB8 C48400A4 */  lwc1       $ft0, 0xA4($a0)
    /* 3E6BC 8003DABC 3C10800A */  lui        $s0, %hi(D_8009F670)
    /* 3E6C0 8003DAC0 2610F670 */  addiu      $s0, $s0, %lo(D_8009F670)
    /* 3E6C4 8003DAC4 4600218D */  trunc.w.s  $ft1, $ft0
    /* 3E6C8 8003DAC8 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E6CC 8003DACC 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 3E6D0 8003DAD0 00809025 */  or         $s2, $a0, $zero
    /* 3E6D4 8003DAD4 440F3000 */  mfc1       $t7, $ft1
    /* 3E6D8 8003DAD8 8C430008 */  lw         $v1, 0x8($v0)
    /* 3E6DC 8003DADC 27B100BC */  addiu      $s1, $sp, 0xBC
    /* 3E6E0 8003DAE0 000FC600 */  sll        $t8, $t7, 24
    /* 3E6E4 8003DAE4 0018CE03 */  sra        $t9, $t8, 24
    /* 3E6E8 8003DAE8 00197080 */  sll        $t6, $t9, 2
    /* 3E6EC 8003DAEC 01D97021 */  addu       $t6, $t6, $t9
    /* 3E6F0 8003DAF0 3C0F8007 */  lui        $t7, %hi(D_80076640)
    /* 3E6F4 8003DAF4 3C19BC00 */  lui        $t9, (0xBC000406 >> 16)
    /* 3E6F8 8003DAF8 24780008 */  addiu      $t8, $v1, 0x8
    /* 3E6FC 8003DAFC 25EF6640 */  addiu      $t7, $t7, %lo(D_80076640)
    /* 3E700 8003DB00 000E7080 */  sll        $t6, $t6, 2
    /* 3E704 8003DB04 37390406 */  ori        $t9, $t9, (0xBC000406 & 0xFFFF)
    /* 3E708 8003DB08 AC580008 */  sw         $t8, 0x8($v0)
    /* 3E70C 8003DB0C 01CFA021 */  addu       $s4, $t6, $t7
    /* 3E710 8003DB10 AC790000 */  sw         $t9, 0x0($v1)
    /* 3E714 8003DB14 8C8E0014 */  lw         $t6, 0x14($a0)
    /* 3E718 8003DB18 3C19B900 */  lui        $t9, (0xB900031D >> 16)
    /* 3E71C 8003DB1C 3739031D */  ori        $t9, $t9, (0xB900031D & 0xFFFF)
    /* 3E720 8003DB20 01C17821 */  addu       $t7, $t6, $at
    /* 3E724 8003DB24 AC6F0004 */  sw         $t7, 0x4($v1)
    /* 3E728 8003DB28 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E72C 8003DB2C 3C0E0055 */  lui        $t6, (0x552230 >> 16)
    /* 3E730 8003DB30 35CE2230 */  ori        $t6, $t6, (0x552230 & 0xFFFF)
    /* 3E734 8003DB34 8C430008 */  lw         $v1, 0x8($v0)
    /* 3E738 8003DB38 02202025 */  or         $a0, $s1, $zero
    /* 3E73C 8003DB3C 24780008 */  addiu      $t8, $v1, 0x8
    /* 3E740 8003DB40 AC580008 */  sw         $t8, 0x8($v0)
    /* 3E744 8003DB44 AC6E0004 */  sw         $t6, 0x4($v1)
    /* 3E748 8003DB48 AC790000 */  sw         $t9, 0x0($v1)
    /* 3E74C 8003DB4C 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E750 8003DB50 3C18BB00 */  lui        $t8, (0xBB000001 >> 16)
    /* 3E754 8003DB54 37180001 */  ori        $t8, $t8, (0xBB000001 & 0xFFFF)
    /* 3E758 8003DB58 8C430008 */  lw         $v1, 0x8($v0)
    /* 3E75C 8003DB5C 2419FFFF */  addiu      $t9, $zero, -0x1
    /* 3E760 8003DB60 246F0008 */  addiu      $t7, $v1, 0x8
    /* 3E764 8003DB64 AC4F0008 */  sw         $t7, 0x8($v0)
    /* 3E768 8003DB68 AC790004 */  sw         $t9, 0x4($v1)
    /* 3E76C 8003DB6C AC780000 */  sw         $t8, 0x0($v1)
    /* 3E770 8003DB70 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E774 8003DB74 3C0FBA00 */  lui        $t7, (0xBA001301 >> 16)
    /* 3E778 8003DB78 35EF1301 */  ori        $t7, $t7, (0xBA001301 & 0xFFFF)
    /* 3E77C 8003DB7C 8C430008 */  lw         $v1, 0x8($v0)
    /* 3E780 8003DB80 3C180008 */  lui        $t8, (0x80000 >> 16)
    /* 3E784 8003DB84 246E0008 */  addiu      $t6, $v1, 0x8
    /* 3E788 8003DB88 AC4E0008 */  sw         $t6, 0x8($v0)
    /* 3E78C 8003DB8C AC780004 */  sw         $t8, 0x4($v1)
    /* 3E790 8003DB90 AC6F0000 */  sw         $t7, 0x0($v1)
    /* 3E794 8003DB94 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E798 8003DB98 3C0EBA00 */  lui        $t6, (0xBA000E02 >> 16)
    /* 3E79C 8003DB9C 35CE0E02 */  ori        $t6, $t6, (0xBA000E02 & 0xFFFF)
    /* 3E7A0 8003DBA0 8C430008 */  lw         $v1, 0x8($v0)
    /* 3E7A4 8003DBA4 340F8000 */  ori        $t7, $zero, 0x8000
    /* 3E7A8 8003DBA8 24790008 */  addiu      $t9, $v1, 0x8
    /* 3E7AC 8003DBAC AC590008 */  sw         $t9, 0x8($v0)
    /* 3E7B0 8003DBB0 AC6F0004 */  sw         $t7, 0x4($v1)
    /* 3E7B4 8003DBB4 AC6E0000 */  sw         $t6, 0x0($v1)
    /* 3E7B8 8003DBB8 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E7BC 8003DBBC 3C19FD10 */  lui        $t9, (0xFD100000 >> 16)
    /* 3E7C0 8003DBC0 8C430008 */  lw         $v1, 0x8($v0)
    /* 3E7C4 8003DBC4 24780008 */  addiu      $t8, $v1, 0x8
    /* 3E7C8 8003DBC8 AC580008 */  sw         $t8, 0x8($v0)
    /* 3E7CC 8003DBCC AC790000 */  sw         $t9, 0x0($v1)
    /* 3E7D0 8003DBD0 8E8E000C */  lw         $t6, 0xC($s4)
    /* 3E7D4 8003DBD4 3C18E800 */  lui        $t8, (0xE8000000 >> 16)
    /* 3E7D8 8003DBD8 AC6E0004 */  sw         $t6, 0x4($v1)
    /* 3E7DC 8003DBDC 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E7E0 8003DBE0 3C0EF500 */  lui        $t6, (0xF5000100 >> 16)
    /* 3E7E4 8003DBE4 35CE0100 */  ori        $t6, $t6, (0xF5000100 & 0xFFFF)
    /* 3E7E8 8003DBE8 8C430008 */  lw         $v1, 0x8($v0)
    /* 3E7EC 8003DBEC 246F0008 */  addiu      $t7, $v1, 0x8
    /* 3E7F0 8003DBF0 AC4F0008 */  sw         $t7, 0x8($v0)
    /* 3E7F4 8003DBF4 AC600004 */  sw         $zero, 0x4($v1)
    /* 3E7F8 8003DBF8 AC780000 */  sw         $t8, 0x0($v1)
    /* 3E7FC 8003DBFC 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E800 8003DC00 3C0F0700 */  lui        $t7, (0x7000000 >> 16)
    /* 3E804 8003DC04 8C430008 */  lw         $v1, 0x8($v0)
    /* 3E808 8003DC08 24790008 */  addiu      $t9, $v1, 0x8
    /* 3E80C 8003DC0C AC590008 */  sw         $t9, 0x8($v0)
    /* 3E810 8003DC10 AC6F0004 */  sw         $t7, 0x4($v1)
    /* 3E814 8003DC14 AC6E0000 */  sw         $t6, 0x0($v1)
    /* 3E818 8003DC18 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E81C 8003DC1C 3C19E600 */  lui        $t9, (0xE6000000 >> 16)
    /* 3E820 8003DC20 3C0FF000 */  lui        $t7, (0xF0000000 >> 16)
    /* 3E824 8003DC24 8C430008 */  lw         $v1, 0x8($v0)
    /* 3E828 8003DC28 24780008 */  addiu      $t8, $v1, 0x8
    /* 3E82C 8003DC2C AC580008 */  sw         $t8, 0x8($v0)
    /* 3E830 8003DC30 AC600004 */  sw         $zero, 0x4($v1)
    /* 3E834 8003DC34 AC790000 */  sw         $t9, 0x0($v1)
    /* 3E838 8003DC38 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E83C 8003DC3C 3C18073F */  lui        $t8, (0x73FC000 >> 16)
    /* 3E840 8003DC40 3718C000 */  ori        $t8, $t8, (0x73FC000 & 0xFFFF)
    /* 3E844 8003DC44 8C430008 */  lw         $v1, 0x8($v0)
    /* 3E848 8003DC48 246E0008 */  addiu      $t6, $v1, 0x8
    /* 3E84C 8003DC4C AC4E0008 */  sw         $t6, 0x8($v0)
    /* 3E850 8003DC50 AC780004 */  sw         $t8, 0x4($v1)
    /* 3E854 8003DC54 AC6F0000 */  sw         $t7, 0x0($v1)
    /* 3E858 8003DC58 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E85C 8003DC5C 3C0EE700 */  lui        $t6, (0xE7000000 >> 16)
    /* 3E860 8003DC60 8C430008 */  lw         $v1, 0x8($v0)
    /* 3E864 8003DC64 24790008 */  addiu      $t9, $v1, 0x8
    /* 3E868 8003DC68 AC590008 */  sw         $t9, 0x8($v0)
    /* 3E86C 8003DC6C AC600004 */  sw         $zero, 0x4($v1)
    /* 3E870 8003DC70 0C0157F8 */  jal        func_80055FE0
    /* 3E874 8003DC74 AC6E0000 */   sw        $t6, 0x0($v1)
    /* 3E878 8003DC78 3C01800A */  lui        $at, %hi(D_800A0D28)
    /* 3E87C 8003DC7C C42A0D28 */  lwc1       $ft3, %lo(D_800A0D28)($at)
    /* 3E880 8003DC80 C648009C */  lwc1       $ft2, 0x9C($s2)
    /* 3E884 8003DC84 44800000 */  mtc1       $zero, $fv0
    /* 3E888 8003DC88 02202025 */  or         $a0, $s1, $zero
    /* 3E88C 8003DC8C 460A4400 */  add.s      $ft4, $ft2, $ft3
    /* 3E890 8003DC90 44050000 */  mfc1       $a1, $fv0
    /* 3E894 8003DC94 44060000 */  mfc1       $a2, $fv0
    /* 3E898 8003DC98 44078000 */  mfc1       $a3, $ft4
    /* 3E89C 8003DC9C 0C008958 */  jal        func_80022560
    /* 3E8A0 8003DCA0 00000000 */   nop
    /* 3E8A4 8003DCA4 02202025 */  or         $a0, $s1, $zero
    /* 3E8A8 8003DCA8 0C0089B5 */  jal        func_800226D4
    /* 3E8AC 8003DCAC 8E450068 */   lw        $a1, 0x68($s2)
    /* 3E8B0 8003DCB0 02202025 */  or         $a0, $s1, $zero
    /* 3E8B4 8003DCB4 0C0089F4 */  jal        func_800227D0
    /* 3E8B8 8003DCB8 8E45006C */   lw        $a1, 0x6C($s2)
    /* 3E8BC 8003DCBC 02202025 */  or         $a0, $s1, $zero
    /* 3E8C0 8003DCC0 0C008A31 */  jal        func_800228C4
    /* 3E8C4 8003DCC4 8E450070 */   lw        $a1, 0x70($s2)
    /* 3E8C8 8003DCC8 02202025 */  or         $a0, $s1, $zero
    /* 3E8CC 8003DCCC 8E450080 */  lw         $a1, 0x80($s2)
    /* 3E8D0 8003DCD0 8E460084 */  lw         $a2, 0x84($s2)
    /* 3E8D4 8003DCD4 0C00898C */  jal        func_80022630
    /* 3E8D8 8003DCD8 8E470088 */   lw        $a3, 0x88($s2)
    /* 3E8DC 8003DCDC 8E050004 */  lw         $a1, 0x4($s0)
    /* 3E8E0 8003DCE0 3401E060 */  ori        $at, $zero, 0xE060
    /* 3E8E4 8003DCE4 02202025 */  or         $a0, $s1, $zero
    /* 3E8E8 8003DCE8 02203025 */  or         $a2, $s1, $zero
    /* 3E8EC 8003DCEC 0C01580C */  jal        func_80056030
    /* 3E8F0 8003DCF0 00A12821 */   addu      $a1, $a1, $at
    /* 3E8F4 8003DCF4 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E8F8 8003DCF8 34138000 */  ori        $s3, $zero, 0x8000
    /* 3E8FC 8003DCFC 3401A020 */  ori        $at, $zero, 0xA020
    /* 3E900 8003DD00 00537821 */  addu       $t7, $v0, $s3
    /* 3E904 8003DD04 91F8635C */  lbu        $t8, 0x635C($t7)
    /* 3E908 8003DD08 02202025 */  or         $a0, $s1, $zero
    /* 3E90C 8003DD0C 0018C980 */  sll        $t9, $t8, 6
    /* 3E910 8003DD10 00592821 */  addu       $a1, $v0, $t9
    /* 3E914 8003DD14 0C01599C */  jal        func_80056670
    /* 3E918 8003DD18 00A12821 */   addu      $a1, $a1, $at
    /* 3E91C 8003DD1C 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E920 8003DD20 3C0F0102 */  lui        $t7, (0x1020040 >> 16)
    /* 3E924 8003DD24 35EF0040 */  ori        $t7, $t7, (0x1020040 & 0xFFFF)
    /* 3E928 8003DD28 8C430008 */  lw         $v1, 0x8($v0)
    /* 3E92C 8003DD2C 3C018000 */  lui        $at, (0x8000A020 >> 16)
    /* 3E930 8003DD30 3421A020 */  ori        $at, $at, (0x8000A020 & 0xFFFF)
    /* 3E934 8003DD34 246E0008 */  addiu      $t6, $v1, 0x8
    /* 3E938 8003DD38 AC4E0008 */  sw         $t6, 0x8($v0)
    /* 3E93C 8003DD3C AC6F0000 */  sw         $t7, 0x0($v1)
    /* 3E940 8003DD40 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E944 8003DD44 3C170709 */  lui        $s7, (0x7090280 >> 16)
    /* 3E948 8003DD48 36F70280 */  ori        $s7, $s7, (0x7090280 & 0xFFFF)
    /* 3E94C 8003DD4C 0053C021 */  addu       $t8, $v0, $s3
    /* 3E950 8003DD50 9319635C */  lbu        $t9, 0x635C($t8)
    /* 3E954 8003DD54 3C1EF300 */  lui        $fp, (0xF3000000 >> 16)
    /* 3E958 8003DD58 3C16F550 */  lui        $s6, (0xF5500000 >> 16)
    /* 3E95C 8003DD5C 00197180 */  sll        $t6, $t9, 6
    /* 3E960 8003DD60 004E7821 */  addu       $t7, $v0, $t6
    /* 3E964 8003DD64 01E1C021 */  addu       $t8, $t7, $at
    /* 3E968 8003DD68 AC780004 */  sw         $t8, 0x4($v1)
    /* 3E96C 8003DD6C 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E970 8003DD70 3C15FD50 */  lui        $s5, (0xFD500000 >> 16)
    /* 3E974 8003DD74 0053C821 */  addu       $t9, $v0, $s3
    /* 3E978 8003DD78 932E635C */  lbu        $t6, 0x635C($t9)
    /* 3E97C 8003DD7C 24417FFF */  addiu      $at, $v0, 0x7FFF
    /* 3E980 8003DD80 3C190100 */  lui        $t9, %hi(D_1000000)
    /* 3E984 8003DD84 25CF0001 */  addiu      $t7, $t6, 0x1
    /* 3E988 8003DD88 A02F635D */  sb         $t7, 0x635D($at)
    /* 3E98C 8003DD8C 8E580018 */  lw         $t8, 0x18($s2)
    /* 3E990 8003DD90 3C0100FF */  lui        $at, (0xFFFFFF >> 16)
    /* 3E994 8003DD94 3421FFFF */  ori        $at, $at, (0xFFFFFF & 0xFFFF)
    /* 3E998 8003DD98 27390000 */  addiu      $t9, $t9, %lo(D_1000000)
    /* 3E99C 8003DD9C AFB20100 */  sw         $s2, 0x100($sp)
    /* 3E9A0 8003DDA0 03217024 */  and        $t6, $t9, $at
    /* 3E9A4 8003DDA4 3C120400 */  lui        $s2, (0x400103F >> 16)
    /* 3E9A8 8003DDA8 AFB400B0 */  sw         $s4, 0xB0($sp)
    /* 3E9AC 8003DDAC 3C13B100 */  lui        $s3, (0xB1000204 >> 16)
    /* 3E9B0 8003DDB0 36730204 */  ori        $s3, $s3, (0xB1000204 & 0xFFFF)
    /* 3E9B4 8003DDB4 24140406 */  addiu      $s4, $zero, 0x406
    /* 3E9B8 8003DDB8 3652103F */  ori        $s2, $s2, (0x400103F & 0xFFFF)
    /* 3E9BC 8003DDBC A7A000FE */  sh         $zero, 0xFE($sp)
    /* 3E9C0 8003DDC0 030E8821 */  addu       $s1, $t8, $t6
  .L8003DDC4:
    /* 3E9C4 8003DDC4 8FB800B0 */  lw         $t8, 0xB0($sp)
    /* 3E9C8 8003DDC8 8FAF0100 */  lw         $t7, 0x100($sp)
    /* 3E9CC 8003DDCC 8E020004 */  lw         $v0, 0x4($s0)
    /* 3E9D0 8003DDD0 8F0E0008 */  lw         $t6, 0x8($t8)
    /* 3E9D4 8003DDD4 8DF90014 */  lw         $t9, 0x14($t7)
    /* 3E9D8 8003DDD8 8C430008 */  lw         $v1, 0x8($v0)
    /* 3E9DC 8003DDDC 3C0100FF */  lui        $at, (0xFFFFFF >> 16)
    /* 3E9E0 8003DDE0 3421FFFF */  ori        $at, $at, (0xFFFFFF & 0xFFFF)
    /* 3E9E4 8003DDE4 01C17824 */  and        $t7, $t6, $at
    /* 3E9E8 8003DDE8 032FF821 */  addu       $ra, $t9, $t7
    /* 3E9EC 8003DDEC 24780008 */  addiu      $t8, $v1, 0x8
    /* 3E9F0 8003DDF0 3C19FFFC */  lui        $t9, (0xFFFCF87C >> 16)
    /* 3E9F4 8003DDF4 3C0EFCFF */  lui        $t6, (0xFCFFFFFF >> 16)
    /* 3E9F8 8003DDF8 AC580008 */  sw         $t8, 0x8($v0)
    /* 3E9FC 8003DDFC 35CEFFFF */  ori        $t6, $t6, (0xFCFFFFFF & 0xFFFF)
    /* 3EA00 8003DE00 3739F87C */  ori        $t9, $t9, (0xFFFCF87C & 0xFFFF)
    /* 3EA04 8003DE04 00006025 */  or         $t4, $zero, $zero
    /* 3EA08 8003DE08 AC790004 */  sw         $t9, 0x4($v1)
    /* 3EA0C 8003DE0C AC6E0000 */  sw         $t6, 0x0($v1)
  .L8003DE10:
    /* 3EA10 8003DE10 8E020004 */  lw         $v0, 0x4($s0)
    /* 3EA14 8003DE14 000CC200 */  sll        $t8, $t4, 8
    /* 3EA18 8003DE18 031F7021 */  addu       $t6, $t8, $ra
    /* 3EA1C 8003DE1C 8C430008 */  lw         $v1, 0x8($v0)
    /* 3EA20 8003DE20 3C18E600 */  lui        $t8, (0xE6000000 >> 16)
    /* 3EA24 8003DE24 258C0008 */  addiu      $t4, $t4, 0x8
    /* 3EA28 8003DE28 246F0008 */  addiu      $t7, $v1, 0x8
    /* 3EA2C 8003DE2C AC4F0008 */  sw         $t7, 0x8($v0)
    /* 3EA30 8003DE30 AC6E0004 */  sw         $t6, 0x4($v1)
    /* 3EA34 8003DE34 AC750000 */  sw         $s5, 0x0($v1)
    /* 3EA38 8003DE38 8E020004 */  lw         $v0, 0x4($s0)
    /* 3EA3C 8003DE3C 8C430008 */  lw         $v1, 0x8($v0)
    /* 3EA40 8003DE40 24790008 */  addiu      $t9, $v1, 0x8
    /* 3EA44 8003DE44 AC590008 */  sw         $t9, 0x8($v0)
    /* 3EA48 8003DE48 AC770004 */  sw         $s7, 0x4($v1)
    /* 3EA4C 8003DE4C AC760000 */  sw         $s6, 0x0($v1)
    /* 3EA50 8003DE50 8E020004 */  lw         $v0, 0x4($s0)
    /* 3EA54 8003DE54 3C19073F */  lui        $t9, (0x73FF040 >> 16)
    /* 3EA58 8003DE58 3739F040 */  ori        $t9, $t9, (0x73FF040 & 0xFFFF)
    /* 3EA5C 8003DE5C 8C430008 */  lw         $v1, 0x8($v0)
    /* 3EA60 8003DE60 246F0008 */  addiu      $t7, $v1, 0x8
    /* 3EA64 8003DE64 AC4F0008 */  sw         $t7, 0x8($v0)
    /* 3EA68 8003DE68 AC600004 */  sw         $zero, 0x4($v1)
    /* 3EA6C 8003DE6C AC780000 */  sw         $t8, 0x0($v1)
    /* 3EA70 8003DE70 8E020004 */  lw         $v0, 0x4($s0)
    /* 3EA74 8003DE74 3C18E700 */  lui        $t8, (0xE7000000 >> 16)
    /* 3EA78 8003DE78 8C430008 */  lw         $v1, 0x8($v0)
    /* 3EA7C 8003DE7C 246E0008 */  addiu      $t6, $v1, 0x8
    /* 3EA80 8003DE80 AC4E0008 */  sw         $t6, 0x8($v0)
    /* 3EA84 8003DE84 AC790004 */  sw         $t9, 0x4($v1)
    /* 3EA88 8003DE88 AC7E0000 */  sw         $fp, 0x0($v1)
    /* 3EA8C 8003DE8C 8E020004 */  lw         $v0, 0x4($s0)
    /* 3EA90 8003DE90 3C19F548 */  lui        $t9, (0xF5484000 >> 16)
    /* 3EA94 8003DE94 37394000 */  ori        $t9, $t9, (0xF5484000 & 0xFFFF)
    /* 3EA98 8003DE98 8C430008 */  lw         $v1, 0x8($v0)
    /* 3EA9C 8003DE9C 246F0008 */  addiu      $t7, $v1, 0x8
    /* 3EAA0 8003DEA0 AC4F0008 */  sw         $t7, 0x8($v0)
    /* 3EAA4 8003DEA4 AC600004 */  sw         $zero, 0x4($v1)
    /* 3EAA8 8003DEA8 AC780000 */  sw         $t8, 0x0($v1)
    /* 3EAAC 8003DEAC 8E020004 */  lw         $v0, 0x4($s0)
    /* 3EAB0 8003DEB0 3C0F0009 */  lui        $t7, (0x90280 >> 16)
    /* 3EAB4 8003DEB4 35EF0280 */  ori        $t7, $t7, (0x90280 & 0xFFFF)
    /* 3EAB8 8003DEB8 8C430008 */  lw         $v1, 0x8($v0)
    /* 3EABC 8003DEBC 246E0008 */  addiu      $t6, $v1, 0x8
    /* 3EAC0 8003DEC0 AC4E0008 */  sw         $t6, 0x8($v0)
    /* 3EAC4 8003DEC4 AC6F0004 */  sw         $t7, 0x4($v1)
    /* 3EAC8 8003DEC8 AC790000 */  sw         $t9, 0x0($v1)
    /* 3EACC 8003DECC 8E020004 */  lw         $v0, 0x4($s0)
    /* 3EAD0 8003DED0 3C19003F */  lui        $t9, (0x3FC01C >> 16)
    /* 3EAD4 8003DED4 3739C01C */  ori        $t9, $t9, (0x3FC01C & 0xFFFF)
    /* 3EAD8 8003DED8 8C430008 */  lw         $v1, 0x8($v0)
    /* 3EADC 8003DEDC 3C0EF200 */  lui        $t6, (0xF2000000 >> 16)
    /* 3EAE0 8003DEE0 24780008 */  addiu      $t8, $v1, 0x8
    /* 3EAE4 8003DEE4 AC580008 */  sw         $t8, 0x8($v0)
    /* 3EAE8 8003DEE8 AC790004 */  sw         $t9, 0x4($v1)
    /* 3EAEC 8003DEEC AC6E0000 */  sw         $t6, 0x0($v1)
    /* 3EAF0 8003DEF0 8E020004 */  lw         $v0, 0x4($s0)
    /* 3EAF4 8003DEF4 000C7400 */  sll        $t6, $t4, 16
    /* 3EAF8 8003DEF8 000E6403 */  sra        $t4, $t6, 16
    /* 3EAFC 8003DEFC 8C430008 */  lw         $v1, 0x8($v0)
    /* 3EB00 8003DF00 29810080 */  slti       $at, $t4, 0x80
    /* 3EB04 8003DF04 246F0008 */  addiu      $t7, $v1, 0x8
    /* 3EB08 8003DF08 AC4F0008 */  sw         $t7, 0x8($v0)
    /* 3EB0C 8003DF0C AC710004 */  sw         $s1, 0x4($v1)
    /* 3EB10 8003DF10 AC720000 */  sw         $s2, 0x0($v1)
    /* 3EB14 8003DF14 8E020004 */  lw         $v0, 0x4($s0)
    /* 3EB18 8003DF18 26310040 */  addiu      $s1, $s1, 0x40
    /* 3EB1C 8003DF1C 8C430008 */  lw         $v1, 0x8($v0)
    /* 3EB20 8003DF20 24780008 */  addiu      $t8, $v1, 0x8
    /* 3EB24 8003DF24 AC580008 */  sw         $t8, 0x8($v0)
    /* 3EB28 8003DF28 AC740004 */  sw         $s4, 0x4($v1)
    /* 3EB2C 8003DF2C 1420FFB8 */  bnez       $at, .L8003DE10
    /* 3EB30 8003DF30 AC730000 */   sw        $s3, 0x0($v1)
    /* 3EB34 8003DF34 8FA200B0 */  lw         $v0, 0xB0($sp)
    /* 3EB38 8003DF38 240700FF */  addiu      $a3, $zero, 0xFF
    /* 3EB3C 8003DF3C 90440010 */  lbu        $a0, 0x10($v0)
    /* 3EB40 8003DF40 90450011 */  lbu        $a1, 0x11($v0)
    /* 3EB44 8003DF44 0C0081EA */  jal        func_800207A8
    /* 3EB48 8003DF48 90460012 */   lbu       $a2, 0x12($v0)
    /* 3EB4C 8003DF4C 8E020004 */  lw         $v0, 0x4($s0)
    /* 3EB50 8003DF50 87A700FE */  lh         $a3, 0xFE($sp)
    /* 3EB54 8003DF54 3C18FCFF */  lui        $t8, (0xFCFFFFFF >> 16)
    /* 3EB58 8003DF58 8C430008 */  lw         $v1, 0x8($v0)
    /* 3EB5C 8003DF5C 3C0EFFFD */  lui        $t6, (0xFFFDF6FB >> 16)
    /* 3EB60 8003DF60 35CEF6FB */  ori        $t6, $t6, (0xFFFDF6FB & 0xFFFF)
    /* 3EB64 8003DF64 246F0008 */  addiu      $t7, $v1, 0x8
    /* 3EB68 8003DF68 AC4F0008 */  sw         $t7, 0x8($v0)
    /* 3EB6C 8003DF6C 3718FFFF */  ori        $t8, $t8, (0xFCFFFFFF & 0xFFFF)
    /* 3EB70 8003DF70 AC780000 */  sw         $t8, 0x0($v1)
    /* 3EB74 8003DF74 AC6E0004 */  sw         $t6, 0x4($v1)
    /* 3EB78 8003DF78 8E020004 */  lw         $v0, 0x4($s0)
    /* 3EB7C 8003DF7C 24E70001 */  addiu      $a3, $a3, 0x1
    /* 3EB80 8003DF80 0007C400 */  sll        $t8, $a3, 16
    /* 3EB84 8003DF84 8C430008 */  lw         $v1, 0x8($v0)
    /* 3EB88 8003DF88 00187403 */  sra        $t6, $t8, 16
    /* 3EB8C 8003DF8C 29C10004 */  slti       $at, $t6, 0x4
    /* 3EB90 8003DF90 24790008 */  addiu      $t9, $v1, 0x8
    /* 3EB94 8003DF94 AC590008 */  sw         $t9, 0x8($v0)
    /* 3EB98 8003DF98 AC710004 */  sw         $s1, 0x4($v1)
    /* 3EB9C 8003DF9C AC720000 */  sw         $s2, 0x0($v1)
    /* 3EBA0 8003DFA0 8E020004 */  lw         $v0, 0x4($s0)
    /* 3EBA4 8003DFA4 26310040 */  addiu      $s1, $s1, 0x40
    /* 3EBA8 8003DFA8 8C430008 */  lw         $v1, 0x8($v0)
    /* 3EBAC 8003DFAC 246F0008 */  addiu      $t7, $v1, 0x8
    /* 3EBB0 8003DFB0 AC4F0008 */  sw         $t7, 0x8($v0)
    /* 3EBB4 8003DFB4 AC740004 */  sw         $s4, 0x4($v1)
    /* 3EBB8 8003DFB8 AC730000 */  sw         $s3, 0x0($v1)
    /* 3EBBC 8003DFBC 1420FF81 */  bnez       $at, .L8003DDC4
    /* 3EBC0 8003DFC0 A7AE00FE */   sh        $t6, 0xFE($sp)
    /* 3EBC4 8003DFC4 8FBF003C */  lw         $ra, 0x3C($sp)
    /* 3EBC8 8003DFC8 8FB00018 */  lw         $s0, 0x18($sp)
    /* 3EBCC 8003DFCC 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 3EBD0 8003DFD0 8FB20020 */  lw         $s2, 0x20($sp)
    /* 3EBD4 8003DFD4 8FB30024 */  lw         $s3, 0x24($sp)
    /* 3EBD8 8003DFD8 8FB40028 */  lw         $s4, 0x28($sp)
    /* 3EBDC 8003DFDC 8FB5002C */  lw         $s5, 0x2C($sp)
    /* 3EBE0 8003DFE0 8FB60030 */  lw         $s6, 0x30($sp)
    /* 3EBE4 8003DFE4 8FB70034 */  lw         $s7, 0x34($sp)
    /* 3EBE8 8003DFE8 8FBE0038 */  lw         $fp, 0x38($sp)
    /* 3EBEC 8003DFEC 03E00008 */  jr         $ra
    /* 3EBF0 8003DFF0 27BD0100 */   addiu     $sp, $sp, 0x100
