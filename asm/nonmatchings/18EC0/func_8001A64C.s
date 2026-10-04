glabel func_8001A64C
    /* 1B24C 8001A64C 3C028009 */  lui        $v0, %hi(D_80090BF0)
    /* 1B250 8001A650 24420BF0 */  addiu      $v0, $v0, %lo(D_80090BF0)
    /* 1B254 8001A654 24417FFF */  addiu      $at, $v0, 0x7FFF
    /* 1B258 8001A658 AC20551D */  sw         $zero, 0x551D($at)
    /* 1B25C 8001A65C 03E00008 */  jr         $ra
    /* 1B260 8001A660 AC205521 */   sw        $zero, 0x5521($at)
