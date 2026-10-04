glabel func_8002DA40
    /* 2E640 8002DA40 3C02800A */  lui        $v0, %hi(D_800A0C20)
    /* 2E644 8002DA44 8C420C20 */  lw         $v0, %lo(D_800A0C20)($v0)
    /* 2E648 8002DA48 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2E64C 8002DA4C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2E650 8002DA50 AFA40018 */  sw         $a0, 0x18($sp)
    /* 2E654 8002DA54 8C430000 */  lw         $v1, 0x0($v0)
    /* 2E658 8002DA58 C4600000 */  lwc1       $fv0, 0x0($v1)
    /* 2E65C 8002DA5C 246E0004 */  addiu      $t6, $v1, 0x4
    /* 2E660 8002DA60 AC4E0000 */  sw         $t6, 0x0($v0)
    /* 2E664 8002DA64 8FA40018 */  lw         $a0, 0x18($sp)
    /* 2E668 8002DA68 44050000 */  mfc1       $a1, $fv0
    /* 2E66C 8002DA6C 0C0092B4 */  jal        func_80024AD0
    /* 2E670 8002DA70 24840064 */   addiu     $a0, $a0, 0x64
    /* 2E674 8002DA74 8FAF0018 */  lw         $t7, 0x18($sp)
    /* 2E678 8002DA78 3C19800A */  lui        $t9, %hi(D_800A0C20)
    /* 2E67C 8002DA7C 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 2E680 8002DA80 E5E00068 */  swc1       $fv0, 0x68($t7)
    /* 2E684 8002DA84 8F390C20 */  lw         $t9, %lo(D_800A0C20)($t9)
    /* 2E688 8002DA88 A738002C */  sh         $t8, 0x2C($t9)
    /* 2E68C 8002DA8C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2E690 8002DA90 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2E694 8002DA94 03E00008 */  jr         $ra
    /* 2E698 8002DA98 00000000 */   nop
