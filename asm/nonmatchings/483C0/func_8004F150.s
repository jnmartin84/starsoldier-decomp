glabel func_8004F150
    /* 4FD50 8004F150 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4FD54 8004F154 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4FD58 8004F158 0C000C7F */  jal        func_800031FC
    /* 4FD5C 8004F15C 00000000 */   nop
    /* 4FD60 8004F160 0C007797 */  jal        func_8001DE5C
    /* 4FD64 8004F164 00000000 */   nop
    /* 4FD68 8004F168 3C04800B */  lui        $a0, %hi(D_800ABC28)
    /* 4FD6C 8004F16C 0C014DB6 */  jal        func_800536D8
    /* 4FD70 8004F170 8C84BC28 */   lw        $a0, %lo(D_800ABC28)($a0)
    /* 4FD74 8004F174 3C04800B */  lui        $a0, %hi(D_800ABC2C)
    /* 4FD78 8004F178 0C014DB6 */  jal        func_800536D8
    /* 4FD7C 8004F17C 8C84BC2C */   lw        $a0, %lo(D_800ABC2C)($a0)
    /* 4FD80 8004F180 3C04800B */  lui        $a0, %hi(D_800ABC30)
    /* 4FD84 8004F184 0C014DB6 */  jal        func_800536D8
    /* 4FD88 8004F188 8C84BC30 */   lw        $a0, %lo(D_800ABC30)($a0)
    /* 4FD8C 8004F18C 0C015388 */  jal        func_80054E20
    /* 4FD90 8004F190 00000000 */   nop
    /* 4FD94 8004F194 0C014CD6 */  jal        func_80053358
    /* 4FD98 8004F198 00000000 */   nop
    /* 4FD9C 8004F19C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4FDA0 8004F1A0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4FDA4 8004F1A4 03E00008 */  jr         $ra
    /* 4FDA8 8004F1A8 00000000 */   nop
