glabel func_8001B138
    /* 1BD38 8001B138 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 1BD3C 8001B13C AFB00018 */  sw         $s0, 0x18($sp)
    /* 1BD40 8001B140 3C108009 */  lui        $s0, %hi(D_80090BF0)
    /* 1BD44 8001B144 26100BF0 */  addiu      $s0, $s0, %lo(D_80090BF0)
    /* 1BD48 8001B148 8E040000 */  lw         $a0, 0x0($s0)
    /* 1BD4C 8001B14C AFBF0024 */  sw         $ra, 0x24($sp)
    /* 1BD50 8001B150 AFB20020 */  sw         $s2, 0x20($sp)
    /* 1BD54 8001B154 10800003 */  beqz       $a0, .L8001B164
    /* 1BD58 8001B158 AFB1001C */   sw        $s1, 0x1C($sp)
    /* 1BD5C 8001B15C 0C014DB6 */  jal        func_800536D8
    /* 1BD60 8001B160 00000000 */   nop
  .L8001B164:
    /* 1BD64 8001B164 0C014DB6 */  jal        func_800536D8
    /* 1BD68 8001B168 8E040004 */   lw        $a0, 0x4($s0)
    /* 1BD6C 8001B16C 0C014DB6 */  jal        func_800536D8
    /* 1BD70 8001B170 8E040008 */   lw        $a0, 0x8($s0)
    /* 1BD74 8001B174 3C108009 */  lui        $s0, %hi(D_80090C08)
    /* 1BD78 8001B178 26100C08 */  addiu      $s0, $s0, %lo(D_80090C08)
    /* 1BD7C 8001B17C 00008825 */  or         $s1, $zero, $zero
    /* 1BD80 8001B180 3C128000 */  lui        $s2, (0x80000000 >> 16)
  .L8001B184:
    /* 1BD84 8001B184 8E0E0158 */  lw         $t6, 0x158($s0)
    /* 1BD88 8001B188 01D27824 */  and        $t7, $t6, $s2
    /* 1BD8C 8001B18C 51E00020 */  beql       $t7, $zero, .L8001B210
    /* 1BD90 8001B190 26310001 */   addiu     $s1, $s1, 0x1
    /* 1BD94 8001B194 8E040000 */  lw         $a0, 0x0($s0)
    /* 1BD98 8001B198 50800004 */  beql       $a0, $zero, .L8001B1AC
    /* 1BD9C 8001B19C 8E040004 */   lw        $a0, 0x4($s0)
    /* 1BDA0 8001B1A0 0C014ED1 */  jal        func_80053B44
    /* 1BDA4 8001B1A4 00000000 */   nop
    /* 1BDA8 8001B1A8 8E040004 */  lw         $a0, 0x4($s0)
  .L8001B1AC:
    /* 1BDAC 8001B1AC 50800004 */  beql       $a0, $zero, .L8001B1C0
    /* 1BDB0 8001B1B0 8E040010 */   lw        $a0, 0x10($s0)
    /* 1BDB4 8001B1B4 0C014DB6 */  jal        func_800536D8
    /* 1BDB8 8001B1B8 00000000 */   nop
    /* 1BDBC 8001B1BC 8E040010 */  lw         $a0, 0x10($s0)
  .L8001B1C0:
    /* 1BDC0 8001B1C0 50800004 */  beql       $a0, $zero, .L8001B1D4
    /* 1BDC4 8001B1C4 8E040018 */   lw        $a0, 0x18($s0)
    /* 1BDC8 8001B1C8 0C014ED1 */  jal        func_80053B44
    /* 1BDCC 8001B1CC 00000000 */   nop
    /* 1BDD0 8001B1D0 8E040018 */  lw         $a0, 0x18($s0)
  .L8001B1D4:
    /* 1BDD4 8001B1D4 50800004 */  beql       $a0, $zero, .L8001B1E8
    /* 1BDD8 8001B1D8 8E040020 */   lw        $a0, 0x20($s0)
    /* 1BDDC 8001B1DC 0C014ED1 */  jal        func_80053B44
    /* 1BDE0 8001B1E0 00000000 */   nop
    /* 1BDE4 8001B1E4 8E040020 */  lw         $a0, 0x20($s0)
  .L8001B1E8:
    /* 1BDE8 8001B1E8 50800004 */  beql       $a0, $zero, .L8001B1FC
    /* 1BDEC 8001B1EC 8E040170 */   lw        $a0, 0x170($s0)
    /* 1BDF0 8001B1F0 0C014ED1 */  jal        func_80053B44
    /* 1BDF4 8001B1F4 00000000 */   nop
    /* 1BDF8 8001B1F8 8E040170 */  lw         $a0, 0x170($s0)
  .L8001B1FC:
    /* 1BDFC 8001B1FC 50800004 */  beql       $a0, $zero, .L8001B210
    /* 1BE00 8001B200 26310001 */   addiu     $s1, $s1, 0x1
    /* 1BE04 8001B204 0C008B50 */  jal        func_80022D40
    /* 1BE08 8001B208 00000000 */   nop
    /* 1BE0C 8001B20C 26310001 */  addiu      $s1, $s1, 0x1
  .L8001B210:
    /* 1BE10 8001B210 0011C400 */  sll        $t8, $s1, 16
    /* 1BE14 8001B214 00188C03 */  sra        $s1, $t8, 16
    /* 1BE18 8001B218 2A210040 */  slti       $at, $s1, 0x40
    /* 1BE1C 8001B21C 1420FFD9 */  bnez       $at, .L8001B184
    /* 1BE20 8001B220 26100350 */   addiu     $s0, $s0, 0x350
    /* 1BE24 8001B224 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 1BE28 8001B228 8FB00018 */  lw         $s0, 0x18($sp)
    /* 1BE2C 8001B22C 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 1BE30 8001B230 8FB20020 */  lw         $s2, 0x20($sp)
    /* 1BE34 8001B234 03E00008 */  jr         $ra
    /* 1BE38 8001B238 27BD0028 */   addiu     $sp, $sp, 0x28
