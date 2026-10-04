glabel func_8003DFF4
    /* 3EBF4 8003DFF4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 3EBF8 8003DFF8 3C0E800A */  lui        $t6, %hi(D_800A1494)
    /* 3EBFC 8003DFFC 8DCE1494 */  lw         $t6, %lo(D_800A1494)($t6)
    /* 3EC00 8003E000 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3EC04 8003E004 AFA40018 */  sw         $a0, 0x18($sp)
    /* 3EC08 8003E008 AFA5001C */  sw         $a1, 0x1C($sp)
    /* 3EC0C 8003E00C AFA60020 */  sw         $a2, 0x20($sp)
    /* 3EC10 8003E010 11C00003 */  beqz       $t6, .L8003E020
    /* 3EC14 8003E014 AFA70024 */   sw        $a3, 0x24($sp)
    /* 3EC18 8003E018 0C00EA9C */  jal        func_8003AA70
    /* 3EC1C 8003E01C 24040002 */   addiu     $a0, $zero, 0x2
  .L8003E020:
    /* 3EC20 8003E020 83AF001B */  lb         $t7, 0x1B($sp)
    /* 3EC24 8003E024 3C198007 */  lui        $t9, %hi(D_800766B8)
    /* 3EC28 8003E028 273966B8 */  addiu      $t9, $t9, %lo(D_800766B8)
    /* 3EC2C 8003E02C 000FC080 */  sll        $t8, $t7, 2
    /* 3EC30 8003E030 030FC023 */  subu       $t8, $t8, $t7
    /* 3EC34 8003E034 0018C080 */  sll        $t8, $t8, 2
    /* 3EC38 8003E038 03191021 */  addu       $v0, $t8, $t9
    /* 3EC3C 8003E03C 8C440000 */  lw         $a0, 0x0($v0)
    /* 3EC40 8003E040 8C450004 */  lw         $a1, 0x4($v0)
    /* 3EC44 8003E044 0C008B3C */  jal        func_80022CF0
    /* 3EC48 8003E048 8C460008 */   lw        $a2, 0x8($v0)
    /* 3EC4C 8003E04C 3C01800A */  lui        $at, %hi(D_800A1494)
    /* 3EC50 8003E050 8FAA001C */  lw         $t2, 0x1C($sp)
    /* 3EC54 8003E054 AC221494 */  sw         $v0, %lo(D_800A1494)($at)
    /* 3EC58 8003E058 3C01800A */  lui        $at, %hi(D_800A14A4)
    /* 3EC5C 8003E05C 2408FFFF */  addiu      $t0, $zero, -0x1
    /* 3EC60 8003E060 A42814A4 */  sh         $t0, %lo(D_800A14A4)($at)
    /* 3EC64 8003E064 8D410000 */  lw         $at, 0x0($t2)
    /* 3EC68 8003E068 3C09800A */  lui        $t1, %hi(D_800A14FC)
    /* 3EC6C 8003E06C 252914FC */  addiu      $t1, $t1, %lo(D_800A14FC)
    /* 3EC70 8003E070 AD210000 */  sw         $at, 0x0($t1)
    /* 3EC74 8003E074 8D4D0004 */  lw         $t5, 0x4($t2)
    /* 3EC78 8003E078 3C0E800A */  lui        $t6, %hi(D_800A1520)
    /* 3EC7C 8003E07C 25CE1520 */  addiu      $t6, $t6, %lo(D_800A1520)
    /* 3EC80 8003E080 AD2D0004 */  sw         $t5, 0x4($t1)
    /* 3EC84 8003E084 8D410008 */  lw         $at, 0x8($t2)
    /* 3EC88 8003E088 3C0B800A */  lui        $t3, %hi(D_800A0D38)
    /* 3EC8C 8003E08C 256B0D38 */  addiu      $t3, $t3, %lo(D_800A0D38)
    /* 3EC90 8003E090 AD210008 */  sw         $at, 0x8($t1)
    /* 3EC94 8003E094 8FAF0024 */  lw         $t7, 0x24($sp)
    /* 3EC98 8003E098 3C0C800A */  lui        $t4, %hi(D_800A1508)
    /* 3EC9C 8003E09C 258C1508 */  addiu      $t4, $t4, %lo(D_800A1508)
    /* 3ECA0 8003E0A0 8DE10000 */  lw         $at, 0x0($t7)
    /* 3ECA4 8003E0A4 24190001 */  addiu      $t9, $zero, 0x1
    /* 3ECA8 8003E0A8 3C04800A */  lui        $a0, %hi(D_800A14BC)
    /* 3ECAC 8003E0AC ADC10000 */  sw         $at, 0x0($t6)
    /* 3ECB0 8003E0B0 8DE80004 */  lw         $t0, 0x4($t7)
    /* 3ECB4 8003E0B4 248414BC */  addiu      $a0, $a0, %lo(D_800A14BC)
    /* 3ECB8 8003E0B8 ADC80004 */  sw         $t0, 0x4($t6)
    /* 3ECBC 8003E0BC 8DE10008 */  lw         $at, 0x8($t7)
    /* 3ECC0 8003E0C0 ADC10008 */  sw         $at, 0x8($t6)
    /* 3ECC4 8003E0C4 8D610000 */  lw         $at, 0x0($t3)
    /* 3ECC8 8003E0C8 AD810000 */  sw         $at, 0x0($t4)
    /* 3ECCC 8003E0CC 8D6D0004 */  lw         $t5, 0x4($t3)
    /* 3ECD0 8003E0D0 AD8D0004 */  sw         $t5, 0x4($t4)
    /* 3ECD4 8003E0D4 8D610008 */  lw         $at, 0x8($t3)
    /* 3ECD8 8003E0D8 AD810008 */  sw         $at, 0x8($t4)
    /* 3ECDC 8003E0DC 3C01800A */  lui        $at, %hi(D_800A153C)
    /* 3ECE0 8003E0E0 0C0157F8 */  jal        func_80055FE0
    /* 3ECE4 8003E0E4 A039153C */   sb        $t9, %lo(D_800A153C)($at)
    /* 3ECE8 8003E0E8 3C04800A */  lui        $a0, %hi(D_800A14BC)
    /* 3ECEC 8003E0EC 3C06800A */  lui        $a2, %hi(D_800A0CB8)
    /* 3ECF0 8003E0F0 24C60CB8 */  addiu      $a2, $a2, %lo(D_800A0CB8)
    /* 3ECF4 8003E0F4 248414BC */  addiu      $a0, $a0, %lo(D_800A14BC)
    /* 3ECF8 8003E0F8 0C008927 */  jal        func_8002249C
    /* 3ECFC 8003E0FC 8FA50020 */   lw        $a1, 0x20($sp)
    /* 3ED00 8003E100 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 3ED04 8003E104 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 3ED08 8003E108 03E00008 */  jr         $ra
    /* 3ED0C 8003E10C 00000000 */   nop
