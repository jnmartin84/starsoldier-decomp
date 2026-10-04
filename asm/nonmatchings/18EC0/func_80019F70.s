glabel func_80019F70
    /* 1AB70 80019F70 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1AB74 80019F74 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1AB78 80019F78 8C8E0158 */  lw         $t6, 0x158($a0)
    /* 1AB7C 80019F7C 8C850008 */  lw         $a1, 0x8($a0)
    /* 1AB80 80019F80 3C010008 */  lui        $at, (0x88000 >> 16)
    /* 1AB84 80019F84 34218000 */  ori        $at, $at, (0x88000 & 0xFFFF)
    /* 1AB88 80019F88 01C17825 */  or         $t7, $t6, $at
    /* 1AB8C 80019F8C 00803825 */  or         $a3, $a0, $zero
    /* 1AB90 80019F90 10A00009 */  beqz       $a1, .L80019FB8
    /* 1AB94 80019F94 AC8F0158 */   sw        $t7, 0x158($a0)
    /* 1AB98 80019F98 8CE60004 */  lw         $a2, 0x4($a3)
    /* 1AB9C 80019F9C AFA70018 */  sw         $a3, 0x18($sp)
    /* 1ABA0 80019FA0 0C00A4DC */  jal        func_80029370
    /* 1ABA4 80019FA4 24840310 */   addiu     $a0, $a0, 0x310
    /* 1ABA8 80019FA8 8FA70018 */  lw         $a3, 0x18($sp)
    /* 1ABAC 80019FAC ACE00008 */  sw         $zero, 0x8($a3)
    /* 1ABB0 80019FB0 1000000B */  b          .L80019FE0
    /* 1ABB4 80019FB4 ACE0000C */   sw        $zero, 0xC($a3)
  .L80019FB8:
    /* 1ABB8 80019FB8 24E40310 */  addiu      $a0, $a3, 0x310
    /* 1ABBC 80019FBC 00002825 */  or         $a1, $zero, $zero
    /* 1ABC0 80019FC0 00003025 */  or         $a2, $zero, $zero
    /* 1ABC4 80019FC4 0C00A4DC */  jal        func_80029370
    /* 1ABC8 80019FC8 AFA70018 */   sw        $a3, 0x18($sp)
    /* 1ABCC 80019FCC 8FA70018 */  lw         $a3, 0x18($sp)
    /* 1ABD0 80019FD0 8CF80158 */  lw         $t8, 0x158($a3)
    /* 1ABD4 80019FD4 ACE0000C */  sw         $zero, 0xC($a3)
    /* 1ABD8 80019FD8 37192000 */  ori        $t9, $t8, 0x2000
    /* 1ABDC 80019FDC ACF90158 */  sw         $t9, 0x158($a3)
  .L80019FE0:
    /* 1ABE0 80019FE0 8CE80158 */  lw         $t0, 0x158($a3)
    /* 1ABE4 80019FE4 00084980 */  sll        $t1, $t0, 6
    /* 1ABE8 80019FE8 05220007 */  bltzl      $t1, .L8001A008
    /* 1ABEC 80019FEC 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 1ABF0 80019FF0 8CEA001C */  lw         $t2, 0x1C($a3)
    /* 1ABF4 80019FF4 51400004 */  beql       $t2, $zero, .L8001A008
    /* 1ABF8 80019FF8 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 1ABFC 80019FFC 0C006223 */  jal        func_8001888C
    /* 1AC00 8001A000 00E02025 */   or        $a0, $a3, $zero
    /* 1AC04 8001A004 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8001A008:
    /* 1AC08 8001A008 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1AC0C 8001A00C 03E00008 */  jr         $ra
    /* 1AC10 8001A010 00000000 */   nop
