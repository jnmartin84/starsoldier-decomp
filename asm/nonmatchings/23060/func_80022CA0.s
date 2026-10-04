glabel func_80022CA0
    /* 238A0 80022CA0 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 238A4 80022CA4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 238A8 80022CA8 AFA40020 */  sw         $a0, 0x20($sp)
    /* 238AC 80022CAC AFA50024 */  sw         $a1, 0x24($sp)
    /* 238B0 80022CB0 AFA60028 */  sw         $a2, 0x28($sp)
    /* 238B4 80022CB4 0C00FB2D */  jal        func_8003ECB4
    /* 238B8 80022CB8 24040030 */   addiu     $a0, $zero, 0x30
    /* 238BC 80022CBC AFA2001C */  sw         $v0, 0x1C($sp)
    /* 238C0 80022CC0 8FA40024 */  lw         $a0, 0x24($sp)
    /* 238C4 80022CC4 0C014D7F */  jal        func_800535FC
    /* 238C8 80022CC8 8FA50028 */   lw        $a1, 0x28($sp)
    /* 238CC 80022CCC 8FA4001C */  lw         $a0, 0x1C($sp)
    /* 238D0 80022CD0 AC820020 */  sw         $v0, 0x20($a0)
    /* 238D4 80022CD4 0C008AD4 */  jal        func_80022B50
    /* 238D8 80022CD8 8FA50020 */   lw        $a1, 0x20($sp)
    /* 238DC 80022CDC 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 238E0 80022CE0 8FA2001C */  lw         $v0, 0x1C($sp)
    /* 238E4 80022CE4 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 238E8 80022CE8 03E00008 */  jr         $ra
    /* 238EC 80022CEC 00000000 */   nop
