glabel func_8002BB64
    /* 2C764 8002BB64 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2C768 8002BB68 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2C76C 8002BB6C 8C85000C */  lw         $a1, 0xC($a0)
    /* 2C770 8002BB70 00803825 */  or         $a3, $a0, $zero
    /* 2C774 8002BB74 3C04800A */  lui        $a0, %hi(D_800A0C20)
    /* 2C778 8002BB78 10A00004 */  beqz       $a1, .L8002BB8C
    /* 2C77C 8002BB7C 00000000 */   nop
    /* 2C780 8002BB80 8C840C20 */  lw         $a0, %lo(D_800A0C20)($a0)
    /* 2C784 8002BB84 0C00A4DC */  jal        func_80029370
    /* 2C788 8002BB88 8CE60004 */   lw        $a2, 0x4($a3)
  .L8002BB8C:
    /* 2C78C 8002BB8C 3C0F800A */  lui        $t7, %hi(D_800A0C20)
    /* 2C790 8002BB90 8DEF0C20 */  lw         $t7, %lo(D_800A0C20)($t7)
    /* 2C794 8002BB94 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 2C798 8002BB98 A5EE002C */  sh         $t6, 0x2C($t7)
    /* 2C79C 8002BB9C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2C7A0 8002BBA0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2C7A4 8002BBA4 03E00008 */  jr         $ra
    /* 2C7A8 8002BBA8 00000000 */   nop
