glabel func_80019DA0
    /* 1A9A0 80019DA0 27BDFF88 */  addiu      $sp, $sp, -0x78
    /* 1A9A4 80019DA4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1A9A8 80019DA8 8482016A */  lh         $v0, 0x16A($a0)
    /* 1A9AC 80019DAC 00803825 */  or         $a3, $a0, $zero
    /* 1A9B0 80019DB0 18400006 */  blez       $v0, .L80019DCC
    /* 1A9B4 80019DB4 244EFFFE */   addiu     $t6, $v0, -0x2
    /* 1A9B8 80019DB8 A48E016A */  sh         $t6, 0x16A($a0)
    /* 1A9BC 80019DBC 848F016A */  lh         $t7, 0x16A($a0)
    /* 1A9C0 80019DC0 05E30003 */  bgezl      $t7, .L80019DD0
    /* 1A9C4 80019DC4 8CF80158 */   lw        $t8, 0x158($a3)
    /* 1A9C8 80019DC8 A480016A */  sh         $zero, 0x16A($a0)
  .L80019DCC:
    /* 1A9CC 80019DCC 8CF80158 */  lw         $t8, 0x158($a3)
  .L80019DD0:
    /* 1A9D0 80019DD0 0018C900 */  sll        $t9, $t8, 4
    /* 1A9D4 80019DD4 07230034 */  bgezl      $t9, .L80019EA8
    /* 1A9D8 80019DD8 84E20168 */   lh        $v0, 0x168($a3)
    /* 1A9DC 80019DDC 8CE8001C */  lw         $t0, 0x1C($a3)
    /* 1A9E0 80019DE0 27A40034 */  addiu      $a0, $sp, 0x34
    /* 1A9E4 80019DE4 51000030 */  beql       $t0, $zero, .L80019EA8
    /* 1A9E8 80019DE8 84E20168 */   lh        $v0, 0x168($a3)
    /* 1A9EC 80019DEC 0C0157F8 */  jal        func_80055FE0
    /* 1A9F0 80019DF0 AFA70078 */   sw        $a3, 0x78($sp)
    /* 1A9F4 80019DF4 8FA70078 */  lw         $a3, 0x78($sp)
    /* 1A9F8 80019DF8 27A40034 */  addiu      $a0, $sp, 0x34
    /* 1A9FC 80019DFC 24E5007C */  addiu      $a1, $a3, 0x7C
    /* 1AA00 80019E00 0C008927 */  jal        func_8002249C
    /* 1AA04 80019E04 24E60344 */   addiu     $a2, $a3, 0x344
    /* 1AA08 80019E08 8FA70078 */  lw         $a3, 0x78($sp)
    /* 1AA0C 80019E0C 27A40034 */  addiu      $a0, $sp, 0x34
    /* 1AA10 80019E10 27A60028 */  addiu      $a2, $sp, 0x28
    /* 1AA14 80019E14 8CE5001C */  lw         $a1, 0x1C($a3)
    /* 1AA18 80019E18 0C015974 */  jal        func_800565D0
    /* 1AA1C 80019E1C 24A50094 */   addiu     $a1, $a1, 0x94
    /* 1AA20 80019E20 8FA70078 */  lw         $a3, 0x78($sp)
    /* 1AA24 80019E24 C7A60028 */  lwc1       $ft1, 0x28($sp)
    /* 1AA28 80019E28 C4E40070 */  lwc1       $ft0, 0x70($a3)
    /* 1AA2C 80019E2C 8CE9001C */  lw         $t1, 0x1C($a3)
    /* 1AA30 80019E30 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 1AA34 80019E34 E5280064 */  swc1       $ft2, 0x64($t1)
    /* 1AA38 80019E38 C7B0002C */  lwc1       $ft4, 0x2C($sp)
    /* 1AA3C 80019E3C C4EA0074 */  lwc1       $ft3, 0x74($a3)
    /* 1AA40 80019E40 8CEA001C */  lw         $t2, 0x1C($a3)
    /* 1AA44 80019E44 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 1AA48 80019E48 E5520068 */  swc1       $ft5, 0x68($t2)
    /* 1AA4C 80019E4C C7A60030 */  lwc1       $ft1, 0x30($sp)
    /* 1AA50 80019E50 C4E40078 */  lwc1       $ft0, 0x78($a3)
    /* 1AA54 80019E54 8CEB001C */  lw         $t3, 0x1C($a3)
    /* 1AA58 80019E58 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 1AA5C 80019E5C E568006C */  swc1       $ft2, 0x6C($t3)
    /* 1AA60 80019E60 84EC0168 */  lh         $t4, 0x168($a3)
    /* 1AA64 80019E64 258DFF6C */  addiu      $t5, $t4, -0x94
    /* 1AA68 80019E68 2DA10016 */  sltiu      $at, $t5, 0x16
    /* 1AA6C 80019E6C 1020000D */  beqz       $at, L80019EA4
    /* 1AA70 80019E70 000D6880 */   sll       $t5, $t5, 2
    /* 1AA74 80019E74 3C018008 */  lui        $at, %hi(jtbl_80082830)
    /* 1AA78 80019E78 002D0821 */  addu       $at, $at, $t5
    /* 1AA7C 80019E7C 8C2D2830 */  lw         $t5, %lo(jtbl_80082830)($at)
    /* 1AA80 80019E80 01A00008 */  jr         $t5
    /* 1AA84 80019E84 00000000 */   nop
  jlabel L80019E88
    /* 1AA88 80019E88 C4EA0084 */  lwc1       $ft3, 0x84($a3)
    /* 1AA8C 80019E8C 8CEE001C */  lw         $t6, 0x1C($a3)
    /* 1AA90 80019E90 10000004 */  b          L80019EA4
    /* 1AA94 80019E94 E5CA0080 */   swc1      $ft3, 0x80($t6)
  jlabel L80019E98
    /* 1AA98 80019E98 C4F00084 */  lwc1       $ft4, 0x84($a3)
    /* 1AA9C 80019E9C 8CEF001C */  lw         $t7, 0x1C($a3)
    /* 1AAA0 80019EA0 E5F00084 */  swc1       $ft4, 0x84($t7)
  jlabel L80019EA4
    /* 1AAA4 80019EA4 84E20168 */  lh         $v0, 0x168($a3)
  .L80019EA8:
    /* 1AAA8 80019EA8 2401008F */  addiu      $at, $zero, 0x8F
    /* 1AAAC 80019EAC 10410003 */  beq        $v0, $at, .L80019EBC
    /* 1AAB0 80019EB0 24010090 */   addiu     $at, $zero, 0x90
    /* 1AAB4 80019EB4 5441002B */  bnel       $v0, $at, .L80019F64
    /* 1AAB8 80019EB8 8FBF0014 */   lw        $ra, 0x14($sp)
  .L80019EBC:
    /* 1AABC 80019EBC 90F8034A */  lbu        $t8, 0x34A($a3)
    /* 1AAC0 80019EC0 57000028 */  bnel       $t8, $zero, .L80019F64
    /* 1AAC4 80019EC4 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 1AAC8 80019EC8 8CF90020 */  lw         $t9, 0x20($a3)
    /* 1AACC 80019ECC 53200025 */  beql       $t9, $zero, .L80019F64
    /* 1AAD0 80019ED0 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 1AAD4 80019ED4 80E5034B */  lb         $a1, 0x34B($a3)
    /* 1AAD8 80019ED8 00001825 */  or         $v1, $zero, $zero
    /* 1AADC 80019EDC 58A00021 */  blezl      $a1, .L80019F64
    /* 1AAE0 80019EE0 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 1AAE4 80019EE4 8CE80020 */  lw         $t0, 0x20($a3)
  .L80019EE8:
    /* 1AAE8 80019EE8 00032080 */  sll        $a0, $v1, 2
    /* 1AAEC 80019EEC 24630001 */  addiu      $v1, $v1, 0x1
    /* 1AAF0 80019EF0 01044821 */  addu       $t1, $t0, $a0
    /* 1AAF4 80019EF4 8D220000 */  lw         $v0, 0x0($t1)
    /* 1AAF8 80019EF8 00037400 */  sll        $t6, $v1, 16
    /* 1AAFC 80019EFC 000E1C03 */  sra        $v1, $t6, 16
    /* 1AB00 80019F00 50400015 */  beql       $v0, $zero, .L80019F58
    /* 1AB04 80019F04 0065082A */   slt       $at, $v1, $a1
    /* 1AB08 80019F08 C4520094 */  lwc1       $ft5, 0x94($v0)
    /* 1AB0C 80019F0C C4E40064 */  lwc1       $ft0, 0x64($a3)
    /* 1AB10 80019F10 46049180 */  add.s      $ft1, $ft5, $ft0
    /* 1AB14 80019F14 E4460064 */  swc1       $ft1, 0x64($v0)
    /* 1AB18 80019F18 8CEA0020 */  lw         $t2, 0x20($a3)
    /* 1AB1C 80019F1C C4EA0068 */  lwc1       $ft3, 0x68($a3)
    /* 1AB20 80019F20 01445821 */  addu       $t3, $t2, $a0
    /* 1AB24 80019F24 8D620000 */  lw         $v0, 0x0($t3)
    /* 1AB28 80019F28 C4480098 */  lwc1       $ft2, 0x98($v0)
    /* 1AB2C 80019F2C 460A4400 */  add.s      $ft4, $ft2, $ft3
    /* 1AB30 80019F30 E4500068 */  swc1       $ft4, 0x68($v0)
    /* 1AB34 80019F34 8CEC0020 */  lw         $t4, 0x20($a3)
    /* 1AB38 80019F38 C4E4006C */  lwc1       $ft0, 0x6C($a3)
    /* 1AB3C 80019F3C 01846821 */  addu       $t5, $t4, $a0
    /* 1AB40 80019F40 8DA20000 */  lw         $v0, 0x0($t5)
    /* 1AB44 80019F44 C452009C */  lwc1       $ft5, 0x9C($v0)
    /* 1AB48 80019F48 46049180 */  add.s      $ft1, $ft5, $ft0
    /* 1AB4C 80019F4C E446006C */  swc1       $ft1, 0x6C($v0)
    /* 1AB50 80019F50 80E5034B */  lb         $a1, 0x34B($a3)
    /* 1AB54 80019F54 0065082A */  slt        $at, $v1, $a1
  .L80019F58:
    /* 1AB58 80019F58 5420FFE3 */  bnel       $at, $zero, .L80019EE8
    /* 1AB5C 80019F5C 8CE80020 */   lw        $t0, 0x20($a3)
    /* 1AB60 80019F60 8FBF0014 */  lw         $ra, 0x14($sp)
  .L80019F64:
    /* 1AB64 80019F64 27BD0078 */  addiu      $sp, $sp, 0x78
    /* 1AB68 80019F68 03E00008 */  jr         $ra
    /* 1AB6C 80019F6C 00000000 */   nop
