glabel func_80000F9C
    /* 1B9C 80000F9C 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 1BA0 80000FA0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1BA4 80000FA4 AFA40028 */  sw         $a0, 0x28($sp)
    /* 1BA8 80000FA8 AFA5002C */  sw         $a1, 0x2C($sp)
    /* 1BAC 80000FAC 0C00217E */  jal        func_800085F8
    /* 1BB0 80000FB0 87A4002A */   lh        $a0, 0x2A($sp)
    /* 1BB4 80000FB4 2401FFFF */  addiu      $at, $zero, -0x1
    /* 1BB8 80000FB8 10410006 */  beq        $v0, $at, .L80000FD4
    /* 1BBC 80000FBC 00027080 */   sll       $t6, $v0, 2
    /* 1BC0 80000FC0 3C0F8009 */  lui        $t7, %hi(D_800886F2)
    /* 1BC4 80000FC4 01EE7821 */  addu       $t7, $t7, $t6
    /* 1BC8 80000FC8 85EF86F2 */  lh         $t7, %lo(D_800886F2)($t7)
    /* 1BCC 80000FCC 5DE00012 */  bgtzl      $t7, .L80001018
    /* 1BD0 80000FD0 8FBF0014 */   lw        $ra, 0x14($sp)
  .L80000FD4:
    /* 1BD4 80000FD4 8FA4002C */  lw         $a0, 0x2C($sp)
    /* 1BD8 80000FD8 27A50020 */  addiu      $a1, $sp, 0x20
    /* 1BDC 80000FDC 27A6001C */  addiu      $a2, $sp, 0x1C
    /* 1BE0 80000FE0 0C00038D */  jal        func_80000E34
    /* 1BE4 80000FE4 00003825 */   or        $a3, $zero, $zero
    /* 1BE8 80000FE8 C7A40020 */  lwc1       $ft0, 0x20($sp)
    /* 1BEC 80000FEC 87A4002A */  lh         $a0, 0x2A($sp)
    /* 1BF0 80000FF0 8FA6001C */  lw         $a2, 0x1C($sp)
    /* 1BF4 80000FF4 4600218D */  trunc.w.s  $ft1, $ft0
    /* 1BF8 80000FF8 44053000 */  mfc1       $a1, $ft1
    /* 1BFC 80000FFC 00000000 */  nop
    /* 1C00 80001000 0005CC00 */  sll        $t9, $a1, 16
    /* 1C04 80001004 0C002167 */  jal        func_8000859C
    /* 1C08 80001008 00192C03 */   sra       $a1, $t9, 16
    /* 1C0C 8000100C 0C00033E */  jal        func_80000CF8
    /* 1C10 80001010 87A4002A */   lh        $a0, 0x2A($sp)
    /* 1C14 80001014 8FBF0014 */  lw         $ra, 0x14($sp)
  .L80001018:
    /* 1C18 80001018 27BD0028 */  addiu      $sp, $sp, 0x28
    /* 1C1C 8000101C 03E00008 */  jr         $ra
    /* 1C20 80001020 00000000 */   nop
