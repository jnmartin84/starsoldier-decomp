glabel func_8000B300
    /* BF00 8000B300 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* BF04 8000B304 AFBF0014 */  sw         $ra, 0x14($sp)
    /* BF08 8000B308 AFA40018 */  sw         $a0, 0x18($sp)
    /* BF0C 8000B30C 3C014000 */  lui        $at, (0x40000000 >> 16)
    /* BF10 8000B310 44813000 */  mtc1       $at, $ft1
    /* BF14 8000B314 C4A4001C */  lwc1       $ft0, 0x1C($a1)
    /* BF18 8000B318 44805000 */  mtc1       $zero, $ft3
    /* BF1C 8000B31C 00A03825 */  or         $a3, $a1, $zero
    /* BF20 8000B320 46062201 */  sub.s      $ft2, $ft0, $ft1
    /* BF24 8000B324 3C01BF80 */  lui        $at, (0xBF800000 >> 16)
    /* BF28 8000B328 E4A8001C */  swc1       $ft2, 0x1C($a1)
    /* BF2C 8000B32C C4A0001C */  lwc1       $fv0, 0x1C($a1)
    /* BF30 8000B330 460A003C */  c.lt.s     $fv0, $ft3
    /* BF34 8000B334 00000000 */  nop
    /* BF38 8000B338 45020005 */  bc1fl      .L8000B350
    /* BF3C 8000B33C C4E40020 */   lwc1      $ft0, 0x20($a3)
    /* BF40 8000B340 44818000 */  mtc1       $at, $ft4
    /* BF44 8000B344 1000000C */  b          .L8000B378
    /* BF48 8000B348 E4B0001C */   swc1      $ft4, 0x1C($a1)
    /* BF4C 8000B34C C4E40020 */  lwc1       $ft0, 0x20($a3)
  .L8000B350:
    /* BF50 8000B350 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* BF54 8000B354 44819000 */  mtc1       $at, $ft5
    /* BF58 8000B358 46040183 */  div.s      $ft1, $fv0, $ft0
    /* BF5C 8000B35C 8FA40018 */  lw         $a0, 0x18($sp)
    /* BF60 8000B360 80E50000 */  lb         $a1, 0x0($a3)
    /* BF64 8000B364 24840170 */  addiu      $a0, $a0, 0x170
    /* BF68 8000B368 46069201 */  sub.s      $ft2, $ft5, $ft1
    /* BF6C 8000B36C 44064000 */  mfc1       $a2, $ft2
    /* BF70 8000B370 0C0090C9 */  jal        func_80024324
    /* BF74 8000B374 00000000 */   nop
  .L8000B378:
    /* BF78 8000B378 8FBF0014 */  lw         $ra, 0x14($sp)
    /* BF7C 8000B37C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* BF80 8000B380 03E00008 */  jr         $ra
    /* BF84 8000B384 00000000 */   nop
