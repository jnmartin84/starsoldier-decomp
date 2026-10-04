glabel func_8002A98C
    /* 2B58C 8002A98C AFA40000 */  sw         $a0, 0x0($sp)
    /* 2B590 8002A990 3C04800A */  lui        $a0, %hi(D_800A0C20)
    /* 2B594 8002A994 24840C20 */  addiu      $a0, $a0, %lo(D_800A0C20)
    /* 2B598 8002A998 8C820000 */  lw         $v0, 0x0($a0)
    /* 2B59C 8002A99C 240FFFFF */  addiu      $t7, $zero, -0x1
    /* 2B5A0 8002A9A0 240BFFFF */  addiu      $t3, $zero, -0x1
    /* 2B5A4 8002A9A4 804E0030 */  lb         $t6, 0x30($v0)
    /* 2B5A8 8002A9A8 05C1000E */  bgez       $t6, .L8002A9E4
    /* 2B5AC 8002A9AC 00000000 */   nop
    /* 2B5B0 8002A9B0 A04F0030 */  sb         $t7, 0x30($v0)
    /* 2B5B4 8002A9B4 8C820000 */  lw         $v0, 0x0($a0)
    /* 2B5B8 8002A9B8 80430031 */  lb         $v1, 0x31($v0)
    /* 2B5BC 8002A9BC 2463FFFF */  addiu      $v1, $v1, -0x1
    /* 2B5C0 8002A9C0 0003C600 */  sll        $t8, $v1, 24
    /* 2B5C4 8002A9C4 0018CE03 */  sra        $t9, $t8, 24
    /* 2B5C8 8002A9C8 A0590031 */  sb         $t9, 0x31($v0)
    /* 2B5CC 8002A9CC 8C820000 */  lw         $v0, 0x0($a0)
    /* 2B5D0 8002A9D0 00194080 */  sll        $t0, $t9, 2
    /* 2B5D4 8002A9D4 00484821 */  addu       $t1, $v0, $t0
    /* 2B5D8 8002A9D8 8D2A0004 */  lw         $t2, 0x4($t1)
    /* 2B5DC 8002A9DC AC4A0000 */  sw         $t2, 0x0($v0)
    /* 2B5E0 8002A9E0 8C820000 */  lw         $v0, 0x0($a0)
  .L8002A9E4:
    /* 2B5E4 8002A9E4 03E00008 */  jr         $ra
    /* 2B5E8 8002A9E8 A44B002C */   sh        $t3, 0x2C($v0)
