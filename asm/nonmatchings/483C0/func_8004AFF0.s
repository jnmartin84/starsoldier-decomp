glabel func_8004AFF0
    /* 4BBF0 8004AFF0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4BBF4 8004AFF4 00803825 */  or         $a3, $a0, $zero
    /* 4BBF8 8004AFF8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4BBFC 8004AFFC 3C040100 */  lui        $a0, (0x1006E1C >> 16)
    /* 4BC00 8004B000 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4BC04 8004B004 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4BC08 8004B008 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4BC0C 8004B00C 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4BC10 8004B010 34846E1C */  ori        $a0, $a0, (0x1006E1C & 0xFFFF)
    /* 4BC14 8004B014 0C008B3C */  jal        func_80022CF0
    /* 4BC18 8004B018 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4BC1C 8004B01C 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4BC20 8004B020 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 4BC24 8004B024 44800000 */  mtc1       $zero, $fv0
    /* 4BC28 8004B028 44812000 */  mtc1       $at, $ft0
    /* 4BC2C 8004B02C 3C014270 */  lui        $at, (0x42700000 >> 16)
    /* 4BC30 8004B030 44813000 */  mtc1       $at, $ft1
    /* 4BC34 8004B034 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4BC38 8004B038 ACE2009C */  sw         $v0, 0x9C($a3)
    /* 4BC3C 8004B03C A4EE00AC */  sh         $t6, 0xAC($a3)
    /* 4BC40 8004B040 E4E00038 */  swc1       $fv0, 0x38($a3)
    /* 4BC44 8004B044 E4E0003C */  swc1       $fv0, 0x3C($a3)
    /* 4BC48 8004B048 E4E00040 */  swc1       $fv0, 0x40($a3)
    /* 4BC4C 8004B04C E4E40070 */  swc1       $ft0, 0x70($a3)
    /* 4BC50 8004B050 E4E60080 */  swc1       $ft1, 0x80($a3)
    /* 4BC54 8004B054 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4BC58 8004B058 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4BC5C 8004B05C 03E00008 */  jr         $ra
    /* 4BC60 8004B060 00000000 */   nop
