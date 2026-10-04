glabel func_80041180
    /* 41D80 80041180 3C02800A */  lui        $v0, %hi(D_800A3580)
    /* 41D84 80041184 24423580 */  addiu      $v0, $v0, %lo(D_800A3580)
    /* 41D88 80041188 8C4300AC */  lw         $v1, 0xAC($v0)
    /* 41D8C 8004118C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 41D90 80041190 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 41D94 80041194 306F0002 */  andi       $t7, $v1, 0x2
    /* 41D98 80041198 AFA40018 */  sw         $a0, 0x18($sp)
    /* 41D9C 8004119C 15E0000C */  bnez       $t7, .L800411D0
    /* 41DA0 800411A0 308E00FF */   andi      $t6, $a0, 0xFF
    /* 41DA4 800411A4 2401FF85 */  addiu      $at, $zero, -0x7B
    /* 41DA8 800411A8 0061C024 */  and        $t8, $v1, $at
    /* 41DAC 800411AC 24050078 */  addiu      $a1, $zero, 0x78
    /* 41DB0 800411B0 AC5800AC */  sw         $t8, 0xAC($v0)
    /* 41DB4 800411B4 37080001 */  ori        $t0, $t8, 0x1
    /* 41DB8 800411B8 AC4800AC */  sw         $t0, 0xAC($v0)
    /* 41DBC 800411BC 11C00002 */  beqz       $t6, .L800411C8
    /* 41DC0 800411C0 A44500C0 */   sh        $a1, 0xC0($v0)
    /* 41DC4 800411C4 A44500C2 */  sh         $a1, 0xC2($v0)
  .L800411C8:
    /* 41DC8 800411C8 0C010455 */  jal        func_80041154
    /* 41DCC 800411CC 00000000 */   nop
  .L800411D0:
    /* 41DD0 800411D0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 41DD4 800411D4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 41DD8 800411D8 03E00008 */  jr         $ra
    /* 41DDC 800411DC 00000000 */   nop
