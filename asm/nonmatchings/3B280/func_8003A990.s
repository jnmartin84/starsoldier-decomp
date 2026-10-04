glabel func_8003A990
    /* 3B590 8003A990 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 3B594 8003A994 AFB2001C */  sw         $s2, 0x1C($sp)
    /* 3B598 8003A998 AFB30020 */  sw         $s3, 0x20($sp)
    /* 3B59C 8003A99C AFB10018 */  sw         $s1, 0x18($sp)
    /* 3B5A0 8003A9A0 3C12800A */  lui        $s2, %hi(D_800A0C30)
    /* 3B5A4 8003A9A4 AFBF0024 */  sw         $ra, 0x24($sp)
    /* 3B5A8 8003A9A8 AFB00014 */  sw         $s0, 0x14($sp)
    /* 3B5AC 8003A9AC 26520C30 */  addiu      $s2, $s2, %lo(D_800A0C30)
    /* 3B5B0 8003A9B0 00008825 */  or         $s1, $zero, $zero
    /* 3B5B4 8003A9B4 241300AC */  addiu      $s3, $zero, 0xAC
  .L8003A9B8:
    /* 3B5B8 8003A9B8 02330019 */  multu      $s1, $s3
    /* 3B5BC 8003A9BC 00007012 */  mflo       $t6
    /* 3B5C0 8003A9C0 024E8021 */  addu       $s0, $s2, $t6
    /* 3B5C4 8003A9C4 8E04070C */  lw         $a0, 0x70C($s0)
    /* 3B5C8 8003A9C8 50800004 */  beql       $a0, $zero, .L8003A9DC
    /* 3B5CC 8003A9CC 8E040720 */   lw        $a0, 0x720($s0)
    /* 3B5D0 8003A9D0 0C008B50 */  jal        func_80022D40
    /* 3B5D4 8003A9D4 00000000 */   nop
    /* 3B5D8 8003A9D8 8E040720 */  lw         $a0, 0x720($s0)
  .L8003A9DC:
    /* 3B5DC 8003A9DC 50800004 */  beql       $a0, $zero, .L8003A9F0
    /* 3B5E0 8003A9E0 8E040724 */   lw        $a0, 0x724($s0)
    /* 3B5E4 8003A9E4 0C014DB6 */  jal        func_800536D8
    /* 3B5E8 8003A9E8 00000000 */   nop
    /* 3B5EC 8003A9EC 8E040724 */  lw         $a0, 0x724($s0)
  .L8003A9F0:
    /* 3B5F0 8003A9F0 50800004 */  beql       $a0, $zero, .L8003AA04
    /* 3B5F4 8003A9F4 8E040728 */   lw        $a0, 0x728($s0)
    /* 3B5F8 8003A9F8 0C014DB6 */  jal        func_800536D8
    /* 3B5FC 8003A9FC 00000000 */   nop
    /* 3B600 8003AA00 8E040728 */  lw         $a0, 0x728($s0)
  .L8003AA04:
    /* 3B604 8003AA04 50800004 */  beql       $a0, $zero, .L8003AA18
    /* 3B608 8003AA08 8E04072C */   lw        $a0, 0x72C($s0)
    /* 3B60C 8003AA0C 0C014ED1 */  jal        func_80053B44
    /* 3B610 8003AA10 00000000 */   nop
    /* 3B614 8003AA14 8E04072C */  lw         $a0, 0x72C($s0)
  .L8003AA18:
    /* 3B618 8003AA18 50800004 */  beql       $a0, $zero, .L8003AA2C
    /* 3B61C 8003AA1C 8E040730 */   lw        $a0, 0x730($s0)
    /* 3B620 8003AA20 0C014ED1 */  jal        func_80053B44
    /* 3B624 8003AA24 00000000 */   nop
    /* 3B628 8003AA28 8E040730 */  lw         $a0, 0x730($s0)
  .L8003AA2C:
    /* 3B62C 8003AA2C 50800004 */  beql       $a0, $zero, .L8003AA40
    /* 3B630 8003AA30 26310001 */   addiu     $s1, $s1, 0x1
    /* 3B634 8003AA34 0C014ED1 */  jal        func_80053B44
    /* 3B638 8003AA38 00000000 */   nop
    /* 3B63C 8003AA3C 26310001 */  addiu      $s1, $s1, 0x1
  .L8003AA40:
    /* 3B640 8003AA40 00117C00 */  sll        $t7, $s1, 16
    /* 3B644 8003AA44 000F8C03 */  sra        $s1, $t7, 16
    /* 3B648 8003AA48 2A210005 */  slti       $at, $s1, 0x5
    /* 3B64C 8003AA4C 1420FFDA */  bnez       $at, .L8003A9B8
    /* 3B650 8003AA50 A20007B4 */   sb        $zero, 0x7B4($s0)
    /* 3B654 8003AA54 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 3B658 8003AA58 8FB00014 */  lw         $s0, 0x14($sp)
    /* 3B65C 8003AA5C 8FB10018 */  lw         $s1, 0x18($sp)
    /* 3B660 8003AA60 8FB2001C */  lw         $s2, 0x1C($sp)
    /* 3B664 8003AA64 8FB30020 */  lw         $s3, 0x20($sp)
    /* 3B668 8003AA68 03E00008 */  jr         $ra
    /* 3B66C 8003AA6C 27BD0028 */   addiu     $sp, $sp, 0x28
