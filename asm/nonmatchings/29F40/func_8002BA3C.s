glabel func_8002BA3C
    /* 2C63C 8002BA3C 27BDFFD0 */  addiu      $sp, $sp, -0x30
    /* 2C640 8002BA40 3C02800A */  lui        $v0, %hi(D_800A0C20)
    /* 2C644 8002BA44 8C420C20 */  lw         $v0, %lo(D_800A0C20)($v0)
    /* 2C648 8002BA48 AFB40028 */  sw         $s4, 0x28($sp)
    /* 2C64C 8002BA4C 0080A025 */  or         $s4, $a0, $zero
    /* 2C650 8002BA50 AFBF002C */  sw         $ra, 0x2C($sp)
    /* 2C654 8002BA54 AFB30024 */  sw         $s3, 0x24($sp)
    /* 2C658 8002BA58 AFB20020 */  sw         $s2, 0x20($sp)
    /* 2C65C 8002BA5C AFB1001C */  sw         $s1, 0x1C($sp)
    /* 2C660 8002BA60 AFB00018 */  sw         $s0, 0x18($sp)
    /* 2C664 8002BA64 8C440000 */  lw         $a0, 0x0($v0)
    /* 2C668 8002BA68 248E0004 */  addiu      $t6, $a0, 0x4
    /* 2C66C 8002BA6C 0C00A4F0 */  jal        func_800293C0
    /* 2C670 8002BA70 AC4E0000 */   sw        $t6, 0x0($v0)
    /* 2C674 8002BA74 8E92001C */  lw         $s2, 0x1C($s4)
    /* 2C678 8002BA78 00402825 */  or         $a1, $v0, $zero
    /* 2C67C 8002BA7C 1240002D */  beqz       $s2, .L8002BB34
    /* 2C680 8002BA80 00000000 */   nop
    /* 2C684 8002BA84 8E4F000C */  lw         $t7, 0xC($s2)
    /* 2C688 8002BA88 26440310 */  addiu      $a0, $s2, 0x310
    /* 2C68C 8002BA8C 11E00029 */  beqz       $t7, .L8002BB34
    /* 2C690 8002BA90 00000000 */   nop
    /* 2C694 8002BA94 0C00A4DC */  jal        func_80029370
    /* 2C698 8002BA98 8E460004 */   lw        $a2, 0x4($s2)
    /* 2C69C 8002BA9C 8242034B */  lb         $v0, 0x34B($s2)
    /* 2C6A0 8002BAA0 00008825 */  or         $s1, $zero, $zero
    /* 2C6A4 8002BAA4 3C130008 */  lui        $s3, (0x80000 >> 16)
    /* 2C6A8 8002BAA8 18400022 */  blez       $v0, .L8002BB34
    /* 2C6AC 8002BAAC 00000000 */   nop
    /* 2C6B0 8002BAB0 8E580020 */  lw         $t8, 0x20($s2)
  .L8002BAB4:
    /* 2C6B4 8002BAB4 0011C880 */  sll        $t9, $s1, 2
    /* 2C6B8 8002BAB8 03194021 */  addu       $t0, $t8, $t9
    /* 2C6BC 8002BABC 8D100000 */  lw         $s0, 0x0($t0)
    /* 2C6C0 8002BAC0 12000016 */  beqz       $s0, .L8002BB1C
    /* 2C6C4 8002BAC4 02002025 */   or        $a0, $s0, $zero
    /* 2C6C8 8002BAC8 0C011998 */  jal        func_80046660
    /* 2C6CC 8002BACC 2405FFFF */   addiu     $a1, $zero, -0x1
    /* 2C6D0 8002BAD0 56900004 */  bnel       $s4, $s0, .L8002BAE4
    /* 2C6D4 8002BAD4 8E090158 */   lw        $t1, 0x158($s0)
    /* 2C6D8 8002BAD8 10000010 */  b          .L8002BB1C
    /* 2C6DC 8002BADC 8242034B */   lb        $v0, 0x34B($s2)
    /* 2C6E0 8002BAE0 8E090158 */  lw         $t1, 0x158($s0)
  .L8002BAE4:
    /* 2C6E4 8002BAE4 01335024 */  and        $t2, $t1, $s3
    /* 2C6E8 8002BAE8 11400003 */  beqz       $t2, .L8002BAF8
    /* 2C6EC 8002BAEC 00000000 */   nop
    /* 2C6F0 8002BAF0 1000000A */  b          .L8002BB1C
    /* 2C6F4 8002BAF4 8242034B */   lb        $v0, 0x34B($s2)
  .L8002BAF8:
    /* 2C6F8 8002BAF8 0C002D69 */  jal        func_8000B5A4
    /* 2C6FC 8002BAFC 02002025 */   or        $a0, $s0, $zero
    /* 2C700 8002BB00 8E05000C */  lw         $a1, 0xC($s0)
    /* 2C704 8002BB04 26040310 */  addiu      $a0, $s0, 0x310
    /* 2C708 8002BB08 50A00004 */  beql       $a1, $zero, .L8002BB1C
    /* 2C70C 8002BB0C 8242034B */   lb        $v0, 0x34B($s2)
    /* 2C710 8002BB10 0C00A4DC */  jal        func_80029370
    /* 2C714 8002BB14 8E060004 */   lw        $a2, 0x4($s0)
    /* 2C718 8002BB18 8242034B */  lb         $v0, 0x34B($s2)
  .L8002BB1C:
    /* 2C71C 8002BB1C 26310001 */  addiu      $s1, $s1, 0x1
    /* 2C720 8002BB20 00115C00 */  sll        $t3, $s1, 16
    /* 2C724 8002BB24 000B8C03 */  sra        $s1, $t3, 16
    /* 2C728 8002BB28 0222082A */  slt        $at, $s1, $v0
    /* 2C72C 8002BB2C 5420FFE1 */  bnel       $at, $zero, .L8002BAB4
    /* 2C730 8002BB30 8E580020 */   lw        $t8, 0x20($s2)
  .L8002BB34:
    /* 2C734 8002BB34 3C0E800A */  lui        $t6, %hi(D_800A0C20)
    /* 2C738 8002BB38 8DCE0C20 */  lw         $t6, %lo(D_800A0C20)($t6)
    /* 2C73C 8002BB3C 240DFFFF */  addiu      $t5, $zero, -0x1
    /* 2C740 8002BB40 A5CD002C */  sh         $t5, 0x2C($t6)
    /* 2C744 8002BB44 8FBF002C */  lw         $ra, 0x2C($sp)
    /* 2C748 8002BB48 8FB40028 */  lw         $s4, 0x28($sp)
    /* 2C74C 8002BB4C 8FB30024 */  lw         $s3, 0x24($sp)
    /* 2C750 8002BB50 8FB20020 */  lw         $s2, 0x20($sp)
    /* 2C754 8002BB54 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 2C758 8002BB58 8FB00018 */  lw         $s0, 0x18($sp)
    /* 2C75C 8002BB5C 03E00008 */  jr         $ra
    /* 2C760 8002BB60 27BD0030 */   addiu     $sp, $sp, 0x30
