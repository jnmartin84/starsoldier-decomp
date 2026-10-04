glabel func_80042E90
    /* 43A90 80042E90 3C02800A */  lui        $v0, %hi(D_800A3580)
    /* 43A94 80042E94 24423580 */  addiu      $v0, $v0, %lo(D_800A3580)
    /* 43A98 80042E98 8C4E00AC */  lw         $t6, 0xAC($v0)
    /* 43A9C 80042E9C 44802000 */  mtc1       $zero, $ft0
    /* 43AA0 80042EA0 3C010002 */  lui        $at, (0x20000 >> 16)
    /* 43AA4 80042EA4 01C17825 */  or         $t7, $t6, $at
    /* 43AA8 80042EA8 AC4F00AC */  sw         $t7, 0xAC($v0)
    /* 43AAC 80042EAC 03E00008 */  jr         $ra
    /* 43AB0 80042EB0 E4440098 */   swc1      $ft0, 0x98($v0)
