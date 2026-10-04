glabel func_80027FC4
    /* 28BC4 80027FC4 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 28BC8 80027FC8 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 28BCC 80027FCC 3C01800B */  lui        $at, %hi(D_800ABC2E)
    /* 28BD0 80027FD0 A020BC2E */  sb         $zero, %lo(D_800ABC2E)($at)
    /* 28BD4 80027FD4 AFA00010 */  sw         $zero, 0x10($sp)
    /* 28BD8 80027FD8 24040001 */  addiu      $a0, $zero, 0x1
    /* 28BDC 80027FDC 24050010 */  addiu      $a1, $zero, 0x10
    /* 28BE0 80027FE0 00003025 */  or         $a2, $zero, $zero
    /* 28BE4 80027FE4 0C007E70 */  jal        func_8001F9C0
    /* 28BE8 80027FE8 00003825 */   or        $a3, $zero, $zero
    /* 28BEC 80027FEC 3C04007D */  lui        $a0, %hi(D_7CE180)
    /* 28BF0 80027FF0 3C05007D */  lui        $a1, %hi(D_7D4480)
    /* 28BF4 80027FF4 24A54480 */  addiu      $a1, $a1, %lo(D_7D4480)
    /* 28BF8 80027FF8 0C014E41 */  jal        func_80053904
    /* 28BFC 80027FFC 2484E180 */   addiu     $a0, $a0, %lo(D_7CE180)
    /* 28C00 80028000 3C03800B */  lui        $v1, %hi(D_800ABC10)
    /* 28C04 80028004 9463BC10 */  lhu        $v1, %lo(D_800ABC10)($v1)
    /* 28C08 80028008 3C01800B */  lui        $at, %hi(D_800ABC28)
    /* 28C0C 8002800C AC22BC28 */  sw         $v0, %lo(D_800ABC28)($at)
    /* 28C10 80028010 24010011 */  addiu      $at, $zero, 0x11
    /* 28C14 80028014 10610009 */  beq        $v1, $at, .L8002803C
    /* 28C18 80028018 240E0001 */   addiu     $t6, $zero, 0x1
    /* 28C1C 8002801C 24010012 */  addiu      $at, $zero, 0x12
    /* 28C20 80028020 10610009 */  beq        $v1, $at, .L80028048
    /* 28C24 80028024 240F0005 */   addiu     $t7, $zero, 0x5
    /* 28C28 80028028 24010013 */  addiu      $at, $zero, 0x13
    /* 28C2C 8002802C 10610009 */  beq        $v1, $at, .L80028054
    /* 28C30 80028030 24180019 */   addiu     $t8, $zero, 0x19
    /* 28C34 80028034 1000000A */  b          .L80028060
    /* 28C38 80028038 8FBF001C */   lw        $ra, 0x1C($sp)
  .L8002803C:
    /* 28C3C 8002803C 3C01800B */  lui        $at, %hi(D_800AB920)
    /* 28C40 80028040 10000006 */  b          .L8002805C
    /* 28C44 80028044 A42EB920 */   sh        $t6, %lo(D_800AB920)($at)
  .L80028048:
    /* 28C48 80028048 3C01800B */  lui        $at, %hi(D_800AB920)
    /* 28C4C 8002804C 10000003 */  b          .L8002805C
    /* 28C50 80028050 A42FB920 */   sh        $t7, %lo(D_800AB920)($at)
  .L80028054:
    /* 28C54 80028054 3C01800B */  lui        $at, %hi(D_800AB920)
    /* 28C58 80028058 A438B920 */  sh         $t8, %lo(D_800AB920)($at)
  .L8002805C:
    /* 28C5C 8002805C 8FBF001C */  lw         $ra, 0x1C($sp)
  .L80028060:
    /* 28C60 80028060 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 28C64 80028064 03E00008 */  jr         $ra
    /* 28C68 80028068 00000000 */   nop
