glabel func_80009ED8
    /* AAD8 80009ED8 3C068009 */  lui        $a2, %hi(D_80089138)
    /* AADC 80009EDC 8CC69138 */  lw         $a2, %lo(D_80089138)($a2)
    /* AAE0 80009EE0 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* AAE4 80009EE4 AFBF001C */  sw         $ra, 0x1C($sp)
    /* AAE8 80009EE8 AFA40020 */  sw         $a0, 0x20($sp)
    /* AAEC 80009EEC 8CCF0000 */  lw         $t7, 0x0($a2)
    /* AAF0 80009EF0 8CCE0004 */  lw         $t6, 0x4($a2)
    /* AAF4 80009EF4 8CD90008 */  lw         $t9, 0x8($a2)
    /* AAF8 80009EF8 3C038009 */  lui        $v1, %hi(D_80088DB0)
    /* AAFC 80009EFC 01CFC023 */  subu       $t8, $t6, $t7
    /* AB00 80009F00 03384023 */  subu       $t0, $t9, $t8
    /* AB04 80009F04 0104082A */  slt        $at, $t0, $a0
    /* AB08 80009F08 10200006 */  beqz       $at, .L80009F24
    /* AB0C 80009F0C 24638DB0 */   addiu     $v1, $v1, %lo(D_80088DB0)
    /* AB10 80009F10 8C6A0000 */  lw         $t2, 0x0($v1)
    /* AB14 80009F14 00001025 */  or         $v0, $zero, $zero
    /* AB18 80009F18 354B0001 */  ori        $t3, $t2, 0x1
    /* AB1C 80009F1C 10000007 */  b          .L80009F3C
    /* AB20 80009F20 AC6B0000 */   sw        $t3, 0x0($v1)
  .L80009F24:
    /* AB24 80009F24 8FAC0020 */  lw         $t4, 0x20($sp)
    /* AB28 80009F28 00002025 */  or         $a0, $zero, $zero
    /* AB2C 80009F2C 00002825 */  or         $a1, $zero, $zero
    /* AB30 80009F30 24070001 */  addiu      $a3, $zero, 0x1
    /* AB34 80009F34 0C016BB4 */  jal        alHeapDBAlloc
    /* AB38 80009F38 AFAC0010 */   sw        $t4, 0x10($sp)
  .L80009F3C:
    /* AB3C 80009F3C 8FBF001C */  lw         $ra, 0x1C($sp)
    /* AB40 80009F40 27BD0020 */  addiu      $sp, $sp, 0x20
    /* AB44 80009F44 03E00008 */  jr         $ra
    /* AB48 80009F48 00000000 */   nop
