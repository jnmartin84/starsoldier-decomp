glabel func_8002E354
    /* 2EF54 8002E354 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2EF58 8002E358 24630C20 */  addiu      $v1, $v1, %lo(D_800A0C20)
    /* 2EF5C 8002E35C 8C620000 */  lw         $v0, 0x0($v1)
    /* 2EF60 8002E360 27BDFFF0 */  addiu      $sp, $sp, -0x10
    /* 2EF64 8002E364 8C4E0000 */  lw         $t6, 0x0($v0)
    /* 2EF68 8002E368 C5C40000 */  lwc1       $ft0, 0x0($t6)
    /* 2EF6C 8002E36C E7A40004 */  swc1       $ft0, 0x4($sp)
    /* 2EF70 8002E370 8C4F0000 */  lw         $t7, 0x0($v0)
    /* 2EF74 8002E374 25F80004 */  addiu      $t8, $t7, 0x4
    /* 2EF78 8002E378 AC580000 */  sw         $t8, 0x0($v0)
    /* 2EF7C 8002E37C 8C620000 */  lw         $v0, 0x0($v1)
    /* 2EF80 8002E380 8C590000 */  lw         $t9, 0x0($v0)
    /* 2EF84 8002E384 C7260000 */  lwc1       $ft1, 0x0($t9)
    /* 2EF88 8002E388 E7A60008 */  swc1       $ft1, 0x8($sp)
    /* 2EF8C 8002E38C 8C480000 */  lw         $t0, 0x0($v0)
    /* 2EF90 8002E390 25090004 */  addiu      $t1, $t0, 0x4
    /* 2EF94 8002E394 AC490000 */  sw         $t1, 0x0($v0)
    /* 2EF98 8002E398 8C620000 */  lw         $v0, 0x0($v1)
    /* 2EF9C 8002E39C 8C4A0000 */  lw         $t2, 0x0($v0)
    /* 2EFA0 8002E3A0 C5480000 */  lwc1       $ft2, 0x0($t2)
    /* 2EFA4 8002E3A4 E7A8000C */  swc1       $ft2, 0xC($sp)
    /* 2EFA8 8002E3A8 8C4B0000 */  lw         $t3, 0x0($v0)
    /* 2EFAC 8002E3AC 256C0004 */  addiu      $t4, $t3, 0x4
    /* 2EFB0 8002E3B0 AC4C0000 */  sw         $t4, 0x0($v0)
    /* 2EFB4 8002E3B4 8C8D0158 */  lw         $t5, 0x158($a0)
    /* 2EFB8 8002E3B8 C7AA0004 */  lwc1       $ft3, 0x4($sp)
    /* 2EFBC 8002E3BC 31AE0040 */  andi       $t6, $t5, 0x40
    /* 2EFC0 8002E3C0 51C00004 */  beql       $t6, $zero, .L8002E3D4
    /* 2EFC4 8002E3C4 C4920064 */   lwc1      $ft5, 0x64($a0)
    /* 2EFC8 8002E3C8 46005407 */  neg.s      $ft4, $ft3
    /* 2EFCC 8002E3CC E7B00004 */  swc1       $ft4, 0x4($sp)
    /* 2EFD0 8002E3D0 C4920064 */  lwc1       $ft5, 0x64($a0)
  .L8002E3D4:
    /* 2EFD4 8002E3D4 C7A40004 */  lwc1       $ft0, 0x4($sp)
    /* 2EFD8 8002E3D8 C4880068 */  lwc1       $ft2, 0x68($a0)
    /* 2EFDC 8002E3DC 240FFFFF */  addiu      $t7, $zero, -0x1
    /* 2EFE0 8002E3E0 46049180 */  add.s      $ft1, $ft5, $ft0
    /* 2EFE4 8002E3E4 C492006C */  lwc1       $ft5, 0x6C($a0)
    /* 2EFE8 8002E3E8 E4860064 */  swc1       $ft1, 0x64($a0)
    /* 2EFEC 8002E3EC C7AA0008 */  lwc1       $ft3, 0x8($sp)
    /* 2EFF0 8002E3F0 460A4400 */  add.s      $ft4, $ft2, $ft3
    /* 2EFF4 8002E3F4 E4900068 */  swc1       $ft4, 0x68($a0)
    /* 2EFF8 8002E3F8 C7A4000C */  lwc1       $ft0, 0xC($sp)
    /* 2EFFC 8002E3FC 46049180 */  add.s      $ft1, $ft5, $ft0
    /* 2F000 8002E400 E486006C */  swc1       $ft1, 0x6C($a0)
    /* 2F004 8002E404 8C780000 */  lw         $t8, 0x0($v1)
    /* 2F008 8002E408 27BD0010 */  addiu      $sp, $sp, 0x10
    /* 2F00C 8002E40C 03E00008 */  jr         $ra
    /* 2F010 8002E410 A70F002C */   sh        $t7, 0x2C($t8)
