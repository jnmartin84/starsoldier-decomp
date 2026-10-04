glabel func_8003ABE8
    /* 3B7E8 8003ABE8 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 3B7EC 8003ABEC AFB20020 */  sw         $s2, 0x20($sp)
    /* 3B7F0 8003ABF0 AFB1001C */  sw         $s1, 0x1C($sp)
    /* 3B7F4 8003ABF4 AFB00018 */  sw         $s0, 0x18($sp)
    /* 3B7F8 8003ABF8 3C11800A */  lui        $s1, %hi(D_800A133C)
    /* 3B7FC 8003ABFC 3C128007 */  lui        $s2, %hi(D_800766F0)
    /* 3B800 8003AC00 AFBF0024 */  sw         $ra, 0x24($sp)
    /* 3B804 8003AC04 2631133C */  addiu      $s1, $s1, %lo(D_800A133C)
    /* 3B808 8003AC08 265266F0 */  addiu      $s2, $s2, %lo(D_800766F0)
    /* 3B80C 8003AC0C 00008025 */  or         $s0, $zero, $zero
  .L8003AC10:
    /* 3B810 8003AC10 2A010003 */  slti       $at, $s0, 0x3
    /* 3B814 8003AC14 5420000B */  bnel       $at, $zero, .L8003AC44
    /* 3B818 8003AC18 26100001 */   addiu     $s0, $s0, 0x1
    /* 3B81C 8003AC1C 922E00A8 */  lbu        $t6, 0xA8($s1)
    /* 3B820 8003AC20 00107880 */  sll        $t7, $s0, 2
    /* 3B824 8003AC24 024FC021 */  addu       $t8, $s2, $t7
    /* 3B828 8003AC28 51C00006 */  beql       $t6, $zero, .L8003AC44
    /* 3B82C 8003AC2C 26100001 */   addiu     $s0, $s0, 0x1
    /* 3B830 8003AC30 8F190000 */  lw         $t9, 0x0($t8)
    /* 3B834 8003AC34 02202025 */  or         $a0, $s1, $zero
    /* 3B838 8003AC38 0320F809 */  jalr       $t9
    /* 3B83C 8003AC3C 00000000 */   nop
    /* 3B840 8003AC40 26100001 */  addiu      $s0, $s0, 0x1
  .L8003AC44:
    /* 3B844 8003AC44 00104400 */  sll        $t0, $s0, 16
    /* 3B848 8003AC48 00088403 */  sra        $s0, $t0, 16
    /* 3B84C 8003AC4C 2A010005 */  slti       $at, $s0, 0x5
    /* 3B850 8003AC50 1420FFEF */  bnez       $at, .L8003AC10
    /* 3B854 8003AC54 263100AC */   addiu     $s1, $s1, 0xAC
    /* 3B858 8003AC58 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 3B85C 8003AC5C 8FB00018 */  lw         $s0, 0x18($sp)
    /* 3B860 8003AC60 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 3B864 8003AC64 8FB20020 */  lw         $s2, 0x20($sp)
    /* 3B868 8003AC68 03E00008 */  jr         $ra
    /* 3B86C 8003AC6C 27BD0028 */   addiu     $sp, $sp, 0x28
