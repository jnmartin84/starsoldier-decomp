glabel func_8002DDFC
    /* 2E9FC 8002DDFC 8C810094 */  lw         $at, 0x94($a0)
    /* 2EA00 8002DE00 27BDFFF0 */  addiu      $sp, $sp, -0x10
    /* 2EA04 8002DE04 27AE0004 */  addiu      $t6, $sp, 0x4
    /* 2EA08 8002DE08 ADC10000 */  sw         $at, 0x0($t6)
    /* 2EA0C 8002DE0C 8C990098 */  lw         $t9, 0x98($a0)
    /* 2EA10 8002DE10 ADD90004 */  sw         $t9, 0x4($t6)
    /* 2EA14 8002DE14 8C81009C */  lw         $at, 0x9C($a0)
    /* 2EA18 8002DE18 ADC10008 */  sw         $at, 0x8($t6)
    /* 2EA1C 8002DE1C 8C880158 */  lw         $t0, 0x158($a0)
    /* 2EA20 8002DE20 C7A40004 */  lwc1       $ft0, 0x4($sp)
    /* 2EA24 8002DE24 31090040 */  andi       $t1, $t0, 0x40
    /* 2EA28 8002DE28 51200004 */  beql       $t1, $zero, .L8002DE3C
    /* 2EA2C 8002DE2C 808A034C */   lb        $t2, 0x34C($a0)
    /* 2EA30 8002DE30 46002187 */  neg.s      $ft1, $ft0
    /* 2EA34 8002DE34 E7A60004 */  swc1       $ft1, 0x4($sp)
    /* 2EA38 8002DE38 808A034C */  lb         $t2, 0x34C($a0)
  .L8002DE3C:
    /* 2EA3C 8002DE3C C7B00004 */  lwc1       $ft4, 0x4($sp)
    /* 2EA40 8002DE40 C48A0064 */  lwc1       $ft3, 0x64($a0)
    /* 2EA44 8002DE44 448A4000 */  mtc1       $t2, $ft2
    /* 2EA48 8002DE48 C4860068 */  lwc1       $ft1, 0x68($a0)
    /* 2EA4C 8002DE4C 3C0C800A */  lui        $t4, %hi(D_800A0C20)
    /* 2EA50 8002DE50 46804020 */  cvt.s.w    $fv0, $ft2
    /* 2EA54 8002DE54 240BFFFF */  addiu      $t3, $zero, -0x1
    /* 2EA58 8002DE58 46100482 */  mul.s      $ft5, $fv0, $ft4
    /* 2EA5C 8002DE5C 46125100 */  add.s      $ft0, $ft3, $ft5
    /* 2EA60 8002DE60 C492006C */  lwc1       $ft5, 0x6C($a0)
    /* 2EA64 8002DE64 E4840064 */  swc1       $ft0, 0x64($a0)
    /* 2EA68 8002DE68 C7A80008 */  lwc1       $ft2, 0x8($sp)
    /* 2EA6C 8002DE6C 46080402 */  mul.s      $ft4, $fv0, $ft2
    /* 2EA70 8002DE70 46103280 */  add.s      $ft3, $ft1, $ft4
    /* 2EA74 8002DE74 E48A0068 */  swc1       $ft3, 0x68($a0)
    /* 2EA78 8002DE78 C7A4000C */  lwc1       $ft0, 0xC($sp)
    /* 2EA7C 8002DE7C 46040202 */  mul.s      $ft2, $fv0, $ft0
    /* 2EA80 8002DE80 46089180 */  add.s      $ft1, $ft5, $ft2
    /* 2EA84 8002DE84 E486006C */  swc1       $ft1, 0x6C($a0)
    /* 2EA88 8002DE88 8D8C0C20 */  lw         $t4, %lo(D_800A0C20)($t4)
    /* 2EA8C 8002DE8C 27BD0010 */  addiu      $sp, $sp, 0x10
    /* 2EA90 8002DE90 03E00008 */  jr         $ra
    /* 2EA94 8002DE94 A58B002C */   sh        $t3, 0x2C($t4)
