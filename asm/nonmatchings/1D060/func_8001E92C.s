glabel func_8001E92C
    /* 1F52C 8001E92C 27BDFF68 */  addiu      $sp, $sp, -0x98
    /* 1F530 8001E930 AFB00020 */  sw         $s0, 0x20($sp)
    /* 1F534 8001E934 3C10800A */  lui        $s0, %hi(D_8009E4C8)
    /* 1F538 8001E938 2610E4C8 */  addiu      $s0, $s0, %lo(D_8009E4C8)
    /* 1F53C 8001E93C 860E0000 */  lh         $t6, 0x0($s0)
    /* 1F540 8001E940 AFBF0044 */  sw         $ra, 0x44($sp)
    /* 1F544 8001E944 AFBE0040 */  sw         $fp, 0x40($sp)
    /* 1F548 8001E948 020E7821 */  addu       $t7, $s0, $t6
    /* 1F54C 8001E94C 91F80009 */  lbu        $t8, 0x9($t7)
    /* 1F550 8001E950 AFB7003C */  sw         $s7, 0x3C($sp)
    /* 1F554 8001E954 AFB60038 */  sw         $s6, 0x38($sp)
    /* 1F558 8001E958 AFB50034 */  sw         $s5, 0x34($sp)
    /* 1F55C 8001E95C AFB40030 */  sw         $s4, 0x30($sp)
    /* 1F560 8001E960 AFB3002C */  sw         $s3, 0x2C($sp)
    /* 1F564 8001E964 AFB20028 */  sw         $s2, 0x28($sp)
    /* 1F568 8001E968 AFB10024 */  sw         $s1, 0x24($sp)
    /* 1F56C 8001E96C F7B40018 */  sdc1       $fs0, 0x18($sp)
    /* 1F570 8001E970 AFA40098 */  sw         $a0, 0x98($sp)
    /* 1F574 8001E974 13000164 */  beqz       $t8, .L8001EF08
    /* 1F578 8001E978 AFA5009C */   sw        $a1, 0x9C($sp)
    /* 1F57C 8001E97C 0C0077A0 */  jal        func_8001DE80
    /* 1F580 8001E980 00000000 */   nop
    /* 1F584 8001E984 87B9009A */  lh         $t9, 0x9A($sp)
    /* 1F588 8001E988 920C0004 */  lbu        $t4, 0x4($s0)
    /* 1F58C 8001E98C 86020000 */  lh         $v0, 0x0($s0)
    /* 1F590 8001E990 3C014480 */  lui        $at, (0x44800000 >> 16)
    /* 1F594 8001E994 032C8823 */  subu       $s1, $t9, $t4
    /* 1F598 8001E998 00116C00 */  sll        $t5, $s1, 16
    /* 1F59C 8001E99C 000D8C03 */  sra        $s1, $t5, 16
    /* 1F5A0 8001E9A0 92190006 */  lbu        $t9, 0x6($s0)
    /* 1F5A4 8001E9A4 920C0007 */  lbu        $t4, 0x7($s0)
    /* 1F5A8 8001E9A8 920D0008 */  lbu        $t5, 0x8($s0)
    /* 1F5AC 8001E9AC 02027821 */  addu       $t7, $s0, $v0
    /* 1F5B0 8001E9B0 25F80009 */  addiu      $t8, $t7, 0x9
    /* 1F5B4 8001E9B4 3C12800A */  lui        $s2, %hi(D_8009F670)
    /* 1F5B8 8001E9B8 4481A000 */  mtc1       $at, $fs0
    /* 1F5BC 8001E9BC AFB80084 */  sw         $t8, 0x84($sp)
    /* 1F5C0 8001E9C0 2652F670 */  addiu      $s2, $s2, %lo(D_8009F670)
    /* 1F5C4 8001E9C4 0000B825 */  or         $s7, $zero, $zero
    /* 1F5C8 8001E9C8 27B60094 */  addiu      $s6, $sp, 0x94
    /* 1F5CC 8001E9CC 27B50084 */  addiu      $s5, $sp, 0x84
    /* 1F5D0 8001E9D0 A7A20094 */  sh         $v0, 0x94($sp)
    /* 1F5D4 8001E9D4 A3B90080 */  sb         $t9, 0x80($sp)
    /* 1F5D8 8001E9D8 A3AC0081 */  sb         $t4, 0x81($sp)
    /* 1F5DC 8001E9DC A3AD0082 */  sb         $t5, 0x82($sp)
    /* 1F5E0 8001E9E0 8FAE0084 */  lw         $t6, 0x84($sp)
  .L8001E9E4:
    /* 1F5E4 8001E9E4 8FAF0084 */  lw         $t7, 0x84($sp)
    /* 1F5E8 8001E9E8 24010009 */  addiu      $at, $zero, 0x9
    /* 1F5EC 8001E9EC 91C30000 */  lbu        $v1, 0x0($t6)
    /* 1F5F0 8001E9F0 02A02025 */  or         $a0, $s5, $zero
    /* 1F5F4 8001E9F4 25F80002 */  addiu      $t8, $t7, 0x2
    /* 1F5F8 8001E9F8 50600144 */  beql       $v1, $zero, .L8001EF0C
    /* 1F5FC 8001E9FC 8FBF0044 */   lw        $ra, 0x44($sp)
    /* 1F600 8001EA00 10610008 */  beq        $v1, $at, .L8001EA24
    /* 1F604 8001EA04 2401000A */   addiu     $at, $zero, 0xA
    /* 1F608 8001EA08 10610031 */  beq        $v1, $at, .L8001EAD0
    /* 1F60C 8001EA0C 8FAD0084 */   lw        $t5, 0x84($sp)
    /* 1F610 8001EA10 24010020 */  addiu      $at, $zero, 0x20
    /* 1F614 8001EA14 1061003B */  beq        $v1, $at, .L8001EB04
    /* 1F618 8001EA18 3C19800A */   lui       $t9, %hi(D_8009E4BC)
    /* 1F61C 8001EA1C 10000048 */  b          .L8001EB40
    /* 1F620 8001EA20 28610081 */   slti      $at, $v1, 0x81
  .L8001EA24:
    /* 1F624 8001EA24 87B90094 */  lh         $t9, 0x94($sp)
    /* 1F628 8001EA28 AFB80084 */  sw         $t8, 0x84($sp)
    /* 1F62C 8001EA2C 02C02825 */  or         $a1, $s6, $zero
    /* 1F630 8001EA30 272C0002 */  addiu      $t4, $t9, 0x2
    /* 1F634 8001EA34 0C0078F9 */  jal        func_8001E3E4
    /* 1F638 8001EA38 A7AC0094 */   sh        $t4, 0x94($sp)
    /* 1F63C 8001EA3C 8FAD0084 */  lw         $t5, 0x84($sp)
    /* 1F640 8001EA40 87B80094 */  lh         $t8, 0x94($sp)
    /* 1F644 8001EA44 02A02025 */  or         $a0, $s5, $zero
    /* 1F648 8001EA48 91AE0000 */  lbu        $t6, 0x0($t5)
    /* 1F64C 8001EA4C 25AF0001 */  addiu      $t7, $t5, 0x1
    /* 1F650 8001EA50 27190001 */  addiu      $t9, $t8, 0x1
    /* 1F654 8001EA54 AFAF0084 */  sw         $t7, 0x84($sp)
    /* 1F658 8001EA58 A7B90094 */  sh         $t9, 0x94($sp)
    /* 1F65C 8001EA5C 02C02825 */  or         $a1, $s6, $zero
    /* 1F660 8001EA60 0C0078F9 */  jal        func_8001E3E4
    /* 1F664 8001EA64 A3AE0080 */   sb        $t6, 0x80($sp)
    /* 1F668 8001EA68 8FAC0084 */  lw         $t4, 0x84($sp)
    /* 1F66C 8001EA6C 87AF0094 */  lh         $t7, 0x94($sp)
    /* 1F670 8001EA70 02A02025 */  or         $a0, $s5, $zero
    /* 1F674 8001EA74 918E0000 */  lbu        $t6, 0x0($t4)
    /* 1F678 8001EA78 258D0001 */  addiu      $t5, $t4, 0x1
    /* 1F67C 8001EA7C 25F80001 */  addiu      $t8, $t7, 0x1
    /* 1F680 8001EA80 AFAD0084 */  sw         $t5, 0x84($sp)
    /* 1F684 8001EA84 A7B80094 */  sh         $t8, 0x94($sp)
    /* 1F688 8001EA88 02C02825 */  or         $a1, $s6, $zero
    /* 1F68C 8001EA8C 0C0078F9 */  jal        func_8001E3E4
    /* 1F690 8001EA90 A3AE0081 */   sb        $t6, 0x81($sp)
    /* 1F694 8001EA94 8FB90084 */  lw         $t9, 0x84($sp)
    /* 1F698 8001EA98 87AD0094 */  lh         $t5, 0x94($sp)
    /* 1F69C 8001EA9C 02A02025 */  or         $a0, $s5, $zero
    /* 1F6A0 8001EAA0 932E0000 */  lbu        $t6, 0x0($t9)
    /* 1F6A4 8001EAA4 272C0001 */  addiu      $t4, $t9, 0x1
    /* 1F6A8 8001EAA8 25AF0001 */  addiu      $t7, $t5, 0x1
    /* 1F6AC 8001EAAC AFAC0084 */  sw         $t4, 0x84($sp)
    /* 1F6B0 8001EAB0 A7AF0094 */  sh         $t7, 0x94($sp)
    /* 1F6B4 8001EAB4 02C02825 */  or         $a1, $s6, $zero
    /* 1F6B8 8001EAB8 0C0078F9 */  jal        func_8001E3E4
    /* 1F6BC 8001EABC A3AE0082 */   sb        $t6, 0x82($sp)
    /* 1F6C0 8001EAC0 26F7FFFF */  addiu      $s7, $s7, -0x1
    /* 1F6C4 8001EAC4 0017C400 */  sll        $t8, $s7, 16
    /* 1F6C8 8001EAC8 10000109 */  b          .L8001EEF0
    /* 1F6CC 8001EACC 0018BC03 */   sra       $s7, $t8, 16
  .L8001EAD0:
    /* 1F6D0 8001EAD0 87B80094 */  lh         $t8, 0x94($sp)
    /* 1F6D4 8001EAD4 26F7FFFF */  addiu      $s7, $s7, -0x1
    /* 1F6D8 8001EAD8 0017CC00 */  sll        $t9, $s7, 16
    /* 1F6DC 8001EADC 25AF0001 */  addiu      $t7, $t5, 0x1
    /* 1F6E0 8001EAE0 270E0001 */  addiu      $t6, $t8, 0x1
    /* 1F6E4 8001EAE4 0019BC03 */  sra        $s7, $t9, 16
    /* 1F6E8 8001EAE8 AFAF0084 */  sw         $t7, 0x84($sp)
    /* 1F6EC 8001EAEC A7AE0094 */  sh         $t6, 0x94($sp)
    /* 1F6F0 8001EAF0 02A02025 */  or         $a0, $s5, $zero
    /* 1F6F4 8001EAF4 0C0078F9 */  jal        func_8001E3E4
    /* 1F6F8 8001EAF8 02C02825 */   or        $a1, $s6, $zero
    /* 1F6FC 8001EAFC 100000FD */  b          .L8001EEF4
    /* 1F700 8001EB00 26F70001 */   addiu     $s7, $s7, 0x1
  .L8001EB04:
    /* 1F704 8001EB04 8739E4BC */  lh         $t9, %lo(D_8009E4BC)($t9)
    /* 1F708 8001EB08 8FAF0084 */  lw         $t7, 0x84($sp)
    /* 1F70C 8001EB0C 87AE0094 */  lh         $t6, 0x94($sp)
    /* 1F710 8001EB10 02398821 */  addu       $s1, $s1, $t9
    /* 1F714 8001EB14 00116400 */  sll        $t4, $s1, 16
    /* 1F718 8001EB18 25F80001 */  addiu      $t8, $t7, 0x1
    /* 1F71C 8001EB1C 25D90001 */  addiu      $t9, $t6, 0x1
    /* 1F720 8001EB20 000C8C03 */  sra        $s1, $t4, 16
    /* 1F724 8001EB24 AFB80084 */  sw         $t8, 0x84($sp)
    /* 1F728 8001EB28 A7B90094 */  sh         $t9, 0x94($sp)
    /* 1F72C 8001EB2C 02A02025 */  or         $a0, $s5, $zero
    /* 1F730 8001EB30 0C0078F9 */  jal        func_8001E3E4
    /* 1F734 8001EB34 02C02825 */   or        $a1, $s6, $zero
    /* 1F738 8001EB38 100000EE */  b          .L8001EEF4
    /* 1F73C 8001EB3C 26F70001 */   addiu     $s7, $s7, 0x1
  .L8001EB40:
    /* 1F740 8001EB40 142000EB */  bnez       $at, .L8001EEF0
    /* 1F744 8001EB44 00608025 */   or        $s0, $v1, $zero
    /* 1F748 8001EB48 00106200 */  sll        $t4, $s0, 8
    /* 1F74C 8001EB4C 3190FFFF */  andi       $s0, $t4, 0xFFFF
    /* 1F750 8001EB50 8FAF0084 */  lw         $t7, 0x84($sp)
    /* 1F754 8001EB54 87AC009E */  lh         $t4, 0x9E($sp)
    /* 1F758 8001EB58 87AE0094 */  lh         $t6, 0x94($sp)
    /* 1F75C 8001EB5C 25F80001 */  addiu      $t8, $t7, 0x1
    /* 1F760 8001EB60 000C6880 */  sll        $t5, $t4, 2
    /* 1F764 8001EB64 31AF0FFF */  andi       $t7, $t5, 0xFFF
    /* 1F768 8001EB68 25D90001 */  addiu      $t9, $t6, 0x1
    /* 1F76C 8001EB6C AFB80084 */  sw         $t8, 0x84($sp)
    /* 1F770 8001EB70 A7B90094 */  sh         $t9, 0x94($sp)
    /* 1F774 8001EB74 AFAF0048 */  sw         $t7, 0x48($sp)
    /* 1F778 8001EB78 02A02025 */  or         $a0, $s5, $zero
    /* 1F77C 8001EB7C 0C0078F9 */  jal        func_8001E3E4
    /* 1F780 8001EB80 02C02825 */   or        $a1, $s6, $zero
    /* 1F784 8001EB84 8FB80084 */  lw         $t8, 0x84($sp)
    /* 1F788 8001EB88 87AF0094 */  lh         $t7, 0x94($sp)
    /* 1F78C 8001EB8C 02A02025 */  or         $a0, $s5, $zero
    /* 1F790 8001EB90 93190000 */  lbu        $t9, 0x0($t8)
    /* 1F794 8001EB94 270D0001 */  addiu      $t5, $t8, 0x1
    /* 1F798 8001EB98 25EE0001 */  addiu      $t6, $t7, 0x1
    /* 1F79C 8001EB9C 02198025 */  or         $s0, $s0, $t9
    /* 1F7A0 8001EBA0 320CFFFF */  andi       $t4, $s0, 0xFFFF
    /* 1F7A4 8001EBA4 01808025 */  or         $s0, $t4, $zero
    /* 1F7A8 8001EBA8 AFAD0084 */  sw         $t5, 0x84($sp)
    /* 1F7AC 8001EBAC A7AE0094 */  sh         $t6, 0x94($sp)
    /* 1F7B0 8001EBB0 0C0078F9 */  jal        func_8001E3E4
    /* 1F7B4 8001EBB4 02C02825 */   or        $a1, $s6, $zero
    /* 1F7B8 8001EBB8 0C007718 */  jal        func_8001DC60
    /* 1F7BC 8001EBBC 3204FFFF */   andi      $a0, $s0, 0xFFFF
    /* 1F7C0 8001EBC0 00401825 */  or         $v1, $v0, $zero
    /* 1F7C4 8001EBC4 04610004 */  bgez       $v1, .L8001EBD8
    /* 1F7C8 8001EBC8 3065000F */   andi      $a1, $v1, 0xF
    /* 1F7CC 8001EBCC 10A00002 */  beqz       $a1, .L8001EBD8
    /* 1F7D0 8001EBD0 00000000 */   nop
    /* 1F7D4 8001EBD4 24A5FFF0 */  addiu      $a1, $a1, -0x10
  .L8001EBD8:
    /* 1F7D8 8001EBD8 0005C880 */  sll        $t9, $a1, 2
    /* 1F7DC 8001EBDC 0325C823 */  subu       $t9, $t9, $a1
    /* 1F7E0 8001EBE0 0019C880 */  sll        $t9, $t9, 2
    /* 1F7E4 8001EBE4 3C04800A */  lui        $a0, %hi(D_8009E4BC)
    /* 1F7E8 8001EBE8 8484E4BC */  lh         $a0, %lo(D_8009E4BC)($a0)
    /* 1F7EC 8001EBEC 03202825 */  or         $a1, $t9, $zero
    /* 1F7F0 8001EBF0 00198400 */  sll        $s0, $t9, 16
    /* 1F7F4 8001EBF4 87B9009A */  lh         $t9, 0x9A($sp)
    /* 1F7F8 8001EBF8 00119C00 */  sll        $s3, $s1, 16
    /* 1F7FC 8001EBFC 2494FFFF */  addiu      $s4, $a0, -0x1
    /* 1F800 8001EC00 00106403 */  sra        $t4, $s0, 16
    /* 1F804 8001EC04 00137C03 */  sra        $t7, $s3, 16
    /* 1F808 8001EC08 328EFFFF */  andi       $t6, $s4, 0xFFFF
    /* 1F80C 8001EC0C 01808025 */  or         $s0, $t4, $zero
    /* 1F810 8001EC10 04610003 */  bgez       $v1, .L8001EC20
    /* 1F814 8001EC14 0003F103 */   sra       $fp, $v1, 4
    /* 1F818 8001EC18 2461000F */  addiu      $at, $v1, 0xF
    /* 1F81C 8001EC1C 0001F103 */  sra        $fp, $at, 4
  .L8001EC20:
    /* 1F820 8001EC20 001EC400 */  sll        $t8, $fp, 16
    /* 1F824 8001EC24 0239082A */  slt        $at, $s1, $t9
    /* 1F828 8001EC28 0018F403 */  sra        $fp, $t8, 16
    /* 1F82C 8001EC2C 01E09825 */  or         $s3, $t7, $zero
    /* 1F830 8001EC30 10200008 */  beqz       $at, .L8001EC54
    /* 1F834 8001EC34 01C0A025 */   or        $s4, $t6, $zero
    /* 1F838 8001EC38 03311023 */  subu       $v0, $t9, $s1
    /* 1F83C 8001EC3C 02229821 */  addu       $s3, $s1, $v0
    /* 1F840 8001EC40 00A28021 */  addu       $s0, $a1, $v0
    /* 1F844 8001EC44 00136400 */  sll        $t4, $s3, 16
    /* 1F848 8001EC48 00107400 */  sll        $t6, $s0, 16
    /* 1F84C 8001EC4C 000C9C03 */  sra        $s3, $t4, 16
    /* 1F850 8001EC50 000E8403 */  sra        $s0, $t6, 16
  .L8001EC54:
    /* 1F854 8001EC54 00046080 */  sll        $t4, $a0, 2
    /* 1F858 8001EC58 87A3009A */  lh         $v1, 0x9A($sp)
    /* 1F85C 8001EC5C 01846021 */  addu       $t4, $t4, $a0
    /* 1F860 8001EC60 000C6080 */  sll        $t4, $t4, 2
    /* 1F864 8001EC64 01846023 */  subu       $t4, $t4, $a0
    /* 1F868 8001EC68 006CC021 */  addu       $t8, $v1, $t4
    /* 1F86C 8001EC6C 0311082A */  slt        $at, $t8, $s1
    /* 1F870 8001EC70 10200008 */  beqz       $at, .L8001EC94
    /* 1F874 8001EC74 93A50081 */   lbu       $a1, 0x81($sp)
    /* 1F878 8001EC78 00046880 */  sll        $t5, $a0, 2
    /* 1F87C 8001EC7C 01A46821 */  addu       $t5, $t5, $a0
    /* 1F880 8001EC80 000D6880 */  sll        $t5, $t5, 2
    /* 1F884 8001EC84 006D7821 */  addu       $t7, $v1, $t5
    /* 1F888 8001EC88 01F1A023 */  subu       $s4, $t7, $s1
    /* 1F88C 8001EC8C 328EFFFF */  andi       $t6, $s4, 0xFFFF
    /* 1F890 8001EC90 01C0A025 */  or         $s4, $t6, $zero
  .L8001EC94:
    /* 1F894 8001EC94 93A40080 */  lbu        $a0, 0x80($sp)
    /* 1F898 8001EC98 93A60082 */  lbu        $a2, 0x82($sp)
    /* 1F89C 8001EC9C 0C0081EA */  jal        func_800207A8
    /* 1F8A0 8001ECA0 240700FF */   addiu     $a3, $zero, 0xFF
    /* 1F8A4 8001ECA4 8E420004 */  lw         $v0, 0x4($s2)
    /* 1F8A8 8001ECA8 001EC0C0 */  sll        $t8, $fp, 3
    /* 1F8AC 8001ECAC 031EC021 */  addu       $t8, $t8, $fp
    /* 1F8B0 8001ECB0 8C430008 */  lw         $v1, 0x8($v0)
    /* 1F8B4 8001ECB4 3C010100 */  lui        $at, (0x1000008 >> 16)
    /* 1F8B8 8001ECB8 34210008 */  ori        $at, $at, (0x1000008 & 0xFFFF)
    /* 1F8BC 8001ECBC 24790008 */  addiu      $t9, $v1, 0x8
    /* 1F8C0 8001ECC0 0018C1C0 */  sll        $t8, $t8, 7
    /* 1F8C4 8001ECC4 AC590008 */  sw         $t9, 0x8($v0)
    /* 1F8C8 8001ECC8 03016821 */  addu       $t5, $t8, $at
    /* 1F8CC 8001ECCC 3C0CFD70 */  lui        $t4, (0xFD700000 >> 16)
    /* 1F8D0 8001ECD0 AC6C0000 */  sw         $t4, 0x0($v1)
    /* 1F8D4 8001ECD4 AC6D0004 */  sw         $t5, 0x4($v1)
    /* 1F8D8 8001ECD8 8E420004 */  lw         $v0, 0x4($s2)
    /* 1F8DC 8001ECDC 3C190708 */  lui        $t9, (0x7080200 >> 16)
    /* 1F8E0 8001ECE0 37390200 */  ori        $t9, $t9, (0x7080200 & 0xFFFF)
    /* 1F8E4 8001ECE4 8C430008 */  lw         $v1, 0x8($v0)
    /* 1F8E8 8001ECE8 3C0EF570 */  lui        $t6, (0xF5700000 >> 16)
    /* 1F8EC 8001ECEC 3C18E600 */  lui        $t8, (0xE6000000 >> 16)
    /* 1F8F0 8001ECF0 246F0008 */  addiu      $t7, $v1, 0x8
    /* 1F8F4 8001ECF4 AC4F0008 */  sw         $t7, 0x8($v0)
    /* 1F8F8 8001ECF8 AC790004 */  sw         $t9, 0x4($v1)
    /* 1F8FC 8001ECFC AC6E0000 */  sw         $t6, 0x0($v1)
    /* 1F900 8001ED00 8E420004 */  lw         $v0, 0x4($s2)
    /* 1F904 8001ED04 3C0E0723 */  lui        $t6, (0x723F0AB >> 16)
    /* 1F908 8001ED08 35CEF0AB */  ori        $t6, $t6, (0x723F0AB & 0xFFFF)
    /* 1F90C 8001ED0C 8C430008 */  lw         $v1, 0x8($v0)
    /* 1F910 8001ED10 3C0FF300 */  lui        $t7, (0xF3000000 >> 16)
    /* 1F914 8001ED14 3C01E400 */  lui        $at, (0xE4000000 >> 16)
    /* 1F918 8001ED18 246C0008 */  addiu      $t4, $v1, 0x8
    /* 1F91C 8001ED1C AC4C0008 */  sw         $t4, 0x8($v0)
    /* 1F920 8001ED20 AC600004 */  sw         $zero, 0x4($v1)
    /* 1F924 8001ED24 AC780000 */  sw         $t8, 0x0($v1)
    /* 1F928 8001ED28 8E420004 */  lw         $v0, 0x4($s2)
    /* 1F92C 8001ED2C 3C0CE700 */  lui        $t4, (0xE7000000 >> 16)
    /* 1F930 8001ED30 24060001 */  addiu      $a2, $zero, 0x1
    /* 1F934 8001ED34 8C430008 */  lw         $v1, 0x8($v0)
    /* 1F938 8001ED38 246D0008 */  addiu      $t5, $v1, 0x8
    /* 1F93C 8001ED3C AC4D0008 */  sw         $t5, 0x8($v0)
    /* 1F940 8001ED40 AC6E0004 */  sw         $t6, 0x4($v1)
    /* 1F944 8001ED44 AC6F0000 */  sw         $t7, 0x0($v1)
    /* 1F948 8001ED48 8E420004 */  lw         $v0, 0x4($s2)
    /* 1F94C 8001ED4C 3C0F0008 */  lui        $t7, (0x80200 >> 16)
    /* 1F950 8001ED50 3C0DF560 */  lui        $t5, (0xF5601800 >> 16)
    /* 1F954 8001ED54 8C430008 */  lw         $v1, 0x8($v0)
    /* 1F958 8001ED58 35AD1800 */  ori        $t5, $t5, (0xF5601800 & 0xFFFF)
    /* 1F95C 8001ED5C 35EF0200 */  ori        $t7, $t7, (0x80200 & 0xFFFF)
    /* 1F960 8001ED60 24790008 */  addiu      $t9, $v1, 0x8
    /* 1F964 8001ED64 AC590008 */  sw         $t9, 0x8($v0)
    /* 1F968 8001ED68 AC600004 */  sw         $zero, 0x4($v1)
    /* 1F96C 8001ED6C AC6C0000 */  sw         $t4, 0x0($v1)
    /* 1F970 8001ED70 8E420004 */  lw         $v0, 0x4($s2)
    /* 1F974 8001ED74 3C0C002F */  lui        $t4, (0x2FC02C >> 16)
    /* 1F978 8001ED78 358CC02C */  ori        $t4, $t4, (0x2FC02C & 0xFFFF)
    /* 1F97C 8001ED7C 8C430008 */  lw         $v1, 0x8($v0)
    /* 1F980 8001ED80 3C19F200 */  lui        $t9, (0xF2000000 >> 16)
    /* 1F984 8001ED84 24780008 */  addiu      $t8, $v1, 0x8
    /* 1F988 8001ED88 AC580008 */  sw         $t8, 0x8($v0)
    /* 1F98C 8001ED8C AC6F0004 */  sw         $t7, 0x4($v1)
    /* 1F990 8001ED90 AC6D0000 */  sw         $t5, 0x0($v1)
    /* 1F994 8001ED94 8E420004 */  lw         $v0, 0x4($s2)
    /* 1F998 8001ED98 3C0F800A */  lui        $t7, %hi(D_8009E4BC)
    /* 1F99C 8001ED9C 8C430008 */  lw         $v1, 0x8($v0)
    /* 1F9A0 8001EDA0 246E0008 */  addiu      $t6, $v1, 0x8
    /* 1F9A4 8001EDA4 AC4E0008 */  sw         $t6, 0x8($v0)
    /* 1F9A8 8001EDA8 AC6C0004 */  sw         $t4, 0x4($v1)
    /* 1F9AC 8001EDAC AC790000 */  sw         $t9, 0x0($v1)
    /* 1F9B0 8001EDB0 8E420004 */  lw         $v0, 0x4($s2)
    /* 1F9B4 8001EDB4 8C430008 */  lw         $v1, 0x8($v0)
    /* 1F9B8 8001EDB8 24780008 */  addiu      $t8, $v1, 0x8
    /* 1F9BC 8001EDBC AC580008 */  sw         $t8, 0x8($v0)
    /* 1F9C0 8001EDC0 85EFE4BC */  lh         $t7, %lo(D_8009E4BC)($t7)
    /* 1F9C4 8001EDC4 87AD009E */  lh         $t5, 0x9E($sp)
    /* 1F9C8 8001EDC8 0234C021 */  addu       $t8, $s1, $s4
    /* 1F9CC 8001EDCC 01AF7021 */  addu       $t6, $t5, $t7
    /* 1F9D0 8001EDD0 000EC880 */  sll        $t9, $t6, 2
    /* 1F9D4 8001EDD4 00186880 */  sll        $t5, $t8, 2
    /* 1F9D8 8001EDD8 31AF0FFF */  andi       $t7, $t5, 0xFFF
    /* 1F9DC 8001EDDC 000F7300 */  sll        $t6, $t7, 12
    /* 1F9E0 8001EDE0 332C0FFF */  andi       $t4, $t9, 0xFFF
    /* 1F9E4 8001EDE4 01C1C825 */  or         $t9, $t6, $at
    /* 1F9E8 8001EDE8 032CC025 */  or         $t8, $t9, $t4
    /* 1F9EC 8001EDEC AC780000 */  sw         $t8, 0x0($v1)
    /* 1F9F0 8001EDF0 8FB90048 */  lw         $t9, 0x48($sp)
    /* 1F9F4 8001EDF4 00136880 */  sll        $t5, $s3, 2
    /* 1F9F8 8001EDF8 31AF0FFF */  andi       $t7, $t5, 0xFFF
    /* 1F9FC 8001EDFC 000F7300 */  sll        $t6, $t7, 12
    /* 1FA00 8001EE00 01D96025 */  or         $t4, $t6, $t9
    /* 1FA04 8001EE04 AC6C0004 */  sw         $t4, 0x4($v1)
    /* 1FA08 8001EE08 8E420004 */  lw         $v0, 0x4($s2)
    /* 1FA0C 8001EE0C 0010CD40 */  sll        $t9, $s0, 21
    /* 1FA10 8001EE10 3C0DB400 */  lui        $t5, (0xB4000000 >> 16)
    /* 1FA14 8001EE14 8C430008 */  lw         $v1, 0x8($v0)
    /* 1FA18 8001EE18 3C01800A */  lui        $at, %hi(D_8009E4B0)
    /* 1FA1C 8001EE1C 24780008 */  addiu      $t8, $v1, 0x8
    /* 1FA20 8001EE20 AC580008 */  sw         $t8, 0x8($v0)
    /* 1FA24 8001EE24 AC790004 */  sw         $t9, 0x4($v1)
    /* 1FA28 8001EE28 AC6D0000 */  sw         $t5, 0x0($v1)
    /* 1FA2C 8001EE2C 8E420004 */  lw         $v0, 0x4($s2)
    /* 1FA30 8001EE30 3C18B300 */  lui        $t8, (0xB3000000 >> 16)
    /* 1FA34 8001EE34 8C450008 */  lw         $a1, 0x8($v0)
    /* 1FA38 8001EE38 24AC0008 */  addiu      $t4, $a1, 0x8
    /* 1FA3C 8001EE3C AC4C0008 */  sw         $t4, 0x8($v0)
    /* 1FA40 8001EE40 ACB80000 */  sw         $t8, 0x0($a1)
    /* 1FA44 8001EE44 C424E4B0 */  lwc1       $ft0, %lo(D_8009E4B0)($at)
    /* 1FA48 8001EE48 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 1FA4C 8001EE4C 3C0C800A */  lui        $t4, %hi(D_8009E4BC)
    /* 1FA50 8001EE50 4604A183 */  div.s      $ft1, $fs0, $ft0
    /* 1FA54 8001EE54 444DF800 */  cfc1       $t5, $31
    /* 1FA58 8001EE58 44C6F800 */  ctc1       $a2, $31
    /* 1FA5C 8001EE5C 00000000 */  nop
    /* 1FA60 8001EE60 46003224 */  cvt.w.s    $ft2, $ft1
    /* 1FA64 8001EE64 4446F800 */  cfc1       $a2, $31
    /* 1FA68 8001EE68 00000000 */  nop
    /* 1FA6C 8001EE6C 30C60078 */  andi       $a2, $a2, 0x78
    /* 1FA70 8001EE70 50C00013 */  beql       $a2, $zero, .L8001EEC0
    /* 1FA74 8001EE74 44064000 */   mfc1      $a2, $ft2
    /* 1FA78 8001EE78 44814000 */  mtc1       $at, $ft2
    /* 1FA7C 8001EE7C 24060001 */  addiu      $a2, $zero, 0x1
    /* 1FA80 8001EE80 46083201 */  sub.s      $ft2, $ft1, $ft2
    /* 1FA84 8001EE84 44C6F800 */  ctc1       $a2, $31
    /* 1FA88 8001EE88 00000000 */  nop
    /* 1FA8C 8001EE8C 46004224 */  cvt.w.s    $ft2, $ft2
    /* 1FA90 8001EE90 4446F800 */  cfc1       $a2, $31
    /* 1FA94 8001EE94 00000000 */  nop
    /* 1FA98 8001EE98 30C60078 */  andi       $a2, $a2, 0x78
    /* 1FA9C 8001EE9C 14C00005 */  bnez       $a2, .L8001EEB4
    /* 1FAA0 8001EEA0 00000000 */   nop
    /* 1FAA4 8001EEA4 44064000 */  mfc1       $a2, $ft2
    /* 1FAA8 8001EEA8 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 1FAAC 8001EEAC 10000007 */  b          .L8001EECC
    /* 1FAB0 8001EEB0 00C13025 */   or        $a2, $a2, $at
  .L8001EEB4:
    /* 1FAB4 8001EEB4 10000005 */  b          .L8001EECC
    /* 1FAB8 8001EEB8 2406FFFF */   addiu     $a2, $zero, -0x1
    /* 1FABC 8001EEBC 44064000 */  mfc1       $a2, $ft2
  .L8001EEC0:
    /* 1FAC0 8001EEC0 00000000 */  nop
    /* 1FAC4 8001EEC4 04C0FFFB */  bltz       $a2, .L8001EEB4
    /* 1FAC8 8001EEC8 00000000 */   nop
  .L8001EECC:
    /* 1FACC 8001EECC 30CFFFFF */  andi       $t7, $a2, 0xFFFF
    /* 1FAD0 8001EED0 000F7400 */  sll        $t6, $t7, 16
    /* 1FAD4 8001EED4 01CFC825 */  or         $t9, $t6, $t7
    /* 1FAD8 8001EED8 ACB90004 */  sw         $t9, 0x4($a1)
    /* 1FADC 8001EEDC 858CE4BC */  lh         $t4, %lo(D_8009E4BC)($t4)
    /* 1FAE0 8001EEE0 44CDF800 */  ctc1       $t5, $31
    /* 1FAE4 8001EEE4 022C8821 */  addu       $s1, $s1, $t4
    /* 1FAE8 8001EEE8 0011C400 */  sll        $t8, $s1, 16
    /* 1FAEC 8001EEEC 00188C03 */  sra        $s1, $t8, 16
  .L8001EEF0:
    /* 1FAF0 8001EEF0 26F70001 */  addiu      $s7, $s7, 0x1
  .L8001EEF4:
    /* 1FAF4 8001EEF4 00177C00 */  sll        $t7, $s7, 16
    /* 1FAF8 8001EEF8 000FBC03 */  sra        $s7, $t7, 16
    /* 1FAFC 8001EEFC 2AE10015 */  slti       $at, $s7, 0x15
    /* 1FB00 8001EF00 5420FEB8 */  bnel       $at, $zero, .L8001E9E4
    /* 1FB04 8001EF04 8FAE0084 */   lw        $t6, 0x84($sp)
  .L8001EF08:
    /* 1FB08 8001EF08 8FBF0044 */  lw         $ra, 0x44($sp)
  .L8001EF0C:
    /* 1FB0C 8001EF0C D7B40018 */  ldc1       $fs0, 0x18($sp)
    /* 1FB10 8001EF10 8FB00020 */  lw         $s0, 0x20($sp)
    /* 1FB14 8001EF14 8FB10024 */  lw         $s1, 0x24($sp)
    /* 1FB18 8001EF18 8FB20028 */  lw         $s2, 0x28($sp)
    /* 1FB1C 8001EF1C 8FB3002C */  lw         $s3, 0x2C($sp)
    /* 1FB20 8001EF20 8FB40030 */  lw         $s4, 0x30($sp)
    /* 1FB24 8001EF24 8FB50034 */  lw         $s5, 0x34($sp)
    /* 1FB28 8001EF28 8FB60038 */  lw         $s6, 0x38($sp)
    /* 1FB2C 8001EF2C 8FB7003C */  lw         $s7, 0x3C($sp)
    /* 1FB30 8001EF30 8FBE0040 */  lw         $fp, 0x40($sp)
    /* 1FB34 8001EF34 03E00008 */  jr         $ra
    /* 1FB38 8001EF38 27BD0098 */   addiu     $sp, $sp, 0x98
