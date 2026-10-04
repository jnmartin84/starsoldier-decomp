glabel func_80014E0C
    /* 15A0C 80014E0C 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 15A10 80014E10 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 15A14 80014E14 0C005EE6 */  jal        func_80017B98
    /* 15A18 80014E18 AFA40020 */   sw        $a0, 0x20($sp)
    /* 15A1C 80014E1C 10400029 */  beqz       $v0, .L80014EC4
    /* 15A20 80014E20 240E000D */   addiu     $t6, $zero, 0xD
    /* 15A24 80014E24 44806000 */  mtc1       $zero, $fa0
    /* 15A28 80014E28 240F0059 */  addiu      $t7, $zero, 0x59
    /* 15A2C 80014E2C A04E003C */  sb         $t6, 0x3C($v0)
    /* 15A30 80014E30 A040003D */  sb         $zero, 0x3D($v0)
    /* 15A34 80014E34 A04F003F */  sb         $t7, 0x3F($v0)
    /* 15A38 80014E38 E44C0038 */  swc1       $fa0, 0x38($v0)
    /* 15A3C 80014E3C 8FB80020 */  lw         $t8, 0x20($sp)
    /* 15A40 80014E40 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 15A44 80014E44 44810000 */  mtc1       $at, $fv0
    /* 15A48 80014E48 8F010000 */  lw         $at, 0x0($t8)
    /* 15A4C 80014E4C 00402025 */  or         $a0, $v0, $zero
    /* 15A50 80014E50 2405005D */  addiu      $a1, $zero, 0x5D
    /* 15A54 80014E54 AC410008 */  sw         $at, 0x8($v0)
    /* 15A58 80014E58 8F080004 */  lw         $t0, 0x4($t8)
    /* 15A5C 80014E5C AC48000C */  sw         $t0, 0xC($v0)
    /* 15A60 80014E60 8F010008 */  lw         $at, 0x8($t8)
    /* 15A64 80014E64 E44C001C */  swc1       $fa0, 0x1C($v0)
    /* 15A68 80014E68 E44C0018 */  swc1       $fa0, 0x18($v0)
    /* 15A6C 80014E6C E44C0014 */  swc1       $fa0, 0x14($v0)
    /* 15A70 80014E70 E4400028 */  swc1       $fv0, 0x28($v0)
    /* 15A74 80014E74 E4400024 */  swc1       $fv0, 0x24($v0)
    /* 15A78 80014E78 E4400020 */  swc1       $fv0, 0x20($v0)
    /* 15A7C 80014E7C AC410010 */  sw         $at, 0x10($v0)
    /* 15A80 80014E80 0C005F76 */  jal        func_80017DD8
    /* 15A84 80014E84 AFA2001C */   sw        $v0, 0x1C($sp)
    /* 15A88 80014E88 3C058009 */  lui        $a1, %hi(D_80089CC4)
    /* 15A8C 80014E8C 8FA7001C */  lw         $a3, 0x1C($sp)
    /* 15A90 80014E90 8CA59CC4 */  lw         $a1, %lo(D_80089CC4)($a1)
    /* 15A94 80014E94 240605D0 */  addiu      $a2, $zero, 0x5D0
    /* 15A98 80014E98 8CE40000 */  lw         $a0, 0x0($a3)
    /* 15A9C 80014E9C 0C016E78 */  jal        memcpy
    /* 15AA0 80014EA0 24A51908 */   addiu     $a1, $a1, 0x1908
    /* 15AA4 80014EA4 3C0140A0 */  lui        $at, (0x40A00000 >> 16)
    /* 15AA8 80014EA8 44806000 */  mtc1       $zero, $fa0
    /* 15AAC 80014EAC 44817000 */  mtc1       $at, $fa1
    /* 15AB0 80014EB0 3C063DCC */  lui        $a2, (0x3DCCCCCD >> 16)
    /* 15AB4 80014EB4 0C005DF7 */  jal        func_800177DC
    /* 15AB8 80014EB8 34C6CCCD */   ori       $a2, $a2, (0x3DCCCCCD & 0xFFFF)
    /* 15ABC 80014EBC 0C00035C */  jal        func_80000D70
    /* 15AC0 80014EC0 2404017F */   addiu     $a0, $zero, 0x17F
  .L80014EC4:
    /* 15AC4 80014EC4 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 15AC8 80014EC8 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 15ACC 80014ECC 03E00008 */  jr         $ra
    /* 15AD0 80014ED0 00000000 */   nop
