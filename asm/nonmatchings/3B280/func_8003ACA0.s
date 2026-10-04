glabel func_8003ACA0
    /* 3B8A0 8003ACA0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 3B8A4 8003ACA4 3C02800A */  lui        $v0, %hi(D_800A1698)
    /* 3B8A8 8003ACA8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3B8AC 8003ACAC AFA40018 */  sw         $a0, 0x18($sp)
    /* 3B8B0 8003ACB0 00A03825 */  or         $a3, $a1, $zero
    /* 3B8B4 8003ACB4 24421698 */  addiu      $v0, $v0, %lo(D_800A1698)
    /* 3B8B8 8003ACB8 00001825 */  or         $v1, $zero, $zero
  .L8003ACBC:
    /* 3B8BC 8003ACBC 8C4E0000 */  lw         $t6, 0x0($v0)
    /* 3B8C0 8003ACC0 24630001 */  addiu      $v1, $v1, 0x1
    /* 3B8C4 8003ACC4 00037C00 */  sll        $t7, $v1, 16
    /* 3B8C8 8003ACC8 15C00008 */  bnez       $t6, .L8003ACEC
    /* 3B8CC 8003ACCC 000F1C03 */   sra       $v1, $t7, 16
    /* 3B8D0 8003ACD0 AC470000 */  sw         $a3, 0x0($v0)
    /* 3B8D4 8003ACD4 8FA50018 */  lw         $a1, 0x18($sp)
    /* 3B8D8 8003ACD8 24440004 */  addiu      $a0, $v0, 0x4
    /* 3B8DC 8003ACDC 0C016E78 */  jal        memcpy
    /* 3B8E0 8003ACE0 24060040 */   addiu     $a2, $zero, 0x40
    /* 3B8E4 8003ACE4 10000005 */  b          .L8003ACFC
    /* 3B8E8 8003ACE8 8FBF0014 */   lw        $ra, 0x14($sp)
  .L8003ACEC:
    /* 3B8EC 8003ACEC 28610003 */  slti       $at, $v1, 0x3
    /* 3B8F0 8003ACF0 1420FFF2 */  bnez       $at, .L8003ACBC
    /* 3B8F4 8003ACF4 24420044 */   addiu     $v0, $v0, 0x44
    /* 3B8F8 8003ACF8 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8003ACFC:
    /* 3B8FC 8003ACFC 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 3B900 8003AD00 03E00008 */  jr         $ra
    /* 3B904 8003AD04 00000000 */   nop
