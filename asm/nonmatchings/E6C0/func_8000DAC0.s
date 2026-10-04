glabel func_8000DAC0
    /* E6C0 8000DAC0 27BDFFB0 */  addiu      $sp, $sp, -0x50
    /* E6C4 8000DAC4 AFBF0034 */  sw         $ra, 0x34($sp)
    /* E6C8 8000DAC8 AFB60030 */  sw         $s6, 0x30($sp)
    /* E6CC 8000DACC AFB5002C */  sw         $s5, 0x2C($sp)
    /* E6D0 8000DAD0 AFB40028 */  sw         $s4, 0x28($sp)
    /* E6D4 8000DAD4 AFB30024 */  sw         $s3, 0x24($sp)
    /* E6D8 8000DAD8 AFB20020 */  sw         $s2, 0x20($sp)
    /* E6DC 8000DADC AFB1001C */  sw         $s1, 0x1C($sp)
    /* E6E0 8000DAE0 AFB00018 */  sw         $s0, 0x18($sp)
    /* E6E4 8000DAE4 0C014EEA */  jal        func_80053BA8
    /* E6E8 8000DAE8 AFA40050 */   sw        $a0, 0x50($sp)
    /* E6EC 8000DAEC 3C048009 */  lui        $a0, %hi(D_800898B0)
    /* E6F0 8000DAF0 248498B0 */  addiu      $a0, $a0, %lo(D_800898B0)
    /* E6F4 8000DAF4 00002825 */  or         $a1, $zero, $zero
    /* E6F8 8000DAF8 0C014C69 */  jal        func_800531A4
    /* E6FC 8000DAFC 24060001 */   addiu     $a2, $zero, 0x1
    /* E700 8000DB00 3C158009 */  lui        $s5, %hi(D_800899EC)
    /* E704 8000DB04 3C148009 */  lui        $s4, %hi(D_800899FC)
    /* E708 8000DB08 3C138007 */  lui        $s3, %hi(D_8006F57C)
    /* E70C 8000DB0C 3C128009 */  lui        $s2, %hi(D_800899D0)
    /* E710 8000DB10 265299D0 */  addiu      $s2, $s2, %lo(D_800899D0)
    /* E714 8000DB14 2673F57C */  addiu      $s3, $s3, %lo(D_8006F57C)
    /* E718 8000DB18 269499FC */  addiu      $s4, $s4, %lo(D_800899FC)
    /* E71C 8000DB1C 26B599EC */  addiu      $s5, $s5, %lo(D_800899EC)
    /* E720 8000DB20 2416FFFE */  addiu      $s6, $zero, -0x2
  .L8000DB24:
    /* E724 8000DB24 3C048009 */  lui        $a0, %hi(D_800899B4)
    /* E728 8000DB28 248499B4 */  addiu      $a0, $a0, %lo(D_800899B4)
    /* E72C 8000DB2C 27A50044 */  addiu      $a1, $sp, 0x44
    /* E730 8000DB30 0C016BCC */  jal        osRecvMesg
    /* E734 8000DB34 24060001 */   addiu     $a2, $zero, 0x1
    /* E738 8000DB38 3C0E800B */  lui        $t6, %hi(D_800A9C87)
    /* E73C 8000DB3C 91CE9C87 */  lbu        $t6, %lo(D_800A9C87)($t6)
    /* E740 8000DB40 15C0FFF8 */  bnez       $t6, .L8000DB24
    /* E744 8000DB44 00000000 */   nop
    /* E748 8000DB48 8FAF0044 */  lw         $t7, 0x44($sp)
    /* E74C 8000DB4C 15E0FFF5 */  bnez       $t7, .L8000DB24
    /* E750 8000DB50 00000000 */   nop
    /* E754 8000DB54 8E580070 */  lw         $t8, 0x70($s2)
    /* E758 8000DB58 02402025 */  or         $a0, $s2, $zero
    /* E75C 8000DB5C 27190001 */  addiu      $t9, $t8, 0x1
    /* E760 8000DB60 0C016F00 */  jal        osContStartReadData
    /* E764 8000DB64 AE590070 */   sw        $t9, 0x70($s2)
    /* E768 8000DB68 14400009 */  bnez       $v0, .L8000DB90
    /* E76C 8000DB6C 02802025 */   or        $a0, $s4, $zero
    /* E770 8000DB70 02402025 */  or         $a0, $s2, $zero
    /* E774 8000DB74 00002825 */  or         $a1, $zero, $zero
    /* E778 8000DB78 0C016BCC */  jal        osRecvMesg
    /* E77C 8000DB7C 24060001 */   addiu     $a2, $zero, 0x1
    /* E780 8000DB80 0C016F21 */  jal        osContGetReadData
    /* E784 8000DB84 02802025 */   or        $a0, $s4, $zero
    /* E788 8000DB88 10000005 */  b          .L8000DBA0
    /* E78C 8000DB8C 8E480070 */   lw        $t0, 0x70($s2)
  .L8000DB90:
    /* E790 8000DB90 00002825 */  or         $a1, $zero, $zero
    /* E794 8000DB94 0C00FBD2 */  jal        func_8003EF48
    /* E798 8000DB98 24060018 */   addiu     $a2, $zero, 0x18
    /* E79C 8000DB9C 8E480070 */  lw         $t0, 0x70($s2)
  .L8000DBA0:
    /* E7A0 8000DBA0 2401000A */  addiu      $at, $zero, 0xA
    /* E7A4 8000DBA4 0101001B */  divu       $zero, $t0, $at
    /* E7A8 8000DBA8 00004810 */  mfhi       $t1
    /* E7AC 8000DBAC 55200011 */  bnel       $t1, $zero, .L8000DBF4
    /* E7B0 8000DBB0 964C0064 */   lhu       $t4, 0x64($s2)
    /* E7B4 8000DBB4 0C016F78 */  jal        osContStartQuery
    /* E7B8 8000DBB8 02402025 */   or        $a0, $s2, $zero
    /* E7BC 8000DBBC 14400009 */  bnez       $v0, .L8000DBE4
    /* E7C0 8000DBC0 02A02025 */   or        $a0, $s5, $zero
    /* E7C4 8000DBC4 02402025 */  or         $a0, $s2, $zero
    /* E7C8 8000DBC8 00002825 */  or         $a1, $zero, $zero
    /* E7CC 8000DBCC 0C016BCC */  jal        osRecvMesg
    /* E7D0 8000DBD0 24060001 */   addiu     $a2, $zero, 0x1
    /* E7D4 8000DBD4 0C016F99 */  jal        osContGetQuery
    /* E7D8 8000DBD8 02A02025 */   or        $a0, $s5, $zero
    /* E7DC 8000DBDC 10000005 */  b          .L8000DBF4
    /* E7E0 8000DBE0 964C0064 */   lhu       $t4, 0x64($s2)
  .L8000DBE4:
    /* E7E4 8000DBE4 00002825 */  or         $a1, $zero, $zero
    /* E7E8 8000DBE8 0C00FBD2 */  jal        func_8003EF48
    /* E7EC 8000DBEC 24060010 */   addiu     $a2, $zero, 0x10
    /* E7F0 8000DBF0 964C0064 */  lhu        $t4, 0x64($s2)
  .L8000DBF4:
    /* E7F4 8000DBF4 9642002C */  lhu        $v0, 0x2C($s2)
    /* E7F8 8000DBF8 9658006A */  lhu        $t8, 0x6A($s2)
    /* E7FC 8000DBFC 9648006C */  lhu        $t0, 0x6C($s2)
    /* E800 8000DC00 924B001F */  lbu        $t3, 0x1F($s2)
    /* E804 8000DC04 004C7026 */  xor        $t6, $v0, $t4
    /* E808 8000DC08 9243007C */  lbu        $v1, 0x7C($s2)
    /* E80C 8000DC0C 01C24824 */  and        $t1, $t6, $v0
    /* E810 8000DC10 A64E0066 */  sh         $t6, 0x66($s2)
    /* E814 8000DC14 0302C825 */  or         $t9, $t8, $v0
    /* E818 8000DC18 01095025 */  or         $t2, $t0, $t1
    /* E81C 8000DC1C A6490066 */  sh         $t1, 0x66($s2)
    /* E820 8000DC20 A659006A */  sh         $t9, 0x6A($s2)
    /* E824 8000DC24 A64A006C */  sh         $t2, 0x6C($s2)
    /* E828 8000DC28 A64C0068 */  sh         $t4, 0x68($s2)
    /* E82C 8000DC2C A6420064 */  sh         $v0, 0x64($s2)
    /* E830 8000DC30 1560000B */  bnez       $t3, .L8000DC60
    /* E834 8000DC34 00602025 */   or        $a0, $v1, $zero
    /* E838 8000DC38 3C0C8009 */  lui        $t4, %hi(D_80089A00)
    /* E83C 8000DC3C 918C9A00 */  lbu        $t4, %lo(D_80089A00)($t4)
    /* E840 8000DC40 55800008 */  bnel       $t4, $zero, .L8000DC64
    /* E844 8000DC44 9258007B */   lbu       $t8, 0x7B($s2)
    /* E848 8000DC48 924D007B */  lbu        $t5, 0x7B($s2)
    /* E84C 8000DC4C 240F0001 */  addiu      $t7, $zero, 0x1
    /* E850 8000DC50 A24F0044 */  sb         $t7, 0x44($s2)
    /* E854 8000DC54 35AE0001 */  ori        $t6, $t5, 0x1
    /* E858 8000DC58 10000005 */  b          .L8000DC70
    /* E85C 8000DC5C A24E007B */   sb        $t6, 0x7B($s2)
  .L8000DC60:
    /* E860 8000DC60 9258007B */  lbu        $t8, 0x7B($s2)
  .L8000DC64:
    /* E864 8000DC64 A2400044 */  sb         $zero, 0x44($s2)
    /* E868 8000DC68 0316C824 */  and        $t9, $t8, $s6
    /* E86C 8000DC6C A259007B */  sb         $t9, 0x7B($s2)
  .L8000DC70:
    /* E870 8000DC70 3C088009 */  lui        $t0, %hi(D_800899EE)
    /* E874 8000DC74 910899EE */  lbu        $t0, %lo(D_800899EE)($t0)
    /* E878 8000DC78 346A0001 */  ori        $t2, $v1, 0x1
    /* E87C 8000DC7C 00765824 */  and        $t3, $v1, $s6
    /* E880 8000DC80 31090001 */  andi       $t1, $t0, 0x1
    /* E884 8000DC84 51200004 */  beql       $t1, $zero, .L8000DC98
    /* E888 8000DC88 A24B007C */   sb        $t3, 0x7C($s2)
    /* E88C 8000DC8C 10000002 */  b          .L8000DC98
    /* E890 8000DC90 A24A007C */   sb        $t2, 0x7C($s2)
    /* E894 8000DC94 A24B007C */  sb         $t3, 0x7C($s2)
  .L8000DC98:
    /* E898 8000DC98 924C007C */  lbu        $t4, 0x7C($s2)
    /* E89C 8000DC9C 51840004 */  beql       $t4, $a0, .L8000DCB0
    /* E8A0 8000DCA0 00008025 */   or        $s0, $zero, $zero
    /* E8A4 8000DCA4 0C0038A6 */  jal        func_8000E298
    /* E8A8 8000DCA8 24040004 */   addiu     $a0, $zero, 0x4
    /* E8AC 8000DCAC 00008025 */  or         $s0, $zero, $zero
  .L8000DCB0:
    /* E8B0 8000DCB0 24110001 */  addiu      $s1, $zero, 0x1
  .L8000DCB4:
    /* E8B4 8000DCB4 964D0074 */  lhu        $t5, 0x74($s2)
    /* E8B8 8000DCB8 00107880 */  sll        $t7, $s0, 2
    /* E8BC 8000DCBC 026FC021 */  addu       $t8, $s3, $t7
    /* E8C0 8000DCC0 01B17024 */  and        $t6, $t5, $s1
    /* E8C4 8000DCC4 51C00009 */  beql       $t6, $zero, .L8000DCEC
    /* E8C8 8000DCC8 26100001 */   addiu     $s0, $s0, 0x1
    /* E8CC 8000DCCC 8F190000 */  lw         $t9, 0x0($t8)
    /* E8D0 8000DCD0 0320F809 */  jalr       $t9
    /* E8D4 8000DCD4 00000000 */   nop
    /* E8D8 8000DCD8 96480074 */  lhu        $t0, 0x74($s2)
    /* E8DC 8000DCDC 02204827 */  not        $t1, $s1
    /* E8E0 8000DCE0 01095024 */  and        $t2, $t0, $t1
    /* E8E4 8000DCE4 A64A0074 */  sh         $t2, 0x74($s2)
    /* E8E8 8000DCE8 26100001 */  addiu      $s0, $s0, 0x1
  .L8000DCEC:
    /* E8EC 8000DCEC 00105C00 */  sll        $t3, $s0, 16
    /* E8F0 8000DCF0 000B8403 */  sra        $s0, $t3, 16
    /* E8F4 8000DCF4 2A010003 */  slti       $at, $s0, 0x3
    /* E8F8 8000DCF8 00116840 */  sll        $t5, $s1, 1
    /* E8FC 8000DCFC 1420FFED */  bnez       $at, .L8000DCB4
    /* E900 8000DD00 01A08825 */   or        $s1, $t5, $zero
    /* E904 8000DD04 8E420070 */  lw         $v0, 0x70($s2)
    /* E908 8000DD08 304E0001 */  andi       $t6, $v0, 0x1
    /* E90C 8000DD0C 11C0FF85 */  beqz       $t6, .L8000DB24
    /* E910 8000DD10 00000000 */   nop
    /* E914 8000DD14 0C003D91 */  jal        func_8000F644
    /* E918 8000DD18 00000000 */   nop
    /* E91C 8000DD1C 1000FF81 */  b          .L8000DB24
    /* E920 8000DD20 00000000 */   nop
    /* E924 8000DD24 00000000 */  nop
    /* E928 8000DD28 00000000 */  nop
    /* E92C 8000DD2C 00000000 */  nop
    /* E930 8000DD30 00000000 */  nop
    /* E934 8000DD34 00000000 */  nop
    /* E938 8000DD38 00000000 */  nop
    /* E93C 8000DD3C 00000000 */  nop
    /* E940 8000DD40 8FBF0034 */  lw         $ra, 0x34($sp)
    /* E944 8000DD44 8FB00018 */  lw         $s0, 0x18($sp)
    /* E948 8000DD48 8FB1001C */  lw         $s1, 0x1C($sp)
    /* E94C 8000DD4C 8FB20020 */  lw         $s2, 0x20($sp)
    /* E950 8000DD50 8FB30024 */  lw         $s3, 0x24($sp)
    /* E954 8000DD54 8FB40028 */  lw         $s4, 0x28($sp)
    /* E958 8000DD58 8FB5002C */  lw         $s5, 0x2C($sp)
    /* E95C 8000DD5C 8FB60030 */  lw         $s6, 0x30($sp)
    /* E960 8000DD60 03E00008 */  jr         $ra
    /* E964 8000DD64 27BD0050 */   addiu     $sp, $sp, 0x50
