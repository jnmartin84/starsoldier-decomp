glabel func_8000F188
    /* FD88 8000F188 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* FD8C 8000F18C AFBF0014 */  sw         $ra, 0x14($sp)
    /* FD90 8000F190 3C040001 */  lui        $a0, (0x10001 >> 16)
    /* FD94 8000F194 0C0082AD */  jal        func_80020AB4
    /* FD98 8000F198 34840001 */   ori       $a0, $a0, (0x10001 & 0xFFFF)
    /* FD9C 8000F19C 0C008741 */  jal        func_80021D04
    /* FDA0 8000F1A0 24040001 */   addiu     $a0, $zero, 0x1
    /* FDA4 8000F1A4 0C00846F */  jal        func_800211BC
    /* FDA8 8000F1A8 00000000 */   nop
    /* FDAC 8000F1AC 0C0084CE */  jal        func_80021338
    /* FDB0 8000F1B0 24040001 */   addiu     $a0, $zero, 0x1
    /* FDB4 8000F1B4 3C0E800B */  lui        $t6, %hi(D_800ABC38)
    /* FDB8 8000F1B8 91CEBC38 */  lbu        $t6, %lo(D_800ABC38)($t6)
    /* FDBC 8000F1BC 2DC10008 */  sltiu      $at, $t6, 0x8
    /* FDC0 8000F1C0 1020001D */  beqz       $at, .L8000F238
    /* FDC4 8000F1C4 000E7080 */   sll       $t6, $t6, 2
    /* FDC8 8000F1C8 3C018008 */  lui        $at, %hi(jtbl_800826B4)
    /* FDCC 8000F1CC 002E0821 */  addu       $at, $at, $t6
    /* FDD0 8000F1D0 8C2E26B4 */  lw         $t6, %lo(jtbl_800826B4)($at)
    /* FDD4 8000F1D4 01C00008 */  jr         $t6
    /* FDD8 8000F1D8 00000000 */   nop
  jlabel L8000F1DC
    /* FDDC 8000F1DC 3C048007 */  lui        $a0, %hi(D_800769C8)
    /* FDE0 8000F1E0 0C007460 */  jal        func_8001D180
    /* FDE4 8000F1E4 248469C8 */   addiu     $a0, $a0, %lo(D_800769C8)
    /* FDE8 8000F1E8 10000014 */  b          .L8000F23C
    /* FDEC 8000F1EC 8FBF0014 */   lw        $ra, 0x14($sp)
  jlabel L8000F1F0
    /* FDF0 8000F1F0 0C003A76 */  jal        func_8000E9D8
    /* FDF4 8000F1F4 00000000 */   nop
    /* FDF8 8000F1F8 3C048007 */  lui        $a0, %hi(D_8006F590)
    /* FDFC 8000F1FC 2484F590 */  addiu      $a0, $a0, %lo(D_8006F590)
    /* FE00 8000F200 0C003A10 */  jal        func_8000E840
    /* FE04 8000F204 24050014 */   addiu     $a1, $zero, 0x14
    /* FE08 8000F208 1000000C */  b          .L8000F23C
    /* FE0C 8000F20C 8FBF0014 */   lw        $ra, 0x14($sp)
  jlabel L8000F210
    /* FE10 8000F210 0C003A76 */  jal        func_8000E9D8
    /* FE14 8000F214 00000000 */   nop
    /* FE18 8000F218 3C048007 */  lui        $a0, %hi(D_8006F674)
    /* FE1C 8000F21C 2484F674 */  addiu      $a0, $a0, %lo(D_8006F674)
    /* FE20 8000F220 0C003A10 */  jal        func_8000E840
    /* FE24 8000F224 24050014 */   addiu     $a1, $zero, 0x14
    /* FE28 8000F228 10000004 */  b          .L8000F23C
    /* FE2C 8000F22C 8FBF0014 */   lw        $ra, 0x14($sp)
  jlabel L8000F230
    /* FE30 8000F230 0C003B64 */  jal        func_8000ED90
    /* FE34 8000F234 00000000 */   nop
  .L8000F238:
    /* FE38 8000F238 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8000F23C:
    /* FE3C 8000F23C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* FE40 8000F240 03E00008 */  jr         $ra
    /* FE44 8000F244 00000000 */   nop
