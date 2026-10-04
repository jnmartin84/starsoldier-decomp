glabel func_80029F8C
    /* 2AB8C 80029F8C 3C05800A */  lui        $a1, %hi(D_800A0C20)
    /* 2AB90 80029F90 24A50C20 */  addiu      $a1, $a1, %lo(D_800A0C20)
    /* 2AB94 80029F94 8CA20000 */  lw         $v0, 0x0($a1)
    /* 2AB98 80029F98 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2AB9C 80029F9C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2ABA0 80029FA0 9043002E */  lbu        $v1, 0x2E($v0)
    /* 2ABA4 80029FA4 00803825 */  or         $a3, $a0, $zero
    /* 2ABA8 80029FA8 3C014348 */  lui        $at, (0x43480000 >> 16)
    /* 2ABAC 80029FAC 306E0001 */  andi       $t6, $v1, 0x1
    /* 2ABB0 80029FB0 11C00007 */  beqz       $t6, .L80029FD0
    /* 2ABB4 80029FB4 306FFFFE */   andi      $t7, $v1, 0xFFFE
    /* 2ABB8 80029FB8 A04F002E */  sb         $t7, 0x2E($v0)
    /* 2ABBC 80029FBC 8CB80000 */  lw         $t8, 0x0($a1)
    /* 2ABC0 80029FC0 44812000 */  mtc1       $at, $ft0
    /* 2ABC4 80029FC4 00000000 */  nop
    /* 2ABC8 80029FC8 E7040020 */  swc1       $ft0, 0x20($t8)
    /* 2ABCC 80029FCC 8CA20000 */  lw         $v0, 0x0($a1)
  .L80029FD0:
    /* 2ABD0 80029FD0 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 2ABD4 80029FD4 44814000 */  mtc1       $at, $ft2
    /* 2ABD8 80029FD8 C4460020 */  lwc1       $ft1, 0x20($v0)
    /* 2ABDC 80029FDC 44807000 */  mtc1       $zero, $fa1
    /* 2ABE0 80029FE0 3C0142C8 */  lui        $at, (0x42C80000 >> 16)
    /* 2ABE4 80029FE4 46083281 */  sub.s      $ft3, $ft1, $ft2
    /* 2ABE8 80029FE8 44818000 */  mtc1       $at, $ft4
    /* 2ABEC 80029FEC 2419FFFF */  addiu      $t9, $zero, -0x1
    /* 2ABF0 80029FF0 3C08800A */  lui        $t0, %hi(D_800A0C20)
    /* 2ABF4 80029FF4 E44A0020 */  swc1       $ft3, 0x20($v0)
    /* 2ABF8 80029FF8 8CA20000 */  lw         $v0, 0x0($a1)
    /* 2ABFC 80029FFC C4420020 */  lwc1       $fv1, 0x20($v0)
    /* 2AC00 8002A000 460E103C */  c.lt.s     $fv1, $fa1
    /* 2AC04 8002A004 00000000 */  nop
    /* 2AC08 8002A008 45020005 */  bc1fl      .L8002A020
    /* 2AC0C 8002A00C 4602703C */   c.lt.s    $fa1, $fv1
    /* 2AC10 8002A010 A459002C */  sh         $t9, 0x2C($v0)
    /* 2AC14 8002A014 8D080C20 */  lw         $t0, %lo(D_800A0C20)($t0)
    /* 2AC18 8002A018 C5020020 */  lwc1       $fv1, 0x20($t0)
    /* 2AC1C 8002A01C 4602703C */  c.lt.s     $fa1, $fv1
  .L8002A020:
    /* 2AC20 8002A020 00000000 */  nop
    /* 2AC24 8002A024 45020005 */  bc1fl      .L8002A03C
    /* 2AC28 8002A028 46007306 */   mov.s     $fa0, $fa1
    /* 2AC2C 8002A02C 46001306 */  mov.s      $fa0, $fv1
    /* 2AC30 8002A030 10000003 */  b          .L8002A040
    /* 2AC34 8002A034 46001006 */   mov.s     $fv0, $fv1
    /* 2AC38 8002A038 46007306 */  mov.s      $fa0, $fa1
  .L8002A03C:
    /* 2AC3C 8002A03C 46007006 */  mov.s      $fv0, $fa1
  .L8002A040:
    /* 2AC40 8002A040 46100001 */  sub.s      $fv0, $fv0, $ft4
    /* 2AC44 8002A044 44066000 */  mfc1       $a2, $fa0
    /* 2AC48 8002A048 460E003C */  c.lt.s     $fv0, $fa1
    /* 2AC4C 8002A04C 00000000 */  nop
    /* 2AC50 8002A050 45020003 */  bc1fl      .L8002A060
    /* 2AC54 8002A054 44050000 */   mfc1      $a1, $fv0
    /* 2AC58 8002A058 46007006 */  mov.s      $fv0, $fa1
    /* 2AC5C 8002A05C 44050000 */  mfc1       $a1, $fv0
  .L8002A060:
    /* 2AC60 8002A060 0C0092FF */  jal        func_80024BFC
    /* 2AC64 8002A064 24E40170 */   addiu     $a0, $a3, 0x170
    /* 2AC68 8002A068 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 2AC6C 8002A06C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2AC70 8002A070 03E00008 */  jr         $ra
    /* 2AC74 8002A074 00000000 */   nop
