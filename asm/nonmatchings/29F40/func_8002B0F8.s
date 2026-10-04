glabel func_8002B0F8
    /* 2BCF8 8002B0F8 3C07800A */  lui        $a3, %hi(D_800A0C20)
    /* 2BCFC 8002B0FC 24E70C20 */  addiu      $a3, $a3, %lo(D_800A0C20)
    /* 2BD00 8002B100 8CE20000 */  lw         $v0, 0x0($a3)
    /* 2BD04 8002B104 9043002E */  lbu        $v1, 0x2E($v0)
    /* 2BD08 8002B108 306E0001 */  andi       $t6, $v1, 0x1
    /* 2BD0C 8002B10C 11C00018 */  beqz       $t6, .L8002B170
    /* 2BD10 8002B110 306FFFFE */   andi      $t7, $v1, 0xFFFE
    /* 2BD14 8002B114 A04F002E */  sb         $t7, 0x2E($v0)
    /* 2BD18 8002B118 8C85001C */  lw         $a1, 0x1C($a0)
    /* 2BD1C 8002B11C 50A00011 */  beql       $a1, $zero, .L8002B164
    /* 2BD20 8002B120 8CEC0000 */   lw        $t4, 0x0($a3)
    /* 2BD24 8002B124 80A4034B */  lb         $a0, 0x34B($a1)
    /* 2BD28 8002B128 00001825 */  or         $v1, $zero, $zero
    /* 2BD2C 8002B12C 5880000D */  blezl      $a0, .L8002B164
    /* 2BD30 8002B130 8CEC0000 */   lw        $t4, 0x0($a3)
    /* 2BD34 8002B134 8CA60020 */  lw         $a2, 0x20($a1)
    /* 2BD38 8002B138 0003C080 */  sll        $t8, $v1, 2
  .L8002B13C:
    /* 2BD3C 8002B13C 00D8C821 */  addu       $t9, $a2, $t8
    /* 2BD40 8002B140 8F290000 */  lw         $t1, 0x0($t9)
    /* 2BD44 8002B144 24630001 */  addiu      $v1, $v1, 0x1
    /* 2BD48 8002B148 00035400 */  sll        $t2, $v1, 16
    /* 2BD4C 8002B14C 1520001F */  bnez       $t1, .L8002B1CC
    /* 2BD50 8002B150 000A1C03 */   sra       $v1, $t2, 16
    /* 2BD54 8002B154 0064082A */  slt        $at, $v1, $a0
    /* 2BD58 8002B158 5420FFF8 */  bnel       $at, $zero, .L8002B13C
    /* 2BD5C 8002B15C 0003C080 */   sll       $t8, $v1, 2
    /* 2BD60 8002B160 8CEC0000 */  lw         $t4, 0x0($a3)
  .L8002B164:
    /* 2BD64 8002B164 2408FFFF */  addiu      $t0, $zero, -0x1
    /* 2BD68 8002B168 03E00008 */  jr         $ra
    /* 2BD6C 8002B16C A588002C */   sh        $t0, 0x2C($t4)
  .L8002B170:
    /* 2BD70 8002B170 8C85001C */  lw         $a1, 0x1C($a0)
    /* 2BD74 8002B174 50A00014 */  beql       $a1, $zero, .L8002B1C8
    /* 2BD78 8002B178 2408FFFF */   addiu     $t0, $zero, -0x1
    /* 2BD7C 8002B17C 80A4034B */  lb         $a0, 0x34B($a1)
    /* 2BD80 8002B180 00001825 */  or         $v1, $zero, $zero
    /* 2BD84 8002B184 2408FFFF */  addiu      $t0, $zero, -0x1
    /* 2BD88 8002B188 5880000F */  blezl      $a0, .L8002B1C8
    /* 2BD8C 8002B18C 2408FFFF */   addiu     $t0, $zero, -0x1
    /* 2BD90 8002B190 8CA60020 */  lw         $a2, 0x20($a1)
    /* 2BD94 8002B194 00036880 */  sll        $t5, $v1, 2
  .L8002B198:
    /* 2BD98 8002B198 00CD7021 */  addu       $t6, $a2, $t5
    /* 2BD9C 8002B19C 8DC50000 */  lw         $a1, 0x0($t6)
    /* 2BDA0 8002B1A0 24630001 */  addiu      $v1, $v1, 0x1
    /* 2BDA4 8002B1A4 0003C400 */  sll        $t8, $v1, 16
    /* 2BDA8 8002B1A8 10A00003 */  beqz       $a1, .L8002B1B8
    /* 2BDAC 8002B1AC 00181C03 */   sra       $v1, $t8, 16
    /* 2BDB0 8002B1B0 80AF0340 */  lb         $t7, 0x340($a1)
    /* 2BDB4 8002B1B4 150F0005 */  bne        $t0, $t7, .L8002B1CC
  .L8002B1B8:
    /* 2BDB8 8002B1B8 0064082A */   slt       $at, $v1, $a0
    /* 2BDBC 8002B1BC 5420FFF6 */  bnel       $at, $zero, .L8002B198
    /* 2BDC0 8002B1C0 00036880 */   sll       $t5, $v1, 2
    /* 2BDC4 8002B1C4 2408FFFF */  addiu      $t0, $zero, -0x1
  .L8002B1C8:
    /* 2BDC8 8002B1C8 A448002C */  sh         $t0, 0x2C($v0)
  .L8002B1CC:
    /* 2BDCC 8002B1CC 03E00008 */  jr         $ra
    /* 2BDD0 8002B1D0 00000000 */   nop
