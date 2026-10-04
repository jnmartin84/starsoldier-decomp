glabel func_8001BAF0
    /* 1C6F0 8001BAF0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1C6F4 8001BAF4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1C6F8 8001BAF8 84850006 */  lh         $a1, 0x6($a0)
    /* 1C6FC 8001BAFC 24010001 */  addiu      $at, $zero, 0x1
    /* 1C700 8001BB00 00803825 */  or         $a3, $a0, $zero
    /* 1C704 8001BB04 14A10006 */  bne        $a1, $at, .L8001BB20
    /* 1C708 8001BB08 00000000 */   nop
    /* 1C70C 8001BB0C 0C006E9C */  jal        func_8001BA70
    /* 1C710 8001BB10 AFA70018 */   sw        $a3, 0x18($sp)
    /* 1C714 8001BB14 24010001 */  addiu      $at, $zero, 0x1
    /* 1C718 8001BB18 10410015 */  beq        $v0, $at, .L8001BB70
    /* 1C71C 8001BB1C 8FA70018 */   lw        $a3, 0x18($sp)
  .L8001BB20:
    /* 1C720 8001BB20 3C04800A */  lui        $a0, %hi(D_8009E14C)
    /* 1C724 8001BB24 2484E14C */  addiu      $a0, $a0, %lo(D_8009E14C)
    /* 1C728 8001BB28 00001025 */  or         $v0, $zero, $zero
    /* 1C72C 8001BB2C 2403FFFF */  addiu      $v1, $zero, -0x1
  .L8001BB30:
    /* 1C730 8001BB30 848E002A */  lh         $t6, 0x2A($a0)
    /* 1C734 8001BB34 24420001 */  addiu      $v0, $v0, 0x1
    /* 1C738 8001BB38 0002C400 */  sll        $t8, $v0, 16
    /* 1C73C 8001BB3C 146E0009 */  bne        $v1, $t6, .L8001BB64
    /* 1C740 8001BB40 00181403 */   sra       $v0, $t8, 16
    /* 1C744 8001BB44 84EF0006 */  lh         $t7, 0x6($a3)
    /* 1C748 8001BB48 A4800028 */  sh         $zero, 0x28($a0)
    /* 1C74C 8001BB4C 00E02825 */  or         $a1, $a3, $zero
    /* 1C750 8001BB50 24060028 */  addiu      $a2, $zero, 0x28
    /* 1C754 8001BB54 0C016E78 */  jal        memcpy
    /* 1C758 8001BB58 A48F002A */   sh        $t7, 0x2A($a0)
    /* 1C75C 8001BB5C 10000005 */  b          .L8001BB74
    /* 1C760 8001BB60 8FBF0014 */   lw        $ra, 0x14($sp)
  .L8001BB64:
    /* 1C764 8001BB64 28410010 */  slti       $at, $v0, 0x10
    /* 1C768 8001BB68 1420FFF1 */  bnez       $at, .L8001BB30
    /* 1C76C 8001BB6C 2484002C */   addiu     $a0, $a0, 0x2C
  .L8001BB70:
    /* 1C770 8001BB70 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8001BB74:
    /* 1C774 8001BB74 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1C778 8001BB78 03E00008 */  jr         $ra
    /* 1C77C 8001BB7C 00000000 */   nop
