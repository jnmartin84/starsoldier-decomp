glabel func_8001BCEC
    /* 1C8EC 8001BCEC 3C03800B */  lui        $v1, %hi(D_800A94D8)
    /* 1C8F0 8001BCF0 8C6394D8 */  lw         $v1, %lo(D_800A94D8)($v1)
    /* 1C8F4 8001BCF4 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 1C8F8 8001BCF8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1C8FC 8001BCFC 2463001C */  addiu      $v1, $v1, 0x1C
    /* 1C900 8001BD00 8C650004 */  lw         $a1, 0x4($v1)
    /* 1C904 8001BD04 8C640000 */  lw         $a0, 0x0($v1)
    /* 1C908 8001BD08 0C014D7F */  jal        func_800535FC
    /* 1C90C 8001BD0C AFA3001C */   sw        $v1, 0x1C($sp)
    /* 1C910 8001BD10 8FA3001C */  lw         $v1, 0x1C($sp)
    /* 1C914 8001BD14 3C01800A */  lui        $at, %hi(D_8009E130)
    /* 1C918 8001BD18 AC22E130 */  sw         $v0, %lo(D_8009E130)($at)
    /* 1C91C 8001BD1C 8C660010 */  lw         $a2, 0x10($v1)
    /* 1C920 8001BD20 8C65000C */  lw         $a1, 0xC($v1)
    /* 1C924 8001BD24 0C006F16 */  jal        func_8001BC58
    /* 1C928 8001BD28 8C640008 */   lw        $a0, 0x8($v1)
    /* 1C92C 8001BD2C 3C01800A */  lui        $at, %hi(D_8009E148)
    /* 1C930 8001BD30 0C006EAF */  jal        func_8001BABC
    /* 1C934 8001BD34 A420E148 */   sh        $zero, %lo(D_8009E148)($at)
    /* 1C938 8001BD38 3C0E800B */  lui        $t6, %hi(D_800A9500)
    /* 1C93C 8001BD3C 85CE9500 */  lh         $t6, %lo(D_800A9500)($t6)
    /* 1C940 8001BD40 3C02800A */  lui        $v0, %hi(D_8009E130)
    /* 1C944 8001BD44 2401000D */  addiu      $at, $zero, 0xD
    /* 1C948 8001BD48 15C10015 */  bne        $t6, $at, .L8001BDA0
    /* 1C94C 8001BD4C 2442E130 */   addiu     $v0, $v0, %lo(D_8009E130)
    /* 1C950 8001BD50 3C0F800A */  lui        $t7, %hi(D_800A3570)
    /* 1C954 8001BD54 85EF3570 */  lh         $t7, %lo(D_800A3570)($t7)
    /* 1C958 8001BD58 3C198007 */  lui        $t9, %hi(D_80077A30)
    /* 1C95C 8001BD5C 27397A30 */  addiu      $t9, $t9, %lo(D_80077A30)
    /* 1C960 8001BD60 000FC080 */  sll        $t8, $t7, 2
    /* 1C964 8001BD64 030FC023 */  subu       $t8, $t8, $t7
    /* 1C968 8001BD68 0018C100 */  sll        $t8, $t8, 4
    /* 1C96C 8001BD6C 03192821 */  addu       $a1, $t8, $t9
    /* 1C970 8001BD70 8CA80024 */  lw         $t0, 0x24($a1)
    /* 1C974 8001BD74 24060028 */  addiu      $a2, $zero, 0x28
    /* 1C978 8001BD78 31090004 */  andi       $t1, $t0, 0x4
    /* 1C97C 8001BD7C 11200006 */  beqz       $t1, .L8001BD98
    /* 1C980 8001BD80 00000000 */   nop
    /* 1C984 8001BD84 8C440008 */  lw         $a0, 0x8($v0)
    /* 1C988 8001BD88 0C016E78 */  jal        memcpy
    /* 1C98C 8001BD8C 24060028 */   addiu     $a2, $zero, 0x28
    /* 1C990 8001BD90 10000004 */  b          .L8001BDA4
    /* 1C994 8001BD94 8FBF0014 */   lw        $ra, 0x14($sp)
  .L8001BD98:
    /* 1C998 8001BD98 0C016E78 */  jal        memcpy
    /* 1C99C 8001BD9C 8C440004 */   lw        $a0, 0x4($v0)
  .L8001BDA0:
    /* 1C9A0 8001BDA0 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8001BDA4:
    /* 1C9A4 8001BDA4 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 1C9A8 8001BDA8 03E00008 */  jr         $ra
    /* 1C9AC 8001BDAC 00000000 */   nop
