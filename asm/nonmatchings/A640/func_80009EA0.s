glabel func_80009EA0
    /* AAA0 80009EA0 3C038009 */  lui        $v1, %hi(D_8008916C)
    /* AAA4 80009EA4 2463916C */  addiu      $v1, $v1, %lo(D_8008916C)
    /* AAA8 80009EA8 0004082B */  sltu       $at, $zero, $a0
    /* AAAC 80009EAC AC600000 */  sw         $zero, 0x0($v1)
    /* AAB0 80009EB0 10200004 */  beqz       $at, .L80009EC4
    /* AAB4 80009EB4 00001025 */   or        $v0, $zero, $zero
    /* AAB8 80009EB8 0044082B */  sltu       $at, $v0, $a0
  .L80009EBC:
    /* AABC 80009EBC 5420FFFF */  bnel       $at, $zero, .L80009EBC
    /* AAC0 80009EC0 0044082B */   sltu      $at, $v0, $a0
  .L80009EC4:
    /* AAC4 80009EC4 03E00008 */  jr         $ra
    /* AAC8 80009EC8 00000000 */   nop
