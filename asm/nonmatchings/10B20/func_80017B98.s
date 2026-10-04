glabel func_80017B98
    /* 18798 80017B98 3C038009 */  lui        $v1, %hi(D_80089CEC)
    /* 1879C 80017B9C 24639CEC */  addiu      $v1, $v1, %lo(D_80089CEC)
    /* 187A0 80017BA0 00001025 */  or         $v0, $zero, $zero
    /* 187A4 80017BA4 2404FFFF */  addiu      $a0, $zero, -0x1
  .L80017BA8:
    /* 187A8 80017BA8 806E003C */  lb         $t6, 0x3C($v1)
    /* 187AC 80017BAC 24420001 */  addiu      $v0, $v0, 0x1
    /* 187B0 80017BB0 00027C00 */  sll        $t7, $v0, 16
    /* 187B4 80017BB4 148E0005 */  bne        $a0, $t6, .L80017BCC
    /* 187B8 80017BB8 000F1403 */   sra       $v0, $t7, 16
    /* 187BC 80017BBC A0600040 */  sb         $zero, 0x40($v1)
    /* 187C0 80017BC0 AC600000 */  sw         $zero, 0x0($v1)
    /* 187C4 80017BC4 03E00008 */  jr         $ra
    /* 187C8 80017BC8 00601025 */   or        $v0, $v1, $zero
  .L80017BCC:
    /* 187CC 80017BCC 28410060 */  slti       $at, $v0, 0x60
    /* 187D0 80017BD0 1420FFF5 */  bnez       $at, .L80017BA8
    /* 187D4 80017BD4 24630044 */   addiu     $v1, $v1, 0x44
    /* 187D8 80017BD8 00001025 */  or         $v0, $zero, $zero
    /* 187DC 80017BDC 03E00008 */  jr         $ra
    /* 187E0 80017BE0 00000000 */   nop
