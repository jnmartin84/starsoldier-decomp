glabel func_8001FFBC
    /* 20BBC 8001FFBC 3C02800A */  lui        $v0, %hi(D_8009F670)
    /* 20BC0 8001FFC0 2442F670 */  addiu      $v0, $v0, %lo(D_8009F670)
    /* 20BC4 8001FFC4 AFA40000 */  sw         $a0, 0x0($sp)
    /* 20BC8 8001FFC8 AFA50004 */  sw         $a1, 0x4($sp)
    /* 20BCC 8001FFCC AFA60008 */  sw         $a2, 0x8($sp)
    /* 20BD0 8001FFD0 AFA7000C */  sw         $a3, 0xC($sp)
    /* 20BD4 8001FFD4 A4440170 */  sh         $a0, 0x170($v0)
    /* 20BD8 8001FFD8 A4450172 */  sh         $a1, 0x172($v0)
    /* 20BDC 8001FFDC A4460174 */  sh         $a2, 0x174($v0)
    /* 20BE0 8001FFE0 03E00008 */  jr         $ra
    /* 20BE4 8001FFE4 A0470187 */   sb        $a3, 0x187($v0)
