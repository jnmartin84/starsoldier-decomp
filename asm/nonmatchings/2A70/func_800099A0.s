glabel func_800099A0
    /* A5A0 800099A0 3C018009 */  lui        $at, %hi(D_80088D65)
    /* A5A4 800099A4 AFA40000 */  sw         $a0, 0x0($sp)
    /* A5A8 800099A8 03E00008 */  jr         $ra
    /* A5AC 800099AC A0248D65 */   sb        $a0, %lo(D_80088D65)($at)
