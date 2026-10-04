glabel func_8000A9A4
    /* B5A4 8000A9A4 3C08800B */  lui        $t0, %hi(D_800ABC28)
    /* B5A8 8000A9A8 2508BC28 */  addiu      $t0, $t0, %lo(D_800ABC28)
    /* B5AC 8000A9AC 8D0E0008 */  lw         $t6, 0x8($t0)
    /* B5B0 8000A9B0 9103000E */  lbu        $v1, 0xE($t0)
    /* B5B4 8000A9B4 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* B5B8 8000A9B8 25CF0002 */  addiu      $t7, $t6, 0x2
    /* B5BC 8000A9BC AFBF001C */  sw         $ra, 0x1C($sp)
    /* B5C0 8000A9C0 AD0F0008 */  sw         $t7, 0x8($t0)
    /* B5C4 8000A9C4 10600009 */  beqz       $v1, .L8000A9EC
    /* B5C8 8000A9C8 00601025 */   or        $v0, $v1, $zero
    /* B5CC 8000A9CC 24010001 */  addiu      $at, $zero, 0x1
    /* B5D0 8000A9D0 1041000E */  beq        $v0, $at, .L8000AA0C
    /* B5D4 8000A9D4 3C0A800B */   lui       $t2, %hi(D_800A94FC)
    /* B5D8 8000A9D8 24010002 */  addiu      $at, $zero, 0x2
    /* B5DC 8000A9DC 1041001F */  beq        $v0, $at, .L8000AA5C
    /* B5E0 8000A9E0 3C0F800A */   lui       $t7, %hi(D_8009F7F4)
    /* B5E4 8000A9E4 10000027 */  b          .L8000AA84
    /* B5E8 8000A9E8 00000000 */   nop
  .L8000A9EC:
    /* B5EC 8000A9EC 3C18800A */  lui        $t8, %hi(D_8009F7F4)
    /* B5F0 8000A9F0 8318F7F4 */  lb         $t8, %lo(D_8009F7F4)($t8)
    /* B5F4 8000A9F4 24690001 */  addiu      $t1, $v1, 0x1
    /* B5F8 8000A9F8 3319000B */  andi       $t9, $t8, 0xB
    /* B5FC 8000A9FC 17200021 */  bnez       $t9, .L8000AA84
    /* B600 8000AA00 00000000 */   nop
    /* B604 8000AA04 1000001F */  b          .L8000AA84
    /* B608 8000AA08 A109000E */   sb        $t1, 0xE($t0)
  .L8000AA0C:
    /* B60C 8000AA0C 954A94FC */  lhu        $t2, %lo(D_800A94FC)($t2)
    /* B610 8000AA10 3C0C8009 */  lui        $t4, %hi(D_80089A46)
    /* B614 8000AA14 246E0001 */  addiu      $t6, $v1, 0x1
    /* B618 8000AA18 314B2000 */  andi       $t3, $t2, 0x2000
    /* B61C 8000AA1C 15600005 */  bnez       $t3, .L8000AA34
    /* B620 8000AA20 24040002 */   addiu     $a0, $zero, 0x2
    /* B624 8000AA24 958C9A46 */  lhu        $t4, %lo(D_80089A46)($t4)
    /* B628 8000AA28 318D9000 */  andi       $t5, $t4, 0x9000
    /* B62C 8000AA2C 11A00015 */  beqz       $t5, .L8000AA84
    /* B630 8000AA30 00000000 */   nop
  .L8000AA34:
    /* B634 8000AA34 A10E000E */  sb         $t6, 0xE($t0)
    /* B638 8000AA38 24050010 */  addiu      $a1, $zero, 0x10
    /* B63C 8000AA3C 00003025 */  or         $a2, $zero, $zero
    /* B640 8000AA40 00003825 */  or         $a3, $zero, $zero
    /* B644 8000AA44 0C007E70 */  jal        func_8001F9C0
    /* B648 8000AA48 AFA00010 */   sw        $zero, 0x10($sp)
    /* B64C 8000AA4C 0C000C8E */  jal        func_80003238
    /* B650 8000AA50 2404001E */   addiu     $a0, $zero, 0x1E
    /* B654 8000AA54 1000000B */  b          .L8000AA84
    /* B658 8000AA58 00000000 */   nop
  .L8000AA5C:
    /* B65C 8000AA5C 81EFF7F4 */  lb         $t7, %lo(D_8009F7F4)($t7)
    /* B660 8000AA60 31F8000B */  andi       $t8, $t7, 0xB
    /* B664 8000AA64 17000007 */  bnez       $t8, .L8000AA84
    /* B668 8000AA68 00000000 */   nop
    /* B66C 8000AA6C 0C002A0A */  jal        func_8000A828
    /* B670 8000AA70 00000000 */   nop
    /* B674 8000AA74 0C015388 */  jal        func_80054E20
    /* B678 8000AA78 00000000 */   nop
    /* B67C 8000AA7C 10000006 */  b          .L8000AA98
    /* B680 8000AA80 24020005 */   addiu     $v0, $zero, 0x5
  .L8000AA84:
    /* B684 8000AA84 0C01476D */  jal        func_80051DB4
    /* B688 8000AA88 00000000 */   nop
    /* B68C 8000AA8C 0C002A12 */  jal        func_8000A848
    /* B690 8000AA90 00000000 */   nop
    /* B694 8000AA94 24020004 */  addiu      $v0, $zero, 0x4
  .L8000AA98:
    /* B698 8000AA98 8FBF001C */  lw         $ra, 0x1C($sp)
    /* B69C 8000AA9C 27BD0020 */  addiu      $sp, $sp, 0x20
    /* B6A0 8000AAA0 03E00008 */  jr         $ra
    /* B6A4 8000AAA4 00000000 */   nop
    /* B6A8 8000AAA8 00000000 */  nop
    /* B6AC 8000AAAC 00000000 */  nop
