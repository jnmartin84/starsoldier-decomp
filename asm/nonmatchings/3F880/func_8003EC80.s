glabel func_8003EC80
    /* 3F880 8003EC80 3C02800A */  lui        $v0, %hi(D_800A1770)
    /* 3F884 8003EC84 24421770 */  addiu      $v0, $v0, %lo(D_800A1770)
    /* 3F888 8003EC88 3C0E8014 */  lui        $t6, %hi(D_80139300)
    /* 3F88C 8003EC8C 25CE9300 */  addiu      $t6, $t6, %lo(D_80139300)
    /* 3F890 8003EC90 3C0F001D */  lui        $t7, (0x1D0000 >> 16)
    /* 3F894 8003EC94 AC4E0000 */  sw         $t6, 0x0($v0)
    /* 3F898 8003EC98 AC400004 */  sw         $zero, 0x4($v0)
    /* 3F89C 8003EC9C AC4F0008 */  sw         $t7, 0x8($v0)
    /* 3F8A0 8003ECA0 AC40000C */  sw         $zero, 0xC($v0)
    /* 3F8A4 8003ECA4 AC400010 */  sw         $zero, 0x10($v0)
    /* 3F8A8 8003ECA8 3C01800A */  lui        $at, %hi(D_800A1790)
    /* 3F8AC 8003ECAC 03E00008 */  jr         $ra
    /* 3F8B0 8003ECB0 AC221790 */   sw        $v0, %lo(D_800A1790)($at)
