glabel func_8000E9D8
    /* F5D8 8000E9D8 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* F5DC 8000E9DC AFBF003C */  sw         $ra, 0x3C($sp)
    /* F5E0 8000E9E0 AFBE0038 */  sw         $fp, 0x38($sp)
    /* F5E4 8000E9E4 AFB70034 */  sw         $s7, 0x34($sp)
    /* F5E8 8000E9E8 AFB60030 */  sw         $s6, 0x30($sp)
    /* F5EC 8000E9EC AFB5002C */  sw         $s5, 0x2C($sp)
    /* F5F0 8000E9F0 AFB40028 */  sw         $s4, 0x28($sp)
    /* F5F4 8000E9F4 AFB30024 */  sw         $s3, 0x24($sp)
    /* F5F8 8000E9F8 AFB20020 */  sw         $s2, 0x20($sp)
    /* F5FC 8000E9FC AFB1001C */  sw         $s1, 0x1C($sp)
    /* F600 8000EA00 AFB00018 */  sw         $s0, 0x18($sp)
    /* F604 8000EA04 00002025 */  or         $a0, $zero, $zero
    /* F608 8000EA08 00002825 */  or         $a1, $zero, $zero
    /* F60C 8000EA0C 00003025 */  or         $a2, $zero, $zero
    /* F610 8000EA10 0C0081EA */  jal        func_800207A8
    /* F614 8000EA14 240700FF */   addiu     $a3, $zero, 0xFF
    /* F618 8000EA18 3C08800A */  lui        $t0, %hi(D_8009F670)
    /* F61C 8000EA1C 2508F670 */  addiu      $t0, $t0, %lo(D_8009F670)
    /* F620 8000EA20 8D020004 */  lw         $v0, 0x4($t0)
    /* F624 8000EA24 3C0FBC00 */  lui        $t7, (0xBC000406 >> 16)
    /* F628 8000EA28 35EF0406 */  ori        $t7, $t7, (0xBC000406 & 0xFFFF)
    /* F62C 8000EA2C 8C430008 */  lw         $v1, 0x8($v0)
    /* F630 8000EA30 3C18800B */  lui        $t8, %hi(D_800ABC28)
    /* F634 8000EA34 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* F638 8000EA38 246E0008 */  addiu      $t6, $v1, 0x8
    /* F63C 8000EA3C AC4E0008 */  sw         $t6, 0x8($v0)
    /* F640 8000EA40 AC6F0000 */  sw         $t7, 0x0($v1)
    /* F644 8000EA44 8F18BC28 */  lw         $t8, %lo(D_800ABC28)($t8)
    /* F648 8000EA48 24040002 */  addiu      $a0, $zero, 0x2
    /* F64C 8000EA4C 24050003 */  addiu      $a1, $zero, 0x3
    /* F650 8000EA50 0301C821 */  addu       $t9, $t8, $at
    /* F654 8000EA54 0C008202 */  jal        func_80020808
    /* F658 8000EA58 AC790004 */   sw        $t9, 0x4($v1)
    /* F65C 8000EA5C 3C08800A */  lui        $t0, %hi(D_8009F670)
    /* F660 8000EA60 2508F670 */  addiu      $t0, $t0, %lo(D_8009F670)
    /* F664 8000EA64 8D020004 */  lw         $v0, 0x4($t0)
    /* F668 8000EA68 3C0FBA00 */  lui        $t7, (0xBA001301 >> 16)
    /* F66C 8000EA6C 35EF1301 */  ori        $t7, $t7, (0xBA001301 & 0xFFFF)
    /* F670 8000EA70 8C430008 */  lw         $v1, 0x8($v0)
    /* F674 8000EA74 3C19BA00 */  lui        $t9, (0xBA000E02 >> 16)
    /* F678 8000EA78 37390E02 */  ori        $t9, $t9, (0xBA000E02 & 0xFFFF)
    /* F67C 8000EA7C 246E0008 */  addiu      $t6, $v1, 0x8
    /* F680 8000EA80 AC4E0008 */  sw         $t6, 0x8($v0)
    /* F684 8000EA84 AC600004 */  sw         $zero, 0x4($v1)
    /* F688 8000EA88 AC6F0000 */  sw         $t7, 0x0($v1)
    /* F68C 8000EA8C 8D020004 */  lw         $v0, 0x4($t0)
    /* F690 8000EA90 340E8000 */  ori        $t6, $zero, 0x8000
    /* F694 8000EA94 3C130700 */  lui        $s3, (0x7000000 >> 16)
    /* F698 8000EA98 8C430008 */  lw         $v1, 0x8($v0)
    /* F69C 8000EA9C 3C14E600 */  lui        $s4, (0xE6000000 >> 16)
    /* F6A0 8000EAA0 3C1F0100 */  lui        $ra, (0x1000008 >> 16)
    /* F6A4 8000EAA4 24780008 */  addiu      $t8, $v1, 0x8
    /* F6A8 8000EAA8 AC580008 */  sw         $t8, 0x8($v0)
    /* F6AC 8000EAAC AC6E0004 */  sw         $t6, 0x4($v1)
    /* F6B0 8000EAB0 AC790000 */  sw         $t9, 0x0($v1)
    /* F6B4 8000EAB4 8D020004 */  lw         $v0, 0x4($t0)
    /* F6B8 8000EAB8 3C190101 */  lui        $t9, (0x1012C10 >> 16)
    /* F6BC 8000EABC 37392C10 */  ori        $t9, $t9, (0x1012C10 & 0xFFFF)
    /* F6C0 8000EAC0 8C430008 */  lw         $v1, 0x8($v0)
    /* F6C4 8000EAC4 3C18FD10 */  lui        $t8, (0xFD100000 >> 16)
    /* F6C8 8000EAC8 3C170750 */  lui        $s7, (0x7500010 >> 16)
    /* F6CC 8000EACC 246F0008 */  addiu      $t7, $v1, 0x8
    /* F6D0 8000EAD0 AC4F0008 */  sw         $t7, 0x8($v0)
    /* F6D4 8000EAD4 AC790004 */  sw         $t9, 0x4($v1)
    /* F6D8 8000EAD8 AC780000 */  sw         $t8, 0x0($v1)
    /* F6DC 8000EADC 8D020004 */  lw         $v0, 0x4($t0)
    /* F6E0 8000EAE0 3C0FE800 */  lui        $t7, (0xE8000000 >> 16)
    /* F6E4 8000EAE4 3C19F500 */  lui        $t9, (0xF5000100 >> 16)
    /* F6E8 8000EAE8 8C430008 */  lw         $v1, 0x8($v0)
    /* F6EC 8000EAEC 37390100 */  ori        $t9, $t9, (0xF5000100 & 0xFFFF)
    /* F6F0 8000EAF0 3C15FD48 */  lui        $s5, (0xFD48013F >> 16)
    /* F6F4 8000EAF4 246E0008 */  addiu      $t6, $v1, 0x8
    /* F6F8 8000EAF8 AC4E0008 */  sw         $t6, 0x8($v0)
    /* F6FC 8000EAFC AC600004 */  sw         $zero, 0x4($v1)
    /* F700 8000EB00 AC6F0000 */  sw         $t7, 0x0($v1)
    /* F704 8000EB04 8D020004 */  lw         $v0, 0x4($t0)
    /* F708 8000EB08 3C12F548 */  lui        $s2, (0xF5485200 >> 16)
    /* F70C 8000EB0C 37FF0008 */  ori        $ra, $ra, (0x1000008 & 0xFFFF)
    /* F710 8000EB10 8C430008 */  lw         $v1, 0x8($v0)
    /* F714 8000EB14 36525200 */  ori        $s2, $s2, (0xF5485200 & 0xFFFF)
    /* F718 8000EB18 36B5013F */  ori        $s5, $s5, (0xFD48013F & 0xFFFF)
    /* F71C 8000EB1C 24780008 */  addiu      $t8, $v1, 0x8
    /* F720 8000EB20 AC580008 */  sw         $t8, 0x8($v0)
    /* F724 8000EB24 AC730004 */  sw         $s3, 0x4($v1)
    /* F728 8000EB28 AC790000 */  sw         $t9, 0x0($v1)
    /* F72C 8000EB2C 8D020004 */  lw         $v0, 0x4($t0)
    /* F730 8000EB30 3C19073F */  lui        $t9, (0x73FC000 >> 16)
    /* F734 8000EB34 3739C000 */  ori        $t9, $t9, (0x73FC000 & 0xFFFF)
    /* F738 8000EB38 8C430008 */  lw         $v1, 0x8($v0)
    /* F73C 8000EB3C 3C18F000 */  lui        $t8, (0xF0000000 >> 16)
    /* F740 8000EB40 36F70010 */  ori        $s7, $s7, (0x7500010 & 0xFFFF)
    /* F744 8000EB44 246E0008 */  addiu      $t6, $v1, 0x8
    /* F748 8000EB48 AC4E0008 */  sw         $t6, 0x8($v0)
    /* F74C 8000EB4C AC600004 */  sw         $zero, 0x4($v1)
    /* F750 8000EB50 AC740000 */  sw         $s4, 0x0($v1)
    /* F754 8000EB54 8D020004 */  lw         $v0, 0x4($t0)
    /* F758 8000EB58 00006825 */  or         $t5, $zero, $zero
    /* F75C 8000EB5C 3C1EF200 */  lui        $fp, (0xF2000000 >> 16)
    /* F760 8000EB60 8C430008 */  lw         $v1, 0x8($v0)
    /* F764 8000EB64 3C16F400 */  lui        $s6, (0xF4000000 >> 16)
    /* F768 8000EB68 00002025 */  or         $a0, $zero, $zero
    /* F76C 8000EB6C 246F0008 */  addiu      $t7, $v1, 0x8
    /* F770 8000EB70 AC4F0008 */  sw         $t7, 0x8($v0)
    /* F774 8000EB74 AC790004 */  sw         $t9, 0x4($v1)
    /* F778 8000EB78 AC780000 */  sw         $t8, 0x0($v1)
    /* F77C 8000EB7C 8D020004 */  lw         $v0, 0x4($t0)
    /* F780 8000EB80 3C0FE700 */  lui        $t7, (0xE7000000 >> 16)
    /* F784 8000EB84 00002825 */  or         $a1, $zero, $zero
    /* F788 8000EB88 8C430008 */  lw         $v1, 0x8($v0)
    /* F78C 8000EB8C 00003025 */  or         $a2, $zero, $zero
    /* F790 8000EB90 246E0008 */  addiu      $t6, $v1, 0x8
    /* F794 8000EB94 AC4E0008 */  sw         $t6, 0x8($v0)
    /* F798 8000EB98 AC600004 */  sw         $zero, 0x4($v1)
    /* F79C 8000EB9C AC6F0000 */  sw         $t7, 0x0($v1)
  .L8000EBA0:
    /* F7A0 8000EBA0 8D020004 */  lw         $v0, 0x4($t0)
    /* F7A4 8000EBA4 25B00004 */  addiu      $s0, $t5, 0x4
    /* F7A8 8000EBA8 3C01E44F */  lui        $at, (0xE44FC000 >> 16)
    /* F7AC 8000EBAC 8C430008 */  lw         $v1, 0x8($v0)
    /* F7B0 8000EBB0 3421C000 */  ori        $at, $at, (0xE44FC000 & 0xFFFF)
    /* F7B4 8000EBB4 24780008 */  addiu      $t8, $v1, 0x8
    /* F7B8 8000EBB8 AC580008 */  sw         $t8, 0x8($v0)
    /* F7BC 8000EBBC AC7F0004 */  sw         $ra, 0x4($v1)
    /* F7C0 8000EBC0 AC750000 */  sw         $s5, 0x0($v1)
    /* F7C4 8000EBC4 8D020004 */  lw         $v0, 0x4($t0)
    /* F7C8 8000EBC8 27FF0500 */  addiu      $ra, $ra, 0x500
    /* F7CC 8000EBCC 8C430008 */  lw         $v1, 0x8($v0)
    /* F7D0 8000EBD0 24790008 */  addiu      $t9, $v1, 0x8
    /* F7D4 8000EBD4 AC590008 */  sw         $t9, 0x8($v0)
    /* F7D8 8000EBD8 AC730004 */  sw         $s3, 0x4($v1)
    /* F7DC 8000EBDC AC720000 */  sw         $s2, 0x0($v1)
    /* F7E0 8000EBE0 8D020004 */  lw         $v0, 0x4($t0)
    /* F7E4 8000EBE4 3C19E700 */  lui        $t9, (0xE7000000 >> 16)
    /* F7E8 8000EBE8 8C430008 */  lw         $v1, 0x8($v0)
    /* F7EC 8000EBEC 246E0008 */  addiu      $t6, $v1, 0x8
    /* F7F0 8000EBF0 AC4E0008 */  sw         $t6, 0x8($v0)
    /* F7F4 8000EBF4 AC600004 */  sw         $zero, 0x4($v1)
    /* F7F8 8000EBF8 AC740000 */  sw         $s4, 0x0($v1)
    /* F7FC 8000EBFC 8D020004 */  lw         $v0, 0x4($t0)
    /* F800 8000EC00 8C430008 */  lw         $v1, 0x8($v0)
    /* F804 8000EC04 246F0008 */  addiu      $t7, $v1, 0x8
    /* F808 8000EC08 AC4F0008 */  sw         $t7, 0x8($v0)
    /* F80C 8000EC0C AC770004 */  sw         $s7, 0x4($v1)
    /* F810 8000EC10 AC760000 */  sw         $s6, 0x0($v1)
    /* F814 8000EC14 8D020004 */  lw         $v0, 0x4($t0)
    /* F818 8000EC18 8C430008 */  lw         $v1, 0x8($v0)
    /* F81C 8000EC1C 24780008 */  addiu      $t8, $v1, 0x8
    /* F820 8000EC20 AC580008 */  sw         $t8, 0x8($v0)
    /* F824 8000EC24 AC600004 */  sw         $zero, 0x4($v1)
    /* F828 8000EC28 AC790000 */  sw         $t9, 0x0($v1)
    /* F82C 8000EC2C 8D020004 */  lw         $v0, 0x4($t0)
    /* F830 8000EC30 3C180050 */  lui        $t8, (0x500010 >> 16)
    /* F834 8000EC34 37180010 */  ori        $t8, $t8, (0x500010 & 0xFFFF)
    /* F838 8000EC38 8C430008 */  lw         $v1, 0x8($v0)
    /* F83C 8000EC3C 246E0008 */  addiu      $t6, $v1, 0x8
    /* F840 8000EC40 AC4E0008 */  sw         $t6, 0x8($v0)
    /* F844 8000EC44 AC600004 */  sw         $zero, 0x4($v1)
    /* F848 8000EC48 AC720000 */  sw         $s2, 0x0($v1)
    /* F84C 8000EC4C 8D020004 */  lw         $v0, 0x4($t0)
    /* F850 8000EC50 00107080 */  sll        $t6, $s0, 2
    /* F854 8000EC54 8C430008 */  lw         $v1, 0x8($v0)
    /* F858 8000EC58 246F0008 */  addiu      $t7, $v1, 0x8
    /* F85C 8000EC5C AC4F0008 */  sw         $t7, 0x8($v0)
    /* F860 8000EC60 AC780004 */  sw         $t8, 0x4($v1)
    /* F864 8000EC64 AC7E0000 */  sw         $fp, 0x0($v1)
    /* F868 8000EC68 8D020004 */  lw         $v0, 0x4($t0)
    /* F86C 8000EC6C 31CF0FFF */  andi       $t7, $t6, 0xFFF
    /* F870 8000EC70 01E1C025 */  or         $t8, $t7, $at
    /* F874 8000EC74 8C430008 */  lw         $v1, 0x8($v0)
    /* F878 8000EC78 24790008 */  addiu      $t9, $v1, 0x8
    /* F87C 8000EC7C AC590008 */  sw         $t9, 0x8($v0)
    /* F880 8000EC80 000DC880 */  sll        $t9, $t5, 2
    /* F884 8000EC84 332E0FFF */  andi       $t6, $t9, 0xFFF
    /* F888 8000EC88 AC6E0004 */  sw         $t6, 0x4($v1)
    /* F88C 8000EC8C AC780000 */  sw         $t8, 0x0($v1)
    /* F890 8000EC90 8D020004 */  lw         $v0, 0x4($t0)
    /* F894 8000EC94 3C18B400 */  lui        $t8, (0xB4000000 >> 16)
    /* F898 8000EC98 00106C00 */  sll        $t5, $s0, 16
    /* F89C 8000EC9C 8C430008 */  lw         $v1, 0x8($v0)
    /* F8A0 8000ECA0 3C0EB300 */  lui        $t6, (0xB3000000 >> 16)
    /* F8A4 8000ECA4 246F0008 */  addiu      $t7, $v1, 0x8
    /* F8A8 8000ECA8 AC4F0008 */  sw         $t7, 0x8($v0)
    /* F8AC 8000ECAC AC600004 */  sw         $zero, 0x4($v1)
    /* F8B0 8000ECB0 AC780000 */  sw         $t8, 0x0($v1)
    /* F8B4 8000ECB4 8D020004 */  lw         $v0, 0x4($t0)
    /* F8B8 8000ECB8 000DC403 */  sra        $t8, $t5, 16
    /* F8BC 8000ECBC 3C0F0400 */  lui        $t7, (0x4000400 >> 16)
    /* F8C0 8000ECC0 8C430008 */  lw         $v1, 0x8($v0)
    /* F8C4 8000ECC4 2B0100EC */  slti       $at, $t8, 0xEC
    /* F8C8 8000ECC8 35EF0400 */  ori        $t7, $t7, (0x4000400 & 0xFFFF)
    /* F8CC 8000ECCC 24790008 */  addiu      $t9, $v1, 0x8
    /* F8D0 8000ECD0 AC590008 */  sw         $t9, 0x8($v0)
    /* F8D4 8000ECD4 03006825 */  or         $t5, $t8, $zero
    /* F8D8 8000ECD8 AC6F0004 */  sw         $t7, 0x4($v1)
    /* F8DC 8000ECDC 1420FFB0 */  bnez       $at, .L8000EBA0
    /* F8E0 8000ECE0 AC6E0000 */   sw        $t6, 0x0($v1)
    /* F8E4 8000ECE4 0C0081EA */  jal        func_800207A8
    /* F8E8 8000ECE8 24070080 */   addiu     $a3, $zero, 0x80
    /* F8EC 8000ECEC 24040003 */  addiu      $a0, $zero, 0x3
    /* F8F0 8000ECF0 0C008202 */  jal        func_80020808
    /* F8F4 8000ECF4 24050002 */   addiu     $a1, $zero, 0x2
    /* F8F8 8000ECF8 3C08800A */  lui        $t0, %hi(D_8009F670)
    /* F8FC 8000ECFC 2508F670 */  addiu      $t0, $t0, %lo(D_8009F670)
    /* F900 8000ED00 8D020004 */  lw         $v0, 0x4($t0)
    /* F904 8000ED04 3C01F600 */  lui        $at, (0xF6000000 >> 16)
    /* F908 8000ED08 8C430008 */  lw         $v1, 0x8($v0)
    /* F90C 8000ED0C 24790008 */  addiu      $t9, $v1, 0x8
    /* F910 8000ED10 AC590008 */  sw         $t9, 0x8($v0)
    /* F914 8000ED14 850E0178 */  lh         $t6, 0x178($t0)
    /* F918 8000ED18 25CFFFFF */  addiu      $t7, $t6, -0x1
    /* F91C 8000ED1C 31F803FF */  andi       $t8, $t7, 0x3FF
    /* F920 8000ED20 850F017A */  lh         $t7, 0x17A($t0)
    /* F924 8000ED24 0018CB80 */  sll        $t9, $t8, 14
    /* F928 8000ED28 03217025 */  or         $t6, $t9, $at
    /* F92C 8000ED2C 25F8FFFF */  addiu      $t8, $t7, -0x1
    /* F930 8000ED30 331903FF */  andi       $t9, $t8, 0x3FF
    /* F934 8000ED34 00197880 */  sll        $t7, $t9, 2
    /* F938 8000ED38 01CFC025 */  or         $t8, $t6, $t7
    /* F93C 8000ED3C AC780000 */  sw         $t8, 0x0($v1)
    /* F940 8000ED40 AC600004 */  sw         $zero, 0x4($v1)
    /* F944 8000ED44 8D020004 */  lw         $v0, 0x4($t0)
    /* F948 8000ED48 3C0EE700 */  lui        $t6, (0xE7000000 >> 16)
    /* F94C 8000ED4C 8C430008 */  lw         $v1, 0x8($v0)
    /* F950 8000ED50 24790008 */  addiu      $t9, $v1, 0x8
    /* F954 8000ED54 AC590008 */  sw         $t9, 0x8($v0)
    /* F958 8000ED58 AC600004 */  sw         $zero, 0x4($v1)
    /* F95C 8000ED5C AC6E0000 */  sw         $t6, 0x0($v1)
    /* F960 8000ED60 8FBF003C */  lw         $ra, 0x3C($sp)
    /* F964 8000ED64 8FBE0038 */  lw         $fp, 0x38($sp)
    /* F968 8000ED68 8FB70034 */  lw         $s7, 0x34($sp)
    /* F96C 8000ED6C 8FB60030 */  lw         $s6, 0x30($sp)
    /* F970 8000ED70 8FB5002C */  lw         $s5, 0x2C($sp)
    /* F974 8000ED74 8FB40028 */  lw         $s4, 0x28($sp)
    /* F978 8000ED78 8FB30024 */  lw         $s3, 0x24($sp)
    /* F97C 8000ED7C 8FB20020 */  lw         $s2, 0x20($sp)
    /* F980 8000ED80 8FB1001C */  lw         $s1, 0x1C($sp)
    /* F984 8000ED84 8FB00018 */  lw         $s0, 0x18($sp)
    /* F988 8000ED88 03E00008 */  jr         $ra
    /* F98C 8000ED8C 27BD0040 */   addiu     $sp, $sp, 0x40
