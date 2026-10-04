glabel func_8003AB60
    /* 3B760 8003AB60 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 3B764 8003AB64 AFB20020 */  sw         $s2, 0x20($sp)
    /* 3B768 8003AB68 AFB1001C */  sw         $s1, 0x1C($sp)
    /* 3B76C 8003AB6C AFB00018 */  sw         $s0, 0x18($sp)
    /* 3B770 8003AB70 3C11800A */  lui        $s1, %hi(D_800A133C)
    /* 3B774 8003AB74 3C128007 */  lui        $s2, %hi(D_800766F0)
    /* 3B778 8003AB78 AFBF0024 */  sw         $ra, 0x24($sp)
    /* 3B77C 8003AB7C 2631133C */  addiu      $s1, $s1, %lo(D_800A133C)
    /* 3B780 8003AB80 265266F0 */  addiu      $s2, $s2, %lo(D_800766F0)
    /* 3B784 8003AB84 00008025 */  or         $s0, $zero, $zero
  .L8003AB88:
    /* 3B788 8003AB88 2A010003 */  slti       $at, $s0, 0x3
    /* 3B78C 8003AB8C 5020000B */  beql       $at, $zero, .L8003ABBC
    /* 3B790 8003AB90 26100001 */   addiu     $s0, $s0, 0x1
    /* 3B794 8003AB94 922E00A8 */  lbu        $t6, 0xA8($s1)
    /* 3B798 8003AB98 00107880 */  sll        $t7, $s0, 2
    /* 3B79C 8003AB9C 024FC021 */  addu       $t8, $s2, $t7
    /* 3B7A0 8003ABA0 51C00006 */  beql       $t6, $zero, .L8003ABBC
    /* 3B7A4 8003ABA4 26100001 */   addiu     $s0, $s0, 0x1
    /* 3B7A8 8003ABA8 8F190000 */  lw         $t9, 0x0($t8)
    /* 3B7AC 8003ABAC 02202025 */  or         $a0, $s1, $zero
    /* 3B7B0 8003ABB0 0320F809 */  jalr       $t9
    /* 3B7B4 8003ABB4 00000000 */   nop
    /* 3B7B8 8003ABB8 26100001 */  addiu      $s0, $s0, 0x1
  .L8003ABBC:
    /* 3B7BC 8003ABBC 00104400 */  sll        $t0, $s0, 16
    /* 3B7C0 8003ABC0 00088403 */  sra        $s0, $t0, 16
    /* 3B7C4 8003ABC4 2A010005 */  slti       $at, $s0, 0x5
    /* 3B7C8 8003ABC8 1420FFEF */  bnez       $at, .L8003AB88
    /* 3B7CC 8003ABCC 263100AC */   addiu     $s1, $s1, 0xAC
    /* 3B7D0 8003ABD0 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 3B7D4 8003ABD4 8FB00018 */  lw         $s0, 0x18($sp)
    /* 3B7D8 8003ABD8 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 3B7DC 8003ABDC 8FB20020 */  lw         $s2, 0x20($sp)
    /* 3B7E0 8003ABE0 03E00008 */  jr         $ra
    /* 3B7E4 8003ABE4 27BD0028 */   addiu     $sp, $sp, 0x28
