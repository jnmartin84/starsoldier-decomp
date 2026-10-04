glabel func_8002F9FC
    /* 305FC 8002F9FC 3C01800A */  lui        $at, %hi(D_800A35C4)
    /* 30600 8002FA00 C42435C4 */  lwc1       $ft0, %lo(D_800A35C4)($at)
    /* 30604 8002FA04 3C0F800A */  lui        $t7, %hi(D_800A0C20)
    /* 30608 8002FA08 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 3060C 8002FA0C E4840064 */  swc1       $ft0, 0x64($a0)
    /* 30610 8002FA10 8DEF0C20 */  lw         $t7, %lo(D_800A0C20)($t7)
    /* 30614 8002FA14 03E00008 */  jr         $ra
    /* 30618 8002FA18 A5EE002C */   sh        $t6, 0x2C($t7)
