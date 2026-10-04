glabel func_8002CFA4
    /* 2DBA4 8002CFA4 3C03800A */  lui        $v1, %hi(D_800A0C20)
    /* 2DBA8 8002CFA8 8C630C20 */  lw         $v1, %lo(D_800A0C20)($v1)
    /* 2DBAC 8002CFAC 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 2DBB0 8002CFB0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 2DBB4 8002CFB4 AFA40018 */  sw         $a0, 0x18($sp)
    /* 2DBB8 8002CFB8 9062002E */  lbu        $v0, 0x2E($v1)
    /* 2DBBC 8002CFBC 3C18800B */  lui        $t8, %hi(D_800A9C70)
    /* 2DBC0 8002CFC0 3C19800B */  lui        $t9, %hi(D_800A9C74)
    /* 2DBC4 8002CFC4 304E0001 */  andi       $t6, $v0, 0x1
    /* 2DBC8 8002CFC8 11C00008 */  beqz       $t6, .L8002CFEC
    /* 2DBCC 8002CFCC 240CFFFF */   addiu     $t4, $zero, -0x1
    /* 2DBD0 8002CFD0 304FFFFE */  andi       $t7, $v0, 0xFFFE
    /* 2DBD4 8002CFD4 A06F002E */  sb         $t7, 0x2E($v1)
    /* 2DBD8 8002CFD8 24040000 */  addiu      $a0, $zero, 0x0
    /* 2DBDC 8002CFDC 0C017538 */  jal        osSetTime
    /* 2DBE0 8002CFE0 24050000 */   addiu     $a1, $zero, 0x0
    /* 2DBE4 8002CFE4 1000000E */  b          .L8002D020
    /* 2DBE8 8002CFE8 8FBF0014 */   lw        $ra, 0x14($sp)
  .L8002CFEC:
    /* 2DBEC 8002CFEC 3C02800B */  lui        $v0, %hi(D_800A94B0)
    /* 2DBF0 8002CFF0 244294B0 */  addiu      $v0, $v0, %lo(D_800A94B0)
    /* 2DBF4 8002CFF4 9448004C */  lhu        $t0, 0x4C($v0)
    /* 2DBF8 8002CFF8 8F189C70 */  lw         $t8, %lo(D_800A9C70)($t8)
    /* 2DBFC 8002CFFC 8F399C74 */  lw         $t9, %lo(D_800A9C74)($t9)
    /* 2DC00 8002D000 310AFF7F */  andi       $t2, $t0, 0xFF7F
    /* 2DC04 8002D004 A44A004C */  sh         $t2, 0x4C($v0)
    /* 2DC08 8002D008 354B4000 */  ori        $t3, $t2, 0x4000
    /* 2DC0C 8002D00C A44B004C */  sh         $t3, 0x4C($v0)
    /* 2DC10 8002D010 AC580018 */  sw         $t8, 0x18($v0)
    /* 2DC14 8002D014 AC59001C */  sw         $t9, 0x1C($v0)
    /* 2DC18 8002D018 A46C002C */  sh         $t4, 0x2C($v1)
    /* 2DC1C 8002D01C 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8002D020:
    /* 2DC20 8002D020 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 2DC24 8002D024 03E00008 */  jr         $ra
    /* 2DC28 8002D028 00000000 */   nop
