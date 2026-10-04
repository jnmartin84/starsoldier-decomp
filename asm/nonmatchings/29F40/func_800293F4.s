glabel func_800293F4
    /* 29FF4 800293F4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 29FF8 800293F8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 29FFC 800293FC AFA40018 */  sw         $a0, 0x18($sp)
    /* 2A000 80029400 0C014ED1 */  jal        func_80053B44
    /* 2A004 80029404 8C840000 */   lw        $a0, 0x0($a0)
    /* 2A008 80029408 8FAF0018 */  lw         $t7, 0x18($sp)
    /* 2A00C 8002940C ADE00000 */  sw         $zero, 0x0($t7)
    /* 2A010 80029410 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2A014 80029414 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2A018 80029418 03E00008 */  jr         $ra
    /* 2A01C 8002941C 00000000 */   nop
