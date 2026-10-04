glabel func_8003E234
    /* 3EE34 8003E234 308E00FF */  andi       $t6, $a0, 0xFF
    /* 3EE38 8003E238 000E7880 */  sll        $t7, $t6, 2
    /* 3EE3C 8003E23C 01EE7823 */  subu       $t7, $t7, $t6
    /* 3EE40 8003E240 000F7880 */  sll        $t7, $t7, 2
    /* 3EE44 8003E244 01EE7823 */  subu       $t7, $t7, $t6
    /* 3EE48 8003E248 000F7880 */  sll        $t7, $t7, 2
    /* 3EE4C 8003E24C 01EE7823 */  subu       $t7, $t7, $t6
    /* 3EE50 8003E250 3C18800A */  lui        $t8, %hi(D_800A0C30)
    /* 3EE54 8003E254 44856000 */  mtc1       $a1, $fa0
    /* 3EE58 8003E258 44867000 */  mtc1       $a2, $fa1
    /* 3EE5C 8003E25C 27180C30 */  addiu      $t8, $t8, %lo(D_800A0C30)
    /* 3EE60 8003E260 000F7880 */  sll        $t7, $t7, 2
    /* 3EE64 8003E264 01F81021 */  addu       $v0, $t7, $t8
    /* 3EE68 8003E268 AFA40000 */  sw         $a0, 0x0($sp)
    /* 3EE6C 8003E26C E44C0784 */  swc1       $fa0, 0x784($v0)
    /* 3EE70 8003E270 03E00008 */  jr         $ra
    /* 3EE74 8003E274 E44E07A8 */   swc1      $fa1, 0x7A8($v0)
