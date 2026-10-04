glabel func_8002EFA8
    /* 2FBA8 8002EFA8 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 2FBAC 8002EFAC 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2FBB0 8002EFB0 8C630C20 */  lw         $v1, %lo(D_800A0C20)($v1)
    /* 2FBB4 8002EFB4 AFBF0024 */  sw         $ra, 0x24($sp)
    /* 2FBB8 8002EFB8 AFB20020 */  sw         $s2, 0x20($sp)
    /* 2FBBC 8002EFBC AFB1001C */  sw         $s1, 0x1C($sp)
    /* 2FBC0 8002EFC0 AFB00018 */  sw         $s0, 0x18($sp)
    /* 2FBC4 8002EFC4 9062002E */  lbu        $v0, 0x2E($v1)
    /* 2FBC8 8002EFC8 00809025 */  or         $s2, $a0, $zero
    /* 2FBCC 8002EFCC 304E0001 */  andi       $t6, $v0, 0x1
    /* 2FBD0 8002EFD0 11C0007E */  beqz       $t6, .L8002F1CC
    /* 2FBD4 8002EFD4 304FFFFE */   andi      $t7, $v0, 0xFFFE
    /* 2FBD8 8002EFD8 A06F002E */  sb         $t7, 0x2E($v1)
    /* 2FBDC 8002EFDC 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2FBE0 8002EFE0 8C630C20 */  lw         $v1, %lo(D_800A0C20)($v1)
    /* 2FBE4 8002EFE4 8C640000 */  lw         $a0, 0x0($v1)
    /* 2FBE8 8002EFE8 24980004 */  addiu      $t8, $a0, 0x4
    /* 2FBEC 8002EFEC 0C00A4F0 */  jal        func_800293C0
    /* 2FBF0 8002EFF0 AC780000 */   sw        $t8, 0x0($v1)
    /* 2FBF4 8002EFF4 00402025 */  or         $a0, $v0, $zero
    /* 2FBF8 8002EFF8 0C00A4D0 */  jal        func_80029340
    /* 2FBFC 8002EFFC 8E450004 */   lw        $a1, 0x4($s2)
    /* 2FC00 8002F000 00408825 */  or         $s1, $v0, $zero
    /* 2FC04 8002F004 02402025 */  or         $a0, $s2, $zero
    /* 2FC08 8002F008 0C00A4F2 */  jal        func_800293C8
    /* 2FC0C 8002F00C 24050030 */   addiu     $a1, $zero, 0x30
    /* 2FC10 8002F010 3C19800A */  lui        $t9, %hi(D_800A0C20)
    /* 2FC14 8002F014 8F390C20 */  lw         $t9, %lo(D_800A0C20)($t9)
    /* 2FC18 8002F018 4449F800 */  cfc1       $t1, $31
    /* 2FC1C 8002F01C 240A0001 */  addiu      $t2, $zero, 0x1
    /* 2FC20 8002F020 8F280000 */  lw         $t0, 0x0($t9)
    /* 2FC24 8002F024 44CAF800 */  ctc1       $t2, $31
    /* 2FC28 8002F028 00408025 */  or         $s0, $v0, $zero
    /* 2FC2C 8002F02C C5040000 */  lwc1       $ft0, 0x0($t0)
    /* 2FC30 8002F030 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2FC34 8002F034 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2FC38 8002F038 460021A4 */  cvt.w.s    $ft1, $ft0
    /* 2FC3C 8002F03C 444AF800 */  cfc1       $t2, $31
    /* 2FC40 8002F040 00000000 */  nop
    /* 2FC44 8002F044 314A0078 */  andi       $t2, $t2, 0x78
    /* 2FC48 8002F048 51400013 */  beql       $t2, $zero, .L8002F098
    /* 2FC4C 8002F04C 440A3000 */   mfc1      $t2, $ft1
    /* 2FC50 8002F050 44813000 */  mtc1       $at, $ft1
    /* 2FC54 8002F054 240A0001 */  addiu      $t2, $zero, 0x1
    /* 2FC58 8002F058 46062181 */  sub.s      $ft1, $ft0, $ft1
    /* 2FC5C 8002F05C 44CAF800 */  ctc1       $t2, $31
    /* 2FC60 8002F060 00000000 */  nop
    /* 2FC64 8002F064 460031A4 */  cvt.w.s    $ft1, $ft1
    /* 2FC68 8002F068 444AF800 */  cfc1       $t2, $31
    /* 2FC6C 8002F06C 00000000 */  nop
    /* 2FC70 8002F070 314A0078 */  andi       $t2, $t2, 0x78
    /* 2FC74 8002F074 15400005 */  bnez       $t2, .L8002F08C
    /* 2FC78 8002F078 00000000 */   nop
    /* 2FC7C 8002F07C 440A3000 */  mfc1       $t2, $ft1
    /* 2FC80 8002F080 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2FC84 8002F084 10000007 */  b          .L8002F0A4
    /* 2FC88 8002F088 01415025 */   or        $t2, $t2, $at
  .L8002F08C:
    /* 2FC8C 8002F08C 10000005 */  b          .L8002F0A4
    /* 2FC90 8002F090 240AFFFF */   addiu     $t2, $zero, -0x1
    /* 2FC94 8002F094 440A3000 */  mfc1       $t2, $ft1
  .L8002F098:
    /* 2FC98 8002F098 00000000 */  nop
    /* 2FC9C 8002F09C 0540FFFB */  bltz       $t2, .L8002F08C
    /* 2FCA0 8002F0A0 00000000 */   nop
  .L8002F0A4:
    /* 2FCA4 8002F0A4 A04A002C */  sb         $t2, 0x2C($v0)
    /* 2FCA8 8002F0A8 8C630C20 */  lw         $v1, %lo(D_800A0C20)($v1)
    /* 2FCAC 8002F0AC 3C0D800A */  lui        $t5, %hi(D_800A0C20)
    /* 2FCB0 8002F0B0 44C9F800 */  ctc1       $t1, $31
    /* 2FCB4 8002F0B4 8C6B0000 */  lw         $t3, 0x0($v1)
    /* 2FCB8 8002F0B8 24180001 */  addiu      $t8, $zero, 0x1
    /* 2FCBC 8002F0BC 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 2FCC0 8002F0C0 256C0004 */  addiu      $t4, $t3, 0x4
    /* 2FCC4 8002F0C4 AC6C0000 */  sw         $t4, 0x0($v1)
    /* 2FCC8 8002F0C8 8DAD0C20 */  lw         $t5, %lo(D_800A0C20)($t5)
    /* 2FCCC 8002F0CC 444FF800 */  cfc1       $t7, $31
    /* 2FCD0 8002F0D0 44D8F800 */  ctc1       $t8, $31
    /* 2FCD4 8002F0D4 8DAE0000 */  lw         $t6, 0x0($t5)
    /* 2FCD8 8002F0D8 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2FCDC 8002F0DC C5C80000 */  lwc1       $ft2, 0x0($t6)
    /* 2FCE0 8002F0E0 460042A4 */  cvt.w.s    $ft3, $ft2
    /* 2FCE4 8002F0E4 4458F800 */  cfc1       $t8, $31
    /* 2FCE8 8002F0E8 00000000 */  nop
    /* 2FCEC 8002F0EC 33180078 */  andi       $t8, $t8, 0x78
    /* 2FCF0 8002F0F0 53000013 */  beql       $t8, $zero, .L8002F140
    /* 2FCF4 8002F0F4 44185000 */   mfc1      $t8, $ft3
    /* 2FCF8 8002F0F8 44815000 */  mtc1       $at, $ft3
    /* 2FCFC 8002F0FC 24180001 */  addiu      $t8, $zero, 0x1
    /* 2FD00 8002F100 460A4281 */  sub.s      $ft3, $ft2, $ft3
    /* 2FD04 8002F104 44D8F800 */  ctc1       $t8, $31
    /* 2FD08 8002F108 00000000 */  nop
    /* 2FD0C 8002F10C 460052A4 */  cvt.w.s    $ft3, $ft3
    /* 2FD10 8002F110 4458F800 */  cfc1       $t8, $31
    /* 2FD14 8002F114 00000000 */  nop
    /* 2FD18 8002F118 33180078 */  andi       $t8, $t8, 0x78
    /* 2FD1C 8002F11C 17000005 */  bnez       $t8, .L8002F134
    /* 2FD20 8002F120 00000000 */   nop
    /* 2FD24 8002F124 44185000 */  mfc1       $t8, $ft3
    /* 2FD28 8002F128 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 2FD2C 8002F12C 10000007 */  b          .L8002F14C
    /* 2FD30 8002F130 0301C025 */   or        $t8, $t8, $at
  .L8002F134:
    /* 2FD34 8002F134 10000005 */  b          .L8002F14C
    /* 2FD38 8002F138 2418FFFF */   addiu     $t8, $zero, -0x1
    /* 2FD3C 8002F13C 44185000 */  mfc1       $t8, $ft3
  .L8002F140:
    /* 2FD40 8002F140 00000000 */  nop
    /* 2FD44 8002F144 0700FFFB */  bltz       $t8, .L8002F134
    /* 2FD48 8002F148 00000000 */   nop
  .L8002F14C:
    /* 2FD4C 8002F14C A058002D */  sb         $t8, 0x2D($v0)
    /* 2FD50 8002F150 8C630C20 */  lw         $v1, %lo(D_800A0C20)($v1)
    /* 2FD54 8002F154 44CFF800 */  ctc1       $t7, $31
    /* 2FD58 8002F158 00402025 */  or         $a0, $v0, $zero
    /* 2FD5C 8002F15C 8C790000 */  lw         $t9, 0x0($v1)
    /* 2FD60 8002F160 02202825 */  or         $a1, $s1, $zero
    /* 2FD64 8002F164 24060028 */  addiu      $a2, $zero, 0x28
    /* 2FD68 8002F168 27280004 */  addiu      $t0, $t9, 0x4
    /* 2FD6C 8002F16C AC680000 */  sw         $t0, 0x0($v1)
    /* 2FD70 8002F170 86290006 */  lh         $t1, 0x6($s1)
    /* 2FD74 8002F174 A4400028 */  sh         $zero, 0x28($v0)
    /* 2FD78 8002F178 0C016E78 */  jal        memcpy
    /* 2FD7C 8002F17C A449002A */   sh        $t1, 0x2A($v0)
    /* 2FD80 8002F180 920A002C */  lbu        $t2, 0x2C($s0)
    /* 2FD84 8002F184 3C0F800A */  lui        $t7, %hi(D_800A0C30)
    /* 2FD88 8002F188 25EF0C30 */  addiu      $t7, $t7, %lo(D_800A0C30)
    /* 2FD8C 8002F18C 11400007 */  beqz       $t2, .L8002F1AC
    /* 2FD90 8002F190 25F8008C */   addiu     $t8, $t7, 0x8C
    /* 2FD94 8002F194 8E410094 */  lw         $at, 0x94($s2)
    /* 2FD98 8002F198 AE010014 */  sw         $at, 0x14($s0)
    /* 2FD9C 8002F19C 8E4C0098 */  lw         $t4, 0x98($s2)
    /* 2FDA0 8002F1A0 AE0C0018 */  sw         $t4, 0x18($s0)
    /* 2FDA4 8002F1A4 8E41009C */  lw         $at, 0x9C($s2)
    /* 2FDA8 8002F1A8 AE01001C */  sw         $at, 0x1C($s0)
  .L8002F1AC:
    /* 2FDAC 8002F1AC 8E2D0024 */  lw         $t5, 0x24($s1)
    /* 2FDB0 8002F1B0 31AE0004 */  andi       $t6, $t5, 0x4
    /* 2FDB4 8002F1B4 11C00005 */  beqz       $t6, .L8002F1CC
    /* 2FDB8 8002F1B8 00000000 */   nop
    /* 2FDBC 8002F1BC 12580003 */  beq        $s2, $t8, .L8002F1CC
    /* 2FDC0 8002F1C0 00000000 */   nop
    /* 2FDC4 8002F1C4 86590166 */  lh         $t9, 0x166($s2)
    /* 2FDC8 8002F1C8 A6190022 */  sh         $t9, 0x22($s0)
  .L8002F1CC:
    /* 2FDCC 8002F1CC 3C03800B */  lui        $v1, %hi(D_800A94B0)
    /* 2FDD0 8002F1D0 246394B0 */  addiu      $v1, $v1, %lo(D_800A94B0)
    /* 2FDD4 8002F1D4 9462004E */  lhu        $v0, 0x4E($v1)
    /* 2FDD8 8002F1D8 8E500000 */  lw         $s0, 0x0($s2)
    /* 2FDDC 8002F1DC 30480200 */  andi       $t0, $v0, 0x200
    /* 2FDE0 8002F1E0 11000006 */  beqz       $t0, .L8002F1FC
    /* 2FDE4 8002F1E4 30490010 */   andi      $t1, $v0, 0x10
    /* 2FDE8 8002F1E8 11200004 */  beqz       $t1, .L8002F1FC
    /* 2FDEC 8002F1EC 240A0064 */   addiu     $t2, $zero, 0x64
    /* 2FDF0 8002F1F0 240BFFFF */  addiu      $t3, $zero, -0x1
    /* 2FDF4 8002F1F4 A60A0028 */  sh         $t2, 0x28($s0)
    /* 2FDF8 8002F1F8 A60B002A */  sh         $t3, 0x2A($s0)
  .L8002F1FC:
    /* 2FDFC 8002F1FC 860C0028 */  lh         $t4, 0x28($s0)
    /* 2FE00 8002F200 258DFFFE */  addiu      $t5, $t4, -0x2
    /* 2FE04 8002F204 A60D0028 */  sh         $t5, 0x28($s0)
    /* 2FE08 8002F208 860E0028 */  lh         $t6, 0x28($s0)
    /* 2FE0C 8002F20C 05C1004F */  bgez       $t6, .L8002F34C
  .L8002F210:
    /* 2FE10 8002F210 3C03800B */   lui       $v1, %hi(D_800A94B0)
    /* 2FE14 8002F214 246394B0 */  addiu      $v1, $v1, %lo(D_800A94B0)
    /* 2FE18 8002F218 9462004E */  lhu        $v0, 0x4E($v1)
    /* 2FE1C 8002F21C 304F0200 */  andi       $t7, $v0, 0x200
    /* 2FE20 8002F220 11E00007 */  beqz       $t7, .L8002F240
    /* 2FE24 8002F224 30580010 */   andi      $t8, $v0, 0x10
    /* 2FE28 8002F228 13000005 */  beqz       $t8, .L8002F240
    /* 2FE2C 8002F22C 24190064 */   addiu     $t9, $zero, 0x64
    /* 2FE30 8002F230 2408FFFF */  addiu      $t0, $zero, -0x1
    /* 2FE34 8002F234 A6190028 */  sh         $t9, 0x28($s0)
    /* 2FE38 8002F238 10000044 */  b          .L8002F34C
    /* 2FE3C 8002F23C A608002A */   sh        $t0, 0x2A($s0)
  .L8002F240:
    /* 2FE40 8002F240 0C0061E7 */  jal        func_8001879C
    /* 2FE44 8002F244 02002025 */   or        $a0, $s0, $zero
    /* 2FE48 8002F248 14400004 */  bnez       $v0, .L8002F25C
    /* 2FE4C 8002F24C 00408825 */   or        $s1, $v0, $zero
    /* 2FE50 8002F250 86090020 */  lh         $t1, 0x20($s0)
    /* 2FE54 8002F254 1000003D */  b          .L8002F34C
    /* 2FE58 8002F258 A6090028 */   sh        $t1, 0x28($s0)
  .L8002F25C:
    /* 2FE5C 8002F25C 920A002C */  lbu        $t2, 0x2C($s0)
    /* 2FE60 8002F260 51400013 */  beql       $t2, $zero, .L8002F2B0
    /* 2FE64 8002F264 8E590010 */   lw        $t9, 0x10($s2)
    /* 2FE68 8002F268 8E4B0158 */  lw         $t3, 0x158($s2)
    /* 2FE6C 8002F26C 000B6180 */  sll        $t4, $t3, 6
    /* 2FE70 8002F270 05830009 */  bgezl      $t4, .L8002F298
    /* 2FE74 8002F274 8E410064 */   lw        $at, 0x64($s2)
    /* 2FE78 8002F278 8E410070 */  lw         $at, 0x70($s2)
    /* 2FE7C 8002F27C AC410064 */  sw         $at, 0x64($v0)
    /* 2FE80 8002F280 8E4E0074 */  lw         $t6, 0x74($s2)
    /* 2FE84 8002F284 AC4E0068 */  sw         $t6, 0x68($v0)
    /* 2FE88 8002F288 8E410078 */  lw         $at, 0x78($s2)
    /* 2FE8C 8002F28C 10000007 */  b          .L8002F2AC
    /* 2FE90 8002F290 AC41006C */   sw        $at, 0x6C($v0)
    /* 2FE94 8002F294 8E410064 */  lw         $at, 0x64($s2)
  .L8002F298:
    /* 2FE98 8002F298 AC410064 */  sw         $at, 0x64($v0)
    /* 2FE9C 8002F29C 8E580068 */  lw         $t8, 0x68($s2)
    /* 2FEA0 8002F2A0 AC580068 */  sw         $t8, 0x68($v0)
    /* 2FEA4 8002F2A4 8E41006C */  lw         $at, 0x6C($s2)
    /* 2FEA8 8002F2A8 AC41006C */  sw         $at, 0x6C($v0)
  .L8002F2AC:
    /* 2FEAC 8002F2AC 8E590010 */  lw         $t9, 0x10($s2)
  .L8002F2B0:
    /* 2FEB0 8002F2B0 53200003 */  beql       $t9, $zero, .L8002F2C0
    /* 2FEB4 8002F2B4 9208002D */   lbu       $t0, 0x2D($s0)
    /* 2FEB8 8002F2B8 AC52001C */  sw         $s2, 0x1C($v0)
    /* 2FEBC 8002F2BC 9208002D */  lbu        $t0, 0x2D($s0)
  .L8002F2C0:
    /* 2FEC0 8002F2C0 51000008 */  beql       $t0, $zero, .L8002F2E4
    /* 2FEC4 8002F2C4 8E4B0158 */   lw        $t3, 0x158($s2)
    /* 2FEC8 8002F2C8 8E490020 */  lw         $t1, 0x20($s2)
    /* 2FECC 8002F2CC 02402025 */  or         $a0, $s2, $zero
    /* 2FED0 8002F2D0 51200004 */  beql       $t1, $zero, .L8002F2E4
    /* 2FED4 8002F2D4 8E4B0158 */   lw        $t3, 0x158($s2)
    /* 2FED8 8002F2D8 0C006219 */  jal        func_80018864
    /* 2FEDC 8002F2DC 02202825 */   or        $a1, $s1, $zero
    /* 2FEE0 8002F2E0 8E4B0158 */  lw         $t3, 0x158($s2)
  .L8002F2E4:
    /* 2FEE4 8002F2E4 8E2A0158 */  lw         $t2, 0x158($s1)
    /* 2FEE8 8002F2E8 316C0040 */  andi       $t4, $t3, 0x40
    /* 2FEEC 8002F2EC 014C6825 */  or         $t5, $t2, $t4
    /* 2FEF0 8002F2F0 AE2D0158 */  sw         $t5, 0x158($s1)
    /* 2FEF4 8002F2F4 860F002A */  lh         $t7, 0x2A($s0)
    /* 2FEF8 8002F2F8 860E0006 */  lh         $t6, 0x6($s0)
    /* 2FEFC 8002F2FC 01CFC023 */  subu       $t8, $t6, $t7
    /* 2FF00 8002F300 A238034C */  sb         $t8, 0x34C($s1)
    /* 2FF04 8002F304 8619002A */  lh         $t9, 0x2A($s0)
    /* 2FF08 8002F308 2728FFFF */  addiu      $t0, $t9, -0x1
    /* 2FF0C 8002F30C A608002A */  sh         $t0, 0x2A($s0)
    /* 2FF10 8002F310 8609002A */  lh         $t1, 0x2A($s0)
    /* 2FF14 8002F314 59200005 */  blezl      $t1, .L8002F32C
    /* 2FF18 8002F318 240AFFFF */   addiu     $t2, $zero, -0x1
    /* 2FF1C 8002F31C 860B0020 */  lh         $t3, 0x20($s0)
    /* 2FF20 8002F320 10000004 */  b          .L8002F334
    /* 2FF24 8002F324 A60B0028 */   sh        $t3, 0x28($s0)
    /* 2FF28 8002F328 240AFFFF */  addiu      $t2, $zero, -0x1
  .L8002F32C:
    /* 2FF2C 8002F32C 10000007 */  b          .L8002F34C
    /* 2FF30 8002F330 A60A002A */   sh        $t2, 0x2A($s0)
  .L8002F334:
    /* 2FF34 8002F334 860C0028 */  lh         $t4, 0x28($s0)
    /* 2FF38 8002F338 258DFFFE */  addiu      $t5, $t4, -0x2
    /* 2FF3C 8002F33C A60D0028 */  sh         $t5, 0x28($s0)
    /* 2FF40 8002F340 860E0028 */  lh         $t6, 0x28($s0)
    /* 2FF44 8002F344 05C0FFB2 */  bltz       $t6, .L8002F210
    /* 2FF48 8002F348 00000000 */   nop
  .L8002F34C:
    /* 2FF4C 8002F34C 860F002A */  lh         $t7, 0x2A($s0)
    /* 2FF50 8002F350 2401FFFF */  addiu      $at, $zero, -0x1
    /* 2FF54 8002F354 55E10008 */  bnel       $t7, $at, .L8002F378
    /* 2FF58 8002F358 8FBF0024 */   lw        $ra, 0x24($sp)
    /* 2FF5C 8002F35C 0C00A4FD */  jal        func_800293F4
    /* 2FF60 8002F360 02402025 */   or        $a0, $s2, $zero
    /* 2FF64 8002F364 3C19800A */  lui        $t9, %hi(D_800A0C20)
    /* 2FF68 8002F368 8F390C20 */  lw         $t9, %lo(D_800A0C20)($t9)
    /* 2FF6C 8002F36C 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 2FF70 8002F370 A738002C */  sh         $t8, 0x2C($t9)
    /* 2FF74 8002F374 8FBF0024 */  lw         $ra, 0x24($sp)
  .L8002F378:
    /* 2FF78 8002F378 8FB00018 */  lw         $s0, 0x18($sp)
    /* 2FF7C 8002F37C 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 2FF80 8002F380 8FB20020 */  lw         $s2, 0x20($sp)
    /* 2FF84 8002F384 03E00008 */  jr         $ra
    /* 2FF88 8002F388 27BD0028 */   addiu     $sp, $sp, 0x28
