glabel func_8004CAC8
    /* 4D6C8 8004CAC8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4D6CC 8004CACC 00803825 */  or         $a3, $a0, $zero
    /* 4D6D0 8004CAD0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4D6D4 8004CAD4 3C040100 */  lui        $a0, (0x100427C >> 16)
    /* 4D6D8 8004CAD8 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4D6DC 8004CADC 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4D6E0 8004CAE0 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4D6E4 8004CAE4 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4D6E8 8004CAE8 3484427C */  ori        $a0, $a0, (0x100427C & 0xFFFF)
    /* 4D6EC 8004CAEC 0C008B3C */  jal        func_80022CF0
    /* 4D6F0 8004CAF0 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4D6F4 8004CAF4 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4D6F8 8004CAF8 44802000 */  mtc1       $zero, $ft0
    /* 4D6FC 8004CAFC 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4D700 8004CB00 ACE2009C */  sw         $v0, 0x9C($a3)
    /* 4D704 8004CB04 A4EE00AC */  sh         $t6, 0xAC($a3)
    /* 4D708 8004CB08 E4E40048 */  swc1       $ft0, 0x48($a3)
    /* 4D70C 8004CB0C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4D710 8004CB10 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4D714 8004CB14 03E00008 */  jr         $ra
    /* 4D718 8004CB18 00000000 */   nop
