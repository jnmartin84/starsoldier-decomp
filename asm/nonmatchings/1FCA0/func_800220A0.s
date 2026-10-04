glabel func_800220A0
    /* 22CA0 800220A0 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 22CA4 800220A4 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 22CA8 800220A8 3C01800B */  lui        $at, %hi(D_800ABC2A)
    /* 22CAC 800220AC A020BC2A */  sb         $zero, %lo(D_800ABC2A)($at)
    /* 22CB0 800220B0 AFA00010 */  sw         $zero, 0x10($sp)
    /* 22CB4 800220B4 24040001 */  addiu      $a0, $zero, 0x1
    /* 22CB8 800220B8 24050010 */  addiu      $a1, $zero, 0x10
    /* 22CBC 800220BC 00003025 */  or         $a2, $zero, $zero
    /* 22CC0 800220C0 0C007E70 */  jal        func_8001F9C0
    /* 22CC4 800220C4 00003825 */   or        $a3, $zero, $zero
    /* 22CC8 800220C8 3C040079 */  lui        $a0, %hi(D_78DD70)
    /* 22CCC 800220CC 3C050079 */  lui        $a1, %hi(D_7910F0)
    /* 22CD0 800220D0 24A510F0 */  addiu      $a1, $a1, %lo(D_7910F0)
    /* 22CD4 800220D4 0C014E41 */  jal        func_80053904
    /* 22CD8 800220D8 2484DD70 */   addiu     $a0, $a0, %lo(D_78DD70)
    /* 22CDC 800220DC 3C03800A */  lui        $v1, %hi(D_8009F670)
    /* 22CE0 800220E0 2463F670 */  addiu      $v1, $v1, %lo(D_8009F670)
    /* 22CE4 800220E4 84780178 */  lh         $t8, 0x178($v1)
    /* 22CE8 800220E8 8468017A */  lh         $t0, 0x17A($v1)
    /* 22CEC 800220EC 3C0A0100 */  lui        $t2, (0x1000008 >> 16)
    /* 22CF0 800220F0 240E0500 */  addiu      $t6, $zero, 0x500
    /* 22CF4 800220F4 240F03C0 */  addiu      $t7, $zero, 0x3C0
    /* 22CF8 800220F8 354A0008 */  ori        $t2, $t2, (0x1000008 & 0xFFFF)
    /* 22CFC 800220FC 340BFFF4 */  ori        $t3, $zero, 0xFFF4
    /* 22D00 80022100 240C0002 */  addiu      $t4, $zero, 0x2
    /* 22D04 80022104 240D0001 */  addiu      $t5, $zero, 0x1
    /* 22D08 80022108 3C04800A */  lui        $a0, %hi(D_8009F808)
    /* 22D0C 8002210C 0018C880 */  sll        $t9, $t8, 2
    /* 22D10 80022110 00084880 */  sll        $t1, $t0, 2
    /* 22D14 80022114 AC620190 */  sw         $v0, 0x190($v1)
    /* 22D18 80022118 A46E019A */  sh         $t6, 0x19A($v1)
    /* 22D1C 8002211C A46F01A2 */  sh         $t7, 0x1A2($v1)
    /* 22D20 80022120 A479019E */  sh         $t9, 0x19E($v1)
    /* 22D24 80022124 A46901A6 */  sh         $t1, 0x1A6($v1)
    /* 22D28 80022128 A4600198 */  sh         $zero, 0x198($v1)
    /* 22D2C 8002212C A46001A0 */  sh         $zero, 0x1A0($v1)
    /* 22D30 80022130 A460019C */  sh         $zero, 0x19C($v1)
    /* 22D34 80022134 A46001A4 */  sh         $zero, 0x1A4($v1)
    /* 22D38 80022138 AC6A01A8 */  sw         $t2, 0x1A8($v1)
    /* 22D3C 8002213C A46B01AC */  sh         $t3, 0x1AC($v1)
    /* 22D40 80022140 A06C01AE */  sb         $t4, 0x1AE($v1)
    /* 22D44 80022144 A06D01AF */  sb         $t5, 0x1AF($v1)
    /* 22D48 80022148 A46001B0 */  sh         $zero, 0x1B0($v1)
    /* 22D4C 8002214C A46001B2 */  sh         $zero, 0x1B2($v1)
    /* 22D50 80022150 0C016EA0 */  jal        func_8005BA80
    /* 22D54 80022154 2484F808 */   addiu     $a0, $a0, %lo(D_8009F808)
    /* 22D58 80022158 3C03800A */  lui        $v1, %hi(D_8009F670)
    /* 22D5C 8002215C 2463F670 */  addiu      $v1, $v1, %lo(D_8009F670)
    /* 22D60 80022160 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 22D64 80022164 3C0F0101 */  lui        $t7, (0x1012C10 >> 16)
    /* 22D68 80022168 240E0030 */  addiu      $t6, $zero, 0x30
    /* 22D6C 8002216C 35EF2C10 */  ori        $t7, $t7, (0x1012C10 & 0xFFFF)
    /* 22D70 80022170 24180100 */  addiu      $t8, $zero, 0x100
    /* 22D74 80022174 241900FF */  addiu      $t9, $zero, 0xFF
    /* 22D78 80022178 2409FFFF */  addiu      $t1, $zero, -0x1
    /* 22D7C 8002217C AC6E01C0 */  sw         $t6, 0x1C0($v1)
    /* 22D80 80022180 AC6F01C4 */  sw         $t7, 0x1C4($v1)
    /* 22D84 80022184 A47801C8 */  sh         $t8, 0x1C8($v1)
    /* 22D88 80022188 A47901CA */  sh         $t9, 0x1CA($v1)
    /* 22D8C 8002218C A46001CC */  sh         $zero, 0x1CC($v1)
    /* 22D90 80022190 A46001CE */  sh         $zero, 0x1CE($v1)
    /* 22D94 80022194 AC6F01D0 */  sw         $t7, 0x1D0($v1)
    /* 22D98 80022198 AC6901D4 */  sw         $t1, 0x1D4($v1)
    /* 22D9C 8002219C 03E00008 */  jr         $ra
    /* 22DA0 800221A0 27BD0020 */   addiu     $sp, $sp, 0x20
