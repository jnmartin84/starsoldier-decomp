glabel func_8004A224
    /* 4AE24 8004A224 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 4AE28 8004A228 00803825 */  or         $a3, $a0, $zero
    /* 4AE2C 8004A22C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 4AE30 8004A230 3C040100 */  lui        $a0, (0x100308C >> 16)
    /* 4AE34 8004A234 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4AE38 8004A238 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4AE3C 8004A23C 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4AE40 8004A240 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4AE44 8004A244 3484308C */  ori        $a0, $a0, (0x100308C & 0xFFFF)
    /* 4AE48 8004A248 0C008B3C */  jal        func_80022CF0
    /* 4AE4C 8004A24C AFA70018 */   sw        $a3, 0x18($sp)
    /* 4AE50 8004A250 8FA40018 */  lw         $a0, 0x18($sp)
    /* 4AE54 8004A254 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4AE58 8004A258 80830097 */  lb         $v1, 0x97($a0)
    /* 4AE5C 8004A25C 80990098 */  lb         $t9, 0x98($a0)
    /* 4AE60 8004A260 AC82009C */  sw         $v0, 0x9C($a0)
    /* 4AE64 8004A264 24780001 */  addiu      $t8, $v1, 0x1
    /* 4AE68 8004A268 03190019 */  multu      $t8, $t9
    /* 4AE6C 8004A26C 00037880 */  sll        $t7, $v1, 2
    /* 4AE70 8004A270 A48E00AC */  sh         $t6, 0xAC($a0)
    /* 4AE74 8004A274 A08F0099 */  sb         $t7, 0x99($a0)
    /* 4AE78 8004A278 00004012 */  mflo       $t0
    /* 4AE7C 8004A27C A088009A */  sb         $t0, 0x9A($a0)
    /* 4AE80 8004A280 0C011463 */  jal        func_8004518C
    /* 4AE84 8004A284 00000000 */   nop
    /* 4AE88 8004A288 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 4AE8C 8004A28C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 4AE90 8004A290 03E00008 */  jr         $ra
    /* 4AE94 8004A294 00000000 */   nop
