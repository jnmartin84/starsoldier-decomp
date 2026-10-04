glabel func_8000F568
    /* 10168 8000F568 3C078009 */  lui        $a3, %hi(D_800899D0)
    /* 1016C 8000F56C 24E799D0 */  addiu      $a3, $a3, %lo(D_800899D0)
    /* 10170 8000F570 90EE007D */  lbu        $t6, 0x7D($a3)
    /* 10174 8000F574 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 10178 8000F578 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1017C 8000F57C 31CF0001 */  andi       $t7, $t6, 0x1
    /* 10180 8000F580 11E0001B */  beqz       $t7, .L8000F5F0
    /* 10184 8000F584 AFA40018 */   sw        $a0, 0x18($sp)
    /* 10188 8000F588 00E02025 */  or         $a0, $a3, $zero
    /* 1018C 8000F58C 8FA50018 */  lw         $a1, 0x18($sp)
    /* 10190 8000F590 0C017185 */  jal        func_8005C614
    /* 10194 8000F594 00003025 */   or        $a2, $zero, $zero
    /* 10198 8000F598 3C078009 */  lui        $a3, %hi(D_800899D0)
    /* 1019C 8000F59C 10400008 */  beqz       $v0, .L8000F5C0
    /* 101A0 8000F5A0 24E799D0 */   addiu     $a3, $a3, %lo(D_800899D0)
    /* 101A4 8000F5A4 24010004 */  addiu      $at, $zero, 0x4
    /* 101A8 8000F5A8 50410012 */  beql       $v0, $at, .L8000F5F4
    /* 101AC 8000F5AC 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 101B0 8000F5B0 90F8007D */  lbu        $t8, 0x7D($a3)
    /* 101B4 8000F5B4 3319FFFE */  andi       $t9, $t8, 0xFFFE
    /* 101B8 8000F5B8 1000000D */  b          .L8000F5F0
    /* 101BC 8000F5BC A0F9007D */   sb        $t9, 0x7D($a3)
  .L8000F5C0:
    /* 101C0 8000F5C0 8FA40018 */  lw         $a0, 0x18($sp)
    /* 101C4 8000F5C4 0C0170E8 */  jal        func_8005C3A0
    /* 101C8 8000F5C8 00002825 */   or        $a1, $zero, $zero
    /* 101CC 8000F5CC 3C078009 */  lui        $a3, %hi(D_800899D0)
    /* 101D0 8000F5D0 10400007 */  beqz       $v0, .L8000F5F0
    /* 101D4 8000F5D4 24E799D0 */   addiu     $a3, $a3, %lo(D_800899D0)
    /* 101D8 8000F5D8 24010004 */  addiu      $at, $zero, 0x4
    /* 101DC 8000F5DC 50410005 */  beql       $v0, $at, .L8000F5F4
    /* 101E0 8000F5E0 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 101E4 8000F5E4 90E8007D */  lbu        $t0, 0x7D($a3)
    /* 101E8 8000F5E8 3109FFFE */  andi       $t1, $t0, 0xFFFE
    /* 101EC 8000F5EC A0E9007D */  sb         $t1, 0x7D($a3)
  .L8000F5F0:
    /* 101F0 8000F5F0 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8000F5F4:
    /* 101F4 8000F5F4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 101F8 8000F5F8 03E00008 */  jr         $ra
    /* 101FC 8000F5FC 00000000 */   nop
