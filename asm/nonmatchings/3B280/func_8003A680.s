glabel func_8003A680
    /* 3B280 8003A680 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 3B284 8003A684 AFA40018 */  sw         $a0, 0x18($sp)
    /* 3B288 8003A688 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3B28C 8003A68C AFA5001C */  sw         $a1, 0x1C($sp)
    /* 3B290 8003A690 AFA60020 */  sw         $a2, 0x20($sp)
    /* 3B294 8003A694 30C700FF */  andi       $a3, $a2, 0xFF
    /* 3B298 8003A698 3C04800A */  lui        $a0, %hi(D_800A0CB8)
    /* 3B29C 8003A69C 93A6001F */  lbu        $a2, 0x1F($sp)
    /* 3B2A0 8003A6A0 93A5001B */  lbu        $a1, 0x1B($sp)
    /* 3B2A4 8003A6A4 0C008920 */  jal        func_80022480
    /* 3B2A8 8003A6A8 24840CB8 */   addiu     $a0, $a0, %lo(D_800A0CB8)
    /* 3B2AC 8003A6AC 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 3B2B0 8003A6B0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 3B2B4 8003A6B4 03E00008 */  jr         $ra
    /* 3B2B8 8003A6B8 00000000 */   nop
