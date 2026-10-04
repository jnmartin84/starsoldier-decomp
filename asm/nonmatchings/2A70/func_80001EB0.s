glabel func_80001EB0
    /* 2AB0 80001EB0 00047600 */  sll        $t6, $a0, 24
    /* 2AB4 80001EB4 000E7E03 */  sra        $t7, $t6, 24
    /* 2AB8 80001EB8 19E00007 */  blez       $t7, .L80001ED8
    /* 2ABC 80001EBC AFA40000 */   sw        $a0, 0x0($sp)
    /* 2AC0 80001EC0 000F1A00 */  sll        $v1, $t7, 8
    /* 2AC4 80001EC4 246300FF */  addiu      $v1, $v1, 0xFF
    /* 2AC8 80001EC8 00031400 */  sll        $v0, $v1, 16
    /* 2ACC 80001ECC 0002C403 */  sra        $t8, $v0, 16
    /* 2AD0 80001ED0 03E00008 */  jr         $ra
    /* 2AD4 80001ED4 03001025 */   or        $v0, $t8, $zero
  .L80001ED8:
    /* 2AD8 80001ED8 00001825 */  or         $v1, $zero, $zero
    /* 2ADC 80001EDC 00031400 */  sll        $v0, $v1, 16
    /* 2AE0 80001EE0 0002C403 */  sra        $t8, $v0, 16
    /* 2AE4 80001EE4 03E00008 */  jr         $ra
    /* 2AE8 80001EE8 03001025 */   or        $v0, $t8, $zero
