glabel func_8000CB50
    /* D750 8000CB50 27BDFF90 */  addiu      $sp, $sp, -0x70
    /* D754 8000CB54 F7B60010 */  sdc1       $fs1, 0x10($sp)
    /* D758 8000CB58 F7B40008 */  sdc1       $fs0, 0x8($sp)
    /* D75C 8000CB5C AFA50074 */  sw         $a1, 0x74($sp)
    /* D760 8000CB60 AFA60078 */  sw         $a2, 0x78($sp)
    /* D764 8000CB64 C4860004 */  lwc1       $ft1, 0x4($a0)
    /* D768 8000CB68 C4820000 */  lwc1       $fv1, 0x0($a0)
    /* D76C 8000CB6C 00A03025 */  or         $a2, $a1, $zero
    /* D770 8000CB70 24020001 */  addiu      $v0, $zero, 0x1
    /* D774 8000CB74 46061032 */  c.eq.s     $fv1, $ft1
    /* D778 8000CB78 3C013F00 */  lui        $at, (0x3F000000 >> 16)
    /* D77C 8000CB7C 4502000E */  bc1fl      .L8000CBB8
    /* D780 8000CB80 44816000 */   mtc1      $at, $fa0
    /* D784 8000CB84 C4840008 */  lwc1       $ft0, 0x8($a0)
    /* D788 8000CB88 46041032 */  c.eq.s     $fv1, $ft0
    /* D78C 8000CB8C 00000000 */  nop
    /* D790 8000CB90 45020009 */  bc1fl      .L8000CBB8
    /* D794 8000CB94 44816000 */   mtc1      $at, $fa0
    /* D798 8000CB98 C48A000C */  lwc1       $ft3, 0xC($a0)
    /* D79C 8000CB9C 460A1032 */  c.eq.s     $fv1, $ft3
    /* D7A0 8000CBA0 00000000 */  nop
    /* D7A4 8000CBA4 45020004 */  bc1fl      .L8000CBB8
    /* D7A8 8000CBA8 44816000 */   mtc1      $at, $fa0
    /* D7AC 8000CBAC 10000095 */  b          .L8000CE04
    /* D7B0 8000CBB0 46001006 */   mov.s     $fv0, $fv1
    /* D7B4 8000CBB4 44816000 */  mtc1       $at, $fa0
  .L8000CBB8:
    /* D7B8 8000CBB8 27A80064 */  addiu      $t0, $sp, 0x64
  .L8000CBBC:
    /* D7BC 8000CBBC 00021880 */  sll        $v1, $v0, 2
    /* D7C0 8000CBC0 00832821 */  addu       $a1, $a0, $v1
    /* D7C4 8000CBC4 00C33821 */  addu       $a3, $a2, $v1
    /* D7C8 8000CBC8 C4E20000 */  lwc1       $fv1, 0x0($a3)
    /* D7CC 8000CBCC C4E40004 */  lwc1       $ft0, 0x4($a3)
    /* D7D0 8000CBD0 C4A00000 */  lwc1       $fv0, 0x0($a1)
    /* D7D4 8000CBD4 C4A80004 */  lwc1       $ft2, 0x4($a1)
    /* D7D8 8000CBD8 46022281 */  sub.s      $ft3, $ft0, $fv1
    /* D7DC 8000CBDC C4A4FFFC */  lwc1       $ft0, -0x4($a1)
    /* D7E0 8000CBE0 24420001 */  addiu      $v0, $v0, 0x1
    /* D7E4 8000CBE4 46004181 */  sub.s      $ft1, $ft2, $fv0
    /* D7E8 8000CBE8 00024C00 */  sll        $t1, $v0, 16
    /* D7EC 8000CBEC 00091403 */  sra        $v0, $t1, 16
    /* D7F0 8000CBF0 28410003 */  slti       $at, $v0, 0x3
    /* D7F4 8000CBF4 460A3203 */  div.s      $ft2, $ft1, $ft3
    /* D7F8 8000CBF8 C4EAFFFC */  lwc1       $ft3, -0x4($a3)
    /* D7FC 8000CBFC 0103C821 */  addu       $t9, $t0, $v1
    /* D800 8000CC00 46040181 */  sub.s      $ft1, $fv0, $ft0
    /* D804 8000CC04 460A1101 */  sub.s      $ft0, $fv1, $ft3
    /* D808 8000CC08 46043283 */  div.s      $ft3, $ft1, $ft0
    /* D80C 8000CC0C 460A4180 */  add.s      $ft1, $ft2, $ft3
    /* D810 8000CC10 460C3102 */  mul.s      $ft0, $ft1, $fa0
    /* D814 8000CC14 1420FFE9 */  bnez       $at, .L8000CBBC
    /* D818 8000CC18 E724FFFC */   swc1      $ft0, -0x4($t9)
    /* D81C 8000CC1C C4D20004 */  lwc1       $ft5, 0x4($a2)
    /* D820 8000CC20 C4D40008 */  lwc1       $fs0, 0x8($a2)
    /* D824 8000CC24 C7AA0064 */  lwc1       $ft3, 0x64($sp)
    /* D828 8000CC28 C7A60068 */  lwc1       $ft1, 0x68($sp)
    /* D82C 8000CC2C 46149200 */  add.s      $ft2, $ft5, $fs0
    /* D830 8000CC30 00001025 */  or         $v0, $zero, $zero
    /* D834 8000CC34 46065032 */  c.eq.s     $ft3, $ft1
    /* D838 8000CC38 460C4582 */  mul.s      $fs1, $ft2, $fa0
    /* D83C 8000CC3C 45030017 */  bc1tl      .L8000CC9C
    /* D840 8000CC40 C4840008 */   lwc1      $ft0, 0x8($a0)
    /* D844 8000CC44 46143102 */  mul.s      $ft0, $ft1, $fs0
    /* D848 8000CC48 00000000 */  nop
    /* D84C 8000CC4C 46125202 */  mul.s      $ft2, $ft3, $ft5
    /* D850 8000CC50 46082101 */  sub.s      $ft0, $ft0, $ft2
    /* D854 8000CC54 C4880008 */  lwc1       $ft2, 0x8($a0)
    /* D858 8000CC58 E7A60018 */  swc1       $ft1, 0x18($sp)
    /* D85C 8000CC5C C4860004 */  lwc1       $ft1, 0x4($a0)
    /* D860 8000CC60 46064201 */  sub.s      $ft2, $ft2, $ft1
    /* D864 8000CC64 46082181 */  sub.s      $ft1, $ft0, $ft2
    /* D868 8000CC68 C7A40018 */  lwc1       $ft0, 0x18($sp)
    /* D86C 8000CC6C 460A2201 */  sub.s      $ft2, $ft0, $ft3
    /* D870 8000CC70 46083003 */  div.s      $fv0, $ft1, $ft2
    /* D874 8000CC74 4600903E */  c.le.s     $ft5, $fv0
    /* D878 8000CC78 00000000 */  nop
    /* D87C 8000CC7C 45000006 */  bc1f       .L8000CC98
    /* D880 8000CC80 00000000 */   nop
    /* D884 8000CC84 4614003E */  c.le.s     $fv0, $fs0
    /* D888 8000CC88 00000000 */  nop
    /* D88C 8000CC8C 45020003 */  bc1fl      .L8000CC9C
    /* D890 8000CC90 C4840008 */   lwc1      $ft0, 0x8($a0)
    /* D894 8000CC94 24020001 */  addiu      $v0, $zero, 0x1
  .L8000CC98:
    /* D898 8000CC98 C4840008 */  lwc1       $ft0, 0x8($a0)
  .L8000CC9C:
    /* D89C 8000CC9C C4900004 */  lwc1       $ft4, 0x4($a0)
    /* D8A0 8000CCA0 E7A4002C */  swc1       $ft0, 0x2C($sp)
    /* D8A4 8000CCA4 C7AA002C */  lwc1       $ft3, 0x2C($sp)
    /* D8A8 8000CCA8 46105181 */  sub.s      $ft1, $ft3, $ft4
    /* D8AC 8000CCAC 1040001A */  beqz       $v0, .L8000CD18
    /* D8B0 8000CCB0 E7A60020 */   swc1      $ft1, 0x20($sp)
    /* D8B4 8000CCB4 4612A081 */  sub.s      $fv1, $fs0, $ft5
    /* D8B8 8000CCB8 C7A80068 */  lwc1       $ft2, 0x68($sp)
    /* D8BC 8000CCBC C7A40064 */  lwc1       $ft0, 0x64($sp)
    /* D8C0 8000CCC0 3C013F00 */  lui        $at, (0x3F000000 >> 16)
    /* D8C4 8000CCC4 46023283 */  div.s      $ft3, $ft1, $fv1
    /* D8C8 8000CCC8 46044001 */  sub.s      $fv0, $ft2, $ft0
    /* D8CC 8000CCCC 44814000 */  mtc1       $at, $ft2
    /* D8D0 8000CCD0 46021180 */  add.s      $ft1, $fv1, $fv1
    /* D8D4 8000CCD4 46080102 */  mul.s      $ft0, $fv0, $ft2
    /* D8D8 8000CCD8 46060203 */  div.s      $ft2, $fv0, $ft1
    /* D8DC 8000CCDC 4612B301 */  sub.s      $fa0, $fs1, $ft5
    /* D8E0 8000CCE0 46045381 */  sub.s      $fa1, $ft3, $ft0
    /* D8E4 8000CCE4 460C4282 */  mul.s      $ft3, $ft2, $fa0
    /* D8E8 8000CCE8 00000000 */  nop
    /* D8EC 8000CCEC 460C5102 */  mul.s      $ft0, $ft3, $fa0
    /* D8F0 8000CCF0 00000000 */  nop
    /* D8F4 8000CCF4 460C7182 */  mul.s      $ft1, $fa1, $fa0
    /* D8F8 8000CCF8 46062200 */  add.s      $ft2, $ft0, $ft1
    /* D8FC 8000CCFC 46020103 */  div.s      $ft0, $fv0, $fv1
    /* D900 8000CD00 46088280 */  add.s      $ft3, $ft4, $ft2
    /* D904 8000CD04 E7AA0058 */  swc1       $ft3, 0x58($sp)
    /* D908 8000CD08 460C2182 */  mul.s      $ft1, $ft0, $fa0
    /* D90C 8000CD0C 460E3200 */  add.s      $ft2, $ft1, $fa1
    /* D910 8000CD10 10000011 */  b          .L8000CD58
    /* D914 8000CD14 E7A80054 */   swc1      $ft2, 0x54($sp)
  .L8000CD18:
    /* D918 8000CD18 4612B301 */  sub.s      $fa0, $fs1, $ft5
    /* D91C 8000CD1C C7AA002C */  lwc1       $ft3, 0x2C($sp)
    /* D920 8000CD20 C7A80020 */  lwc1       $ft2, 0x20($sp)
    /* D924 8000CD24 4612A081 */  sub.s      $fv1, $fs0, $ft5
    /* D928 8000CD28 46105100 */  add.s      $ft0, $ft3, $ft4
    /* D92C 8000CD2C 46026003 */  div.s      $fv0, $fa0, $fv1
    /* D930 8000CD30 46084280 */  add.s      $ft3, $ft2, $ft2
    /* D934 8000CD34 C7A80064 */  lwc1       $ft2, 0x64($sp)
    /* D938 8000CD38 46040182 */  mul.s      $ft1, $fv0, $ft0
    /* D93C 8000CD3C 46025103 */  div.s      $ft0, $ft3, $fv1
    /* D940 8000CD40 E7A60058 */  swc1       $ft1, 0x58($sp)
    /* D944 8000CD44 C7A60068 */  lwc1       $ft1, 0x68($sp)
    /* D948 8000CD48 46083280 */  add.s      $ft3, $ft1, $ft2
    /* D94C 8000CD4C 460A0182 */  mul.s      $ft1, $fv0, $ft3
    /* D950 8000CD50 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* D954 8000CD54 E7A80054 */  swc1       $ft2, 0x54($sp)
  .L8000CD58:
    /* D958 8000CD58 C7AA0078 */  lwc1       $ft3, 0x78($sp)
    /* D95C 8000CD5C C7AC0058 */  lwc1       $fa0, 0x58($sp)
    /* D960 8000CD60 C7AE0054 */  lwc1       $fa1, 0x54($sp)
    /* D964 8000CD64 4616503C */  c.lt.s     $ft3, $fs1
    /* D968 8000CD68 00000000 */  nop
    /* D96C 8000CD6C 4502000B */  bc1fl      .L8000CD9C
    /* D970 8000CD70 C7A8002C */   lwc1      $ft2, 0x2C($sp)
    /* D974 8000CD74 C7A40058 */  lwc1       $ft0, 0x58($sp)
    /* D978 8000CD78 C7A60054 */  lwc1       $ft1, 0x54($sp)
    /* D97C 8000CD7C 46009086 */  mov.s      $fv1, $ft5
    /* D980 8000CD80 46008306 */  mov.s      $fa0, $ft4
    /* D984 8000CD84 C7AE0064 */  lwc1       $fa1, 0x64($sp)
    /* D988 8000CD88 E7B60044 */  swc1       $fs1, 0x44($sp)
    /* D98C 8000CD8C E7A40040 */  swc1       $ft0, 0x40($sp)
    /* D990 8000CD90 10000007 */  b          .L8000CDB0
    /* D994 8000CD94 E7A6003C */   swc1      $ft1, 0x3C($sp)
    /* D998 8000CD98 C7A8002C */  lwc1       $ft2, 0x2C($sp)
  .L8000CD9C:
    /* D99C 8000CD9C C7AA0068 */  lwc1       $ft3, 0x68($sp)
    /* D9A0 8000CDA0 4600B086 */  mov.s      $fv1, $fs1
    /* D9A4 8000CDA4 E7B40044 */  swc1       $fs0, 0x44($sp)
    /* D9A8 8000CDA8 E7A80040 */  swc1       $ft2, 0x40($sp)
    /* D9AC 8000CDAC E7AA003C */  swc1       $ft3, 0x3C($sp)
  .L8000CDB0:
    /* D9B0 8000CDB0 C7A4003C */  lwc1       $ft0, 0x3C($sp)
    /* D9B4 8000CDB4 C7A60044 */  lwc1       $ft1, 0x44($sp)
    /* D9B8 8000CDB8 C7AA0040 */  lwc1       $ft3, 0x40($sp)
    /* D9BC 8000CDBC 460E2401 */  sub.s      $ft4, $ft0, $fa1
    /* D9C0 8000CDC0 C7A80078 */  lwc1       $ft2, 0x78($sp)
    /* D9C4 8000CDC4 3C013F00 */  lui        $at, (0x3F000000 >> 16)
    /* D9C8 8000CDC8 46023481 */  sub.s      $ft5, $ft1, $fv1
    /* D9CC 8000CDCC 460C5101 */  sub.s      $ft0, $ft3, $fa0
    /* D9D0 8000CDD0 46024501 */  sub.s      $fs0, $ft2, $fv1
    /* D9D4 8000CDD4 44814000 */  mtc1       $at, $ft2
    /* D9D8 8000CDD8 46122183 */  div.s      $ft1, $ft0, $ft5
    /* D9DC 8000CDDC 46088282 */  mul.s      $ft3, $ft4, $ft2
    /* D9E0 8000CDE0 460A3101 */  sub.s      $ft0, $ft1, $ft3
    /* D9E4 8000CDE4 46129180 */  add.s      $ft1, $ft5, $ft5
    /* D9E8 8000CDE8 46142202 */  mul.s      $ft2, $ft0, $fs0
    /* D9EC 8000CDEC 46068283 */  div.s      $ft3, $ft4, $ft1
    /* D9F0 8000CDF0 46145102 */  mul.s      $ft0, $ft3, $fs0
    /* D9F4 8000CDF4 00000000 */  nop
    /* D9F8 8000CDF8 46142182 */  mul.s      $ft1, $ft0, $fs0
    /* D9FC 8000CDFC 46083280 */  add.s      $ft3, $ft1, $ft2
    /* DA00 8000CE00 460C5000 */  add.s      $fv0, $ft3, $fa0
  .L8000CE04:
    /* DA04 8000CE04 D7B40008 */  ldc1       $fs0, 0x8($sp)
    /* DA08 8000CE08 D7B60010 */  ldc1       $fs1, 0x10($sp)
    /* DA0C 8000CE0C 03E00008 */  jr         $ra
    /* DA10 8000CE10 27BD0070 */   addiu     $sp, $sp, 0x70
