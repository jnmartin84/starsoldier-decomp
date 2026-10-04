glabel func_8003A610
    /* 3B210 8003A610 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 3B214 8003A614 3C02800A */  lui        $v0, %hi(D_8009F670)
    /* 3B218 8003A618 44802000 */  mtc1       $zero, $ft0
    /* 3B21C 8003A61C 2442F670 */  addiu      $v0, $v0, %lo(D_8009F670)
    /* 3B220 8003A620 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 3B224 8003A624 AFA40020 */  sw         $a0, 0x20($sp)
    /* 3B228 8003A628 240E00FF */  addiu      $t6, $zero, 0xFF
    /* 3B22C 8003A62C A0400184 */  sb         $zero, 0x184($v0)
    /* 3B230 8003A630 A4400170 */  sh         $zero, 0x170($v0)
    /* 3B234 8003A634 AFAE0010 */  sw         $t6, 0x10($sp)
    /* 3B238 8003A638 24040001 */  addiu      $a0, $zero, 0x1
    /* 3B23C 8003A63C 24050008 */  addiu      $a1, $zero, 0x8
    /* 3B240 8003A640 240600FF */  addiu      $a2, $zero, 0xFF
    /* 3B244 8003A644 240700FF */  addiu      $a3, $zero, 0xFF
    /* 3B248 8003A648 0C007E70 */  jal        func_8001F9C0
    /* 3B24C 8003A64C E444002C */   swc1      $ft0, 0x2C($v0)
    /* 3B250 8003A650 3C18800A */  lui        $t8, %hi(D_800A0C20)
    /* 3B254 8003A654 8F180C20 */  lw         $t8, %lo(D_800A0C20)($t8)
    /* 3B258 8003A658 3C01800A */  lui        $at, %hi(D_800A365D)
    /* 3B25C 8003A65C A020365D */  sb         $zero, %lo(D_800A365D)($at)
    /* 3B260 8003A660 240FFFFF */  addiu      $t7, $zero, -0x1
    /* 3B264 8003A664 A70F002C */  sh         $t7, 0x2C($t8)
    /* 3B268 8003A668 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 3B26C 8003A66C 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 3B270 8003A670 03E00008 */  jr         $ra
    /* 3B274 8003A674 00000000 */   nop
    /* 3B278 8003A678 00000000 */  nop
    /* 3B27C 8003A67C 00000000 */  nop
