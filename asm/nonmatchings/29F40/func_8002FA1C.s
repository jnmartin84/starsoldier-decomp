glabel func_8002FA1C
    /* 3061C 8002FA1C 3C01800A */  lui        $at, %hi(D_800A35C8)
    /* 30620 8002FA20 C42435C8 */  lwc1       $ft0, %lo(D_800A35C8)($at)
    /* 30624 8002FA24 3C0F800A */  lui        $t7, %hi(D_800A0C20)
    /* 30628 8002FA28 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 3062C 8002FA2C E4840068 */  swc1       $ft0, 0x68($a0)
    /* 30630 8002FA30 8DEF0C20 */  lw         $t7, %lo(D_800A0C20)($t7)
    /* 30634 8002FA34 03E00008 */  jr         $ra
    /* 30638 8002FA38 A5EE002C */   sh        $t6, 0x2C($t7)
