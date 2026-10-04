glabel func_800230A0
    /* 23CA0 800230A0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 23CA4 800230A4 AFA5001C */  sw         $a1, 0x1C($sp)
    /* 23CA8 800230A8 00057400 */  sll        $t6, $a1, 16
    /* 23CAC 800230AC 000E2C03 */  sra        $a1, $t6, 16
    /* 23CB0 800230B0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 23CB4 800230B4 8C980004 */  lw         $t8, 0x4($a0)
    /* 23CB8 800230B8 0005C880 */  sll        $t9, $a1, 2
    /* 23CBC 800230BC 0325C823 */  subu       $t9, $t9, $a1
    /* 23CC0 800230C0 0019C880 */  sll        $t9, $t9, 2
    /* 23CC4 800230C4 03194021 */  addu       $t0, $t8, $t9
    /* 23CC8 800230C8 95090000 */  lhu        $t1, 0x0($t0)
    /* 23CCC 800230CC 312A4000 */  andi       $t2, $t1, 0x4000
    /* 23CD0 800230D0 55400004 */  bnel       $t2, $zero, .L800230E4
    /* 23CD4 800230D4 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 23CD8 800230D8 0C008B7B */  jal        func_80022DEC
    /* 23CDC 800230DC 00000000 */   nop
    /* 23CE0 800230E0 8FBF0014 */  lw         $ra, 0x14($sp)
  .L800230E4:
    /* 23CE4 800230E4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 23CE8 800230E8 03E00008 */  jr         $ra
    /* 23CEC 800230EC 00000000 */   nop
