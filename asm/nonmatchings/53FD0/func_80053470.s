glabel func_80053470
    /* 54070 80053470 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 54074 80053474 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 54078 80053478 3C05800B */  lui        $a1, %hi(D_800AA090)
    /* 5407C 8005347C 3C06800B */  lui        $a2, %hi(D_800A9E90)
    /* 54080 80053480 24C69E90 */  addiu      $a2, $a2, %lo(D_800A9E90)
    /* 54084 80053484 24A5A090 */  addiu      $a1, $a1, %lo(D_800AA090)
    /* 54088 80053488 24040096 */  addiu      $a0, $zero, 0x96
    /* 5408C 8005348C 0C017840 */  jal        func_8005E100
    /* 54090 80053490 24070080 */   addiu     $a3, $zero, 0x80
    /* 54094 80053494 3C04800B */  lui        $a0, %hi(D_800AA0B0)
    /* 54098 80053498 3C05800B */  lui        $a1, %hi(D_800AA0A8)
    /* 5409C 8005349C 24A5A0A8 */  addiu      $a1, $a1, %lo(D_800AA0A8)
    /* 540A0 800534A0 2484A0B0 */  addiu      $a0, $a0, %lo(D_800AA0B0)
    /* 540A4 800534A4 0C015E48 */  jal        osCreateMesgQueue
    /* 540A8 800534A8 24060001 */   addiu     $a2, $zero, 0x1
    /* 540AC 800534AC 3C04800B */  lui        $a0, %hi(D_800AA0E8)
    /* 540B0 800534B0 3C05800B */  lui        $a1, %hi(D_800AA0E4)
    /* 540B4 800534B4 24A5A0E4 */  addiu      $a1, $a1, %lo(D_800AA0E4)
    /* 540B8 800534B8 2484A0E8 */  addiu      $a0, $a0, %lo(D_800AA0E8)
    /* 540BC 800534BC 0C015E48 */  jal        osCreateMesgQueue
    /* 540C0 800534C0 24060001 */   addiu     $a2, $zero, 0x1
    /* 540C4 800534C4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 540C8 800534C8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 540CC 800534CC 03E00008 */  jr         $ra
    /* 540D0 800534D0 00000000 */   nop
