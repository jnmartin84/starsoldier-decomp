glabel func_8000F75C
    /* 1035C 8000F75C 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 10360 8000F760 AFB00018 */  sw         $s0, 0x18($sp)
    /* 10364 8000F764 3C108009 */  lui        $s0, %hi(D_800899D0)
    /* 10368 8000F768 261099D0 */  addiu      $s0, $s0, %lo(D_800899D0)
    /* 1036C 8000F76C AFBF001C */  sw         $ra, 0x1C($sp)
    /* 10370 8000F770 3C058009 */  lui        $a1, %hi(D_80089A4C)
    /* 10374 8000F774 24A59A4C */  addiu      $a1, $a1, %lo(D_80089A4C)
    /* 10378 8000F778 0C0171DC */  jal        osPfsIsPlug
    /* 1037C 8000F77C 02002025 */   or        $a0, $s0, $zero
    /* 10380 8000F780 920E007C */  lbu        $t6, 0x7C($s0)
    /* 10384 8000F784 A200007D */  sb         $zero, 0x7D($s0)
    /* 10388 8000F788 02002025 */  or         $a0, $s0, $zero
    /* 1038C 8000F78C 31CF0001 */  andi       $t7, $t6, 0x1
    /* 10390 8000F790 15E00005 */  bnez       $t7, .L8000F7A8
    /* 10394 8000F794 3C058009 */   lui       $a1, %hi(D_80089A50)
    /* 10398 8000F798 24180001 */  addiu      $t8, $zero, 0x1
    /* 1039C 8000F79C 3C018009 */  lui        $at, %hi(D_80089AB8)
    /* 103A0 8000F7A0 10000016 */  b          .L8000F7FC
    /* 103A4 8000F7A4 AC389AB8 */   sw        $t8, %lo(D_80089AB8)($at)
  .L8000F7A8:
    /* 103A8 8000F7A8 24A59A50 */  addiu      $a1, $a1, %lo(D_80089A50)
    /* 103AC 8000F7AC 0C0172AC */  jal        func_8005CAB0
    /* 103B0 8000F7B0 00003025 */   or        $a2, $zero, $zero
    /* 103B4 8000F7B4 3C018009 */  lui        $at, %hi(D_80089AB8)
    /* 103B8 8000F7B8 10400010 */  beqz       $v0, .L8000F7FC
    /* 103BC 8000F7BC AC229AB8 */   sw        $v0, %lo(D_80089AB8)($at)
    /* 103C0 8000F7C0 3C058009 */  lui        $a1, %hi(D_80089A50)
    /* 103C4 8000F7C4 24A59A50 */  addiu      $a1, $a1, %lo(D_80089A50)
    /* 103C8 8000F7C8 02002025 */  or         $a0, $s0, $zero
    /* 103CC 8000F7CC 0C017185 */  jal        func_8005C614
    /* 103D0 8000F7D0 00003025 */   or        $a2, $zero, $zero
    /* 103D4 8000F7D4 5440000A */  bnel       $v0, $zero, .L8000F800
    /* 103D8 8000F7D8 8FBF001C */   lw        $ra, 0x1C($sp)
    /* 103DC 8000F7DC 9219007D */  lbu        $t9, 0x7D($s0)
    /* 103E0 8000F7E0 3C018009 */  lui        $at, %hi(D_80089AB8)
    /* 103E4 8000F7E4 24090063 */  addiu      $t1, $zero, 0x63
    /* 103E8 8000F7E8 37280001 */  ori        $t0, $t9, 0x1
    /* 103EC 8000F7EC A208007D */  sb         $t0, 0x7D($s0)
    /* 103F0 8000F7F0 AC299AB8 */  sw         $t1, %lo(D_80089AB8)($at)
    /* 103F4 8000F7F4 A0209ABC */  sb         $zero, %lo(D_80089ABC)($at)
    /* 103F8 8000F7F8 A0209ABE */  sb         $zero, %lo(D_80089ABE)($at)
  .L8000F7FC:
    /* 103FC 8000F7FC 8FBF001C */  lw         $ra, 0x1C($sp)
  .L8000F800:
    /* 10400 8000F800 8FB00018 */  lw         $s0, 0x18($sp)
    /* 10404 8000F804 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 10408 8000F808 03E00008 */  jr         $ra
    /* 1040C 8000F80C 00000000 */   nop
