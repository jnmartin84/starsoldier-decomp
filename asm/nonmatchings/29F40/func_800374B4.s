glabel func_800374B4
    /* 380B4 800374B4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 380B8 800374B8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 380BC 800374BC AFA40018 */  sw         $a0, 0x18($sp)
    /* 380C0 800374C0 8484016E */  lh         $a0, 0x16E($a0)
    /* 380C4 800374C4 0C000530 */  jal        func_800014C0
    /* 380C8 800374C8 2405000A */   addiu     $a1, $zero, 0xA
    /* 380CC 800374CC 8FAF0018 */  lw         $t7, 0x18($sp)
    /* 380D0 800374D0 2402FFFF */  addiu      $v0, $zero, -0x1
    /* 380D4 800374D4 3C18800A */  lui        $t8, %hi(D_800A0C20)
    /* 380D8 800374D8 A5E2016E */  sh         $v0, 0x16E($t7)
    /* 380DC 800374DC 8F180C20 */  lw         $t8, %lo(D_800A0C20)($t8)
    /* 380E0 800374E0 A702002C */  sh         $v0, 0x2C($t8)
    /* 380E4 800374E4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 380E8 800374E8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 380EC 800374EC 03E00008 */  jr         $ra
    /* 380F0 800374F0 00000000 */   nop
