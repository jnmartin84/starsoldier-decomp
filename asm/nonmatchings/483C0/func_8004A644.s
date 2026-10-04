glabel func_8004A644
    /* 4B244 8004A644 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4B248 8004A648 00803825 */  or         $a3, $a0, $zero
    /* 4B24C 8004A64C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4B250 8004A650 3C040100 */  lui        $a0, (0x100153C >> 16)
    /* 4B254 8004A654 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4B258 8004A658 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4B25C 8004A65C 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4B260 8004A660 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4B264 8004A664 3484153C */  ori        $a0, $a0, (0x100153C & 0xFFFF)
    /* 4B268 8004A668 0C008B3C */  jal        func_80022CF0
    /* 4B26C 8004A66C AFA70018 */   sw        $a3, 0x18($sp)
    /* 4B270 8004A670 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4B274 8004A674 3C014270 */  lui        $at, (0x42700000 >> 16)
    /* 4B278 8004A678 44812000 */  mtc1       $at, $ft0
    /* 4B27C 8004A67C 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4B280 8004A680 ACE2009C */  sw         $v0, 0x9C($a3)
    /* 4B284 8004A684 A4EE00AC */  sh         $t6, 0xAC($a3)
    /* 4B288 8004A688 E4E40080 */  swc1       $ft0, 0x80($a3)
    /* 4B28C 8004A68C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4B290 8004A690 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4B294 8004A694 03E00008 */  jr         $ra
    /* 4B298 8004A698 00000000 */   nop
