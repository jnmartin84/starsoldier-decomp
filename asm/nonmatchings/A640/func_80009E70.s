glabel func_80009E70
    /* AA70 80009E70 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* AA74 80009E74 AFBF0014 */  sw         $ra, 0x14($sp)
    /* AA78 80009E78 3C048009 */  lui        $a0, %hi(D_800890E8)
    /* AA7C 80009E7C 0C016AAD */  jal        alClose
    /* AA80 80009E80 248490E8 */   addiu     $a0, $a0, %lo(D_800890E8)
    /* AA84 80009E84 3C048009 */  lui        $a0, %hi(D_80088F00)
    /* AA88 80009E88 0C016B70 */  jal        osDestroyThread
    /* AA8C 80009E8C 24848F00 */   addiu     $a0, $a0, %lo(D_80088F00)
    /* AA90 80009E90 8FBF0014 */  lw         $ra, 0x14($sp)
    /* AA94 80009E94 27BD0018 */  addiu      $sp, $sp, 0x18
    /* AA98 80009E98 03E00008 */  jr         $ra
    /* AA9C 80009E9C 00000000 */   nop
