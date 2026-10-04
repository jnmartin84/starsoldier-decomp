glabel func_80049DB4
    /* 4A9B4 80049DB4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4A9B8 80049DB8 00803825 */  or         $a3, $a0, $zero
    /* 4A9BC 80049DBC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4A9C0 80049DC0 3C040100 */  lui        $a0, (0x100065C >> 16)
    /* 4A9C4 80049DC4 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4A9C8 80049DC8 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4A9CC 80049DCC 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4A9D0 80049DD0 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4A9D4 80049DD4 3484065C */  ori        $a0, $a0, (0x100065C & 0xFFFF)
    /* 4A9D8 80049DD8 0C008B3C */  jal        func_80022CF0
    /* 4A9DC 80049DDC AFA70018 */   sw        $a3, 0x18($sp)
    /* 4A9E0 80049DE0 8FA40018 */  lw         $a0, 0x18($sp)
    /* 4A9E4 80049DE4 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4A9E8 80049DE8 80830097 */  lb         $v1, 0x97($a0)
    /* 4A9EC 80049DEC 80990098 */  lb         $t9, 0x98($a0)
    /* 4A9F0 80049DF0 AC82009C */  sw         $v0, 0x9C($a0)
    /* 4A9F4 80049DF4 24780001 */  addiu      $t8, $v1, 0x1
    /* 4A9F8 80049DF8 03190019 */  multu      $t8, $t9
    /* 4A9FC 80049DFC 00037880 */  sll        $t7, $v1, 2
    /* 4AA00 80049E00 A48E00AC */  sh         $t6, 0xAC($a0)
    /* 4AA04 80049E04 A08F0099 */  sb         $t7, 0x99($a0)
    /* 4AA08 80049E08 00004012 */  mflo       $t0
    /* 4AA0C 80049E0C A088009A */  sb         $t0, 0x9A($a0)
    /* 4AA10 80049E10 0C011463 */  jal        func_8004518C
    /* 4AA14 80049E14 00000000 */   nop
    /* 4AA18 80049E18 8FA70018 */  lw         $a3, 0x18($sp)
    /* 4AA1C 80049E1C 3C014270 */  lui        $at, (0x42700000 >> 16)
    /* 4AA20 80049E20 44812000 */  mtc1       $at, $ft0
    /* 4AA24 80049E24 8CE90084 */  lw         $t1, 0x84($a3)
    /* 4AA28 80049E28 44803000 */  mtc1       $zero, $ft1
    /* 4AA2C 80049E2C A4E0008C */  sh         $zero, 0x8C($a3)
    /* 4AA30 80049E30 352A0100 */  ori        $t2, $t1, 0x100
    /* 4AA34 80049E34 ACEA0084 */  sw         $t2, 0x84($a3)
    /* 4AA38 80049E38 E4E4003C */  swc1       $ft0, 0x3C($a3)
    /* 4AA3C 80049E3C E4E60040 */  swc1       $ft1, 0x40($a3)
    /* 4AA40 80049E40 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4AA44 80049E44 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4AA48 80049E48 03E00008 */  jr         $ra
    /* 4AA4C 80049E4C 00000000 */   nop
