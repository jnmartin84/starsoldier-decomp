glabel func_8003BBC8
    /* 3C7C8 8003BBC8 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* 3C7CC 8003BBCC AFBF0014 */  sw         $ra, 0x14($sp)
    /* 3C7D0 8003BBD0 C4800018 */  lwc1       $fv0, 0x18($a0)
    /* 3C7D4 8003BBD4 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* 3C7D8 8003BBD8 44812000 */  mtc1       $at, $ft0
    /* 3C7DC 8003BBDC E7A00034 */  swc1       $fv0, 0x34($sp)
    /* 3C7E0 8003BBE0 E7A00030 */  swc1       $fv0, 0x30($sp)
    /* 3C7E4 8003BBE4 C480001C */  lwc1       $fv0, 0x1C($a0)
    /* 3C7E8 8003BBE8 44803000 */  mtc1       $zero, $ft1
    /* 3C7EC 8003BBEC E7A40020 */  swc1       $ft0, 0x20($sp)
    /* 3C7F0 8003BBF0 E7A0003C */  swc1       $fv0, 0x3C($sp)
    /* 3C7F4 8003BBF4 E7A00038 */  swc1       $fv0, 0x38($sp)
    /* 3C7F8 8003BBF8 E7A60024 */  swc1       $ft1, 0x24($sp)
    /* 3C7FC 8003BBFC C4880000 */  lwc1       $ft2, 0x0($a0)
    /* 3C800 8003BC00 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 3C804 8003BC04 44818000 */  mtc1       $at, $ft4
    /* 3C808 8003BC08 E7A80028 */  swc1       $ft2, 0x28($sp)
    /* 3C80C 8003BC0C C48A0000 */  lwc1       $ft3, 0x0($a0)
    /* 3C810 8003BC10 00803825 */  or         $a3, $a0, $zero
    /* 3C814 8003BC14 27A40030 */  addiu      $a0, $sp, 0x30
    /* 3C818 8003BC18 46105480 */  add.s      $ft5, $ft3, $ft4
    /* 3C81C 8003BC1C 27A50020 */  addiu      $a1, $sp, 0x20
    /* 3C820 8003BC20 E7B2002C */  swc1       $ft5, 0x2C($sp)
    /* 3C824 8003BC24 8CE60020 */  lw         $a2, 0x20($a3)
    /* 3C828 8003BC28 0C0032D4 */  jal        func_8000CB50
    /* 3C82C 8003BC2C AFA70040 */   sw        $a3, 0x40($sp)
    /* 3C830 8003BC30 8FA70040 */  lw         $a3, 0x40($sp)
    /* 3C834 8003BC34 3C01800A */  lui        $at, %hi(D_800A0D24)
    /* 3C838 8003BC38 E4200D24 */  swc1       $fv0, %lo(D_800A0D24)($at)
    /* 3C83C 8003BC3C 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* 3C840 8003BC40 44813000 */  mtc1       $at, $ft1
    /* 3C844 8003BC44 C4E40020 */  lwc1       $ft0, 0x20($a3)
    /* 3C848 8003BC48 C4EA0000 */  lwc1       $ft3, 0x0($a3)
    /* 3C84C 8003BC4C 3C01C000 */  lui        $at, (0xC0000000 >> 16)
    /* 3C850 8003BC50 46062200 */  add.s      $ft2, $ft0, $ft1
    /* 3C854 8003BC54 E4E80020 */  swc1       $ft2, 0x20($a3)
    /* 3C858 8003BC58 C4F00020 */  lwc1       $ft4, 0x20($a3)
    /* 3C85C 8003BC5C 4610503C */  c.lt.s     $ft3, $ft4
    /* 3C860 8003BC60 00000000 */  nop
    /* 3C864 8003BC64 45020005 */  bc1fl      .L8003BC7C
    /* 3C868 8003BC68 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 3C86C 8003BC6C 44819000 */  mtc1       $at, $ft5
    /* 3C870 8003BC70 00000000 */  nop
    /* 3C874 8003BC74 E4F20000 */  swc1       $ft5, 0x0($a3)
    /* 3C878 8003BC78 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8003BC7C:
    /* 3C87C 8003BC7C 27BD0040 */  addiu      $sp, $sp, 0x40
    /* 3C880 8003BC80 03E00008 */  jr         $ra
    /* 3C884 8003BC84 00000000 */   nop
