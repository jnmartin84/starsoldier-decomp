glabel func_8004A488
    /* 4B088 8004A488 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4B08C 8004A48C 00803825 */  or         $a3, $a0, $zero
    /* 4B090 8004A490 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4B094 8004A494 3C040100 */  lui        $a0, (0x1000C44 >> 16)
    /* 4B098 8004A498 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4B09C 8004A49C 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4B0A0 8004A4A0 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4B0A4 8004A4A4 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4B0A8 8004A4A8 34840C44 */  ori        $a0, $a0, (0x1000C44 & 0xFFFF)
    /* 4B0AC 8004A4AC 0C008B3C */  jal        func_80022CF0
    /* 4B0B0 8004A4B0 AFA70018 */   sw        $a3, 0x18($sp)
    /* 4B0B4 8004A4B4 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4B0B8 8004A4B8 3C014270 */  lui        $at, (0x42700000 >> 16)
    /* 4B0BC 8004A4BC 44812000 */  mtc1       $at, $ft0
    /* 4B0C0 8004A4C0 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4B0C4 8004A4C4 ACE2009C */  sw         $v0, 0x9C($a3)
    /* 4B0C8 8004A4C8 A4EE00AC */  sh         $t6, 0xAC($a3)
    /* 4B0CC 8004A4CC E4E40080 */  swc1       $ft0, 0x80($a3)
    /* 4B0D0 8004A4D0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4B0D4 8004A4D4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4B0D8 8004A4D8 03E00008 */  jr         $ra
    /* 4B0DC 8004A4DC 00000000 */   nop
