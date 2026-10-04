glabel func_8001F1E0
    /* 1FDE0 8001F1E0 00047080 */  sll        $t6, $a0, 2
    /* 1FDE4 8001F1E4 3C0F800A */  lui        $t7, %hi(D_8009ECE0)
    /* 1FDE8 8001F1E8 01EE7821 */  addu       $t7, $t7, $t6
    /* 1FDEC 8001F1EC 8DEFECE0 */  lw         $t7, %lo(D_8009ECE0)($t7)
    /* 1FDF0 8001F1F0 0004C880 */  sll        $t9, $a0, 2
    /* 1FDF4 8001F1F4 0324C823 */  subu       $t9, $t9, $a0
    /* 1FDF8 8001F1F8 000FC080 */  sll        $t8, $t7, 2
    /* 1FDFC 8001F1FC 030FC021 */  addu       $t8, $t8, $t7
    /* 1FE00 8001F200 0018C080 */  sll        $t8, $t8, 2
    /* 1FE04 8001F204 030FC023 */  subu       $t8, $t8, $t7
    /* 1FE08 8001F208 0018C080 */  sll        $t8, $t8, 2
    /* 1FE0C 8001F20C 0019C8C0 */  sll        $t9, $t9, 3
    /* 1FE10 8001F210 0324C821 */  addu       $t9, $t9, $a0
    /* 1FE14 8001F214 030FC023 */  subu       $t8, $t8, $t7
    /* 1FE18 8001F218 0018C0C0 */  sll        $t8, $t8, 3
    /* 1FE1C 8001F21C 0019C8C0 */  sll        $t9, $t9, 3
    /* 1FE20 8001F220 3C09800A */  lui        $t1, %hi(D_8009ED10)
    /* 1FE24 8001F224 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1FE28 8001F228 2529ED10 */  addiu      $t1, $t1, %lo(D_8009ED10)
    /* 1FE2C 8001F22C 03194021 */  addu       $t0, $t8, $t9
    /* 1FE30 8001F230 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1FE34 8001F234 01091021 */  addu       $v0, $t0, $t1
    /* 1FE38 8001F238 8C4A0004 */  lw         $t2, 0x4($v0)
    /* 1FE3C 8001F23C 24010002 */  addiu      $at, $zero, 0x2
    /* 1FE40 8001F240 240B0001 */  addiu      $t3, $zero, 0x1
    /* 1FE44 8001F244 55410005 */  bnel       $t2, $at, .L8001F25C
    /* 1FE48 8001F248 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 1FE4C 8001F24C AC400000 */  sw         $zero, 0x0($v0)
    /* 1FE50 8001F250 0C007C3E */  jal        func_8001F0F8
    /* 1FE54 8001F254 AC4B0004 */   sw        $t3, 0x4($v0)
    /* 1FE58 8001F258 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8001F25C:
    /* 1FE5C 8001F25C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1FE60 8001F260 03E00008 */  jr         $ra
    /* 1FE64 8001F264 00000000 */   nop
