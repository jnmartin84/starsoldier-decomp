glabel func_80021AAC
    /* 226AC 80021AAC 3C02800A */  lui        $v0, %hi(D_8009F670)
    /* 226B0 80021AB0 2442F670 */  addiu      $v0, $v0, %lo(D_8009F670)
    /* 226B4 80021AB4 44802000 */  mtc1       $zero, $ft0
    /* 226B8 80021AB8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 226BC 80021ABC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 226C0 80021AC0 3C040001 */  lui        $a0, (0x10001 >> 16)
    /* 226C4 80021AC4 AC400000 */  sw         $zero, 0x0($v0)
    /* 226C8 80021AC8 A0400184 */  sb         $zero, 0x184($v0)
    /* 226CC 80021ACC A4400170 */  sh         $zero, 0x170($v0)
    /* 226D0 80021AD0 A4400176 */  sh         $zero, 0x176($v0)
    /* 226D4 80021AD4 A0400188 */  sb         $zero, 0x188($v0)
    /* 226D8 80021AD8 34840001 */  ori        $a0, $a0, (0x10001 & 0xFFFF)
    /* 226DC 80021ADC 0C0082AD */  jal        func_80020AB4
    /* 226E0 80021AE0 E444002C */   swc1      $ft0, 0x2C($v0)
    /* 226E4 80021AE4 240400FF */  addiu      $a0, $zero, 0xFF
    /* 226E8 80021AE8 240500FF */  addiu      $a1, $zero, 0xFF
    /* 226EC 80021AEC 240600FF */  addiu      $a2, $zero, 0xFF
    /* 226F0 80021AF0 0C0082D1 */  jal        func_80020B44
    /* 226F4 80021AF4 240700FF */   addiu     $a3, $zero, 0xFF
    /* 226F8 80021AF8 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 226FC 80021AFC 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 22700 80021B00 03E00008 */  jr         $ra
    /* 22704 80021B04 00000000 */   nop
