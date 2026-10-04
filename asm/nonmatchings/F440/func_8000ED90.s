glabel func_8000ED90
    /* F990 8000ED90 27BDFFC0 */  addiu      $sp, $sp, -0x40
    /* F994 8000ED94 AFBF003C */  sw         $ra, 0x3C($sp)
    /* F998 8000ED98 AFBE0038 */  sw         $fp, 0x38($sp)
    /* F99C 8000ED9C AFB70034 */  sw         $s7, 0x34($sp)
    /* F9A0 8000EDA0 AFB60030 */  sw         $s6, 0x30($sp)
    /* F9A4 8000EDA4 AFB5002C */  sw         $s5, 0x2C($sp)
    /* F9A8 8000EDA8 AFB40028 */  sw         $s4, 0x28($sp)
    /* F9AC 8000EDAC AFB30024 */  sw         $s3, 0x24($sp)
    /* F9B0 8000EDB0 AFB20020 */  sw         $s2, 0x20($sp)
    /* F9B4 8000EDB4 AFB1001C */  sw         $s1, 0x1C($sp)
    /* F9B8 8000EDB8 AFB00018 */  sw         $s0, 0x18($sp)
    /* F9BC 8000EDBC 00002025 */  or         $a0, $zero, $zero
    /* F9C0 8000EDC0 00002825 */  or         $a1, $zero, $zero
    /* F9C4 8000EDC4 00003025 */  or         $a2, $zero, $zero
    /* F9C8 8000EDC8 0C0081EA */  jal        func_800207A8
    /* F9CC 8000EDCC 240700FF */   addiu     $a3, $zero, 0xFF
    /* F9D0 8000EDD0 3C06800A */  lui        $a2, %hi(D_8009F670)
    /* F9D4 8000EDD4 24C6F670 */  addiu      $a2, $a2, %lo(D_8009F670)
    /* F9D8 8000EDD8 8CC20004 */  lw         $v0, 0x4($a2)
    /* F9DC 8000EDDC 3C0FBC00 */  lui        $t7, (0xBC000406 >> 16)
    /* F9E0 8000EDE0 35EF0406 */  ori        $t7, $t7, (0xBC000406 & 0xFFFF)
    /* F9E4 8000EDE4 8C430008 */  lw         $v1, 0x8($v0)
    /* F9E8 8000EDE8 3C18800B */  lui        $t8, %hi(D_800ABC2C)
    /* F9EC 8000EDEC 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* F9F0 8000EDF0 246E0008 */  addiu      $t6, $v1, 0x8
    /* F9F4 8000EDF4 AC4E0008 */  sw         $t6, 0x8($v0)
    /* F9F8 8000EDF8 AC6F0000 */  sw         $t7, 0x0($v1)
    /* F9FC 8000EDFC 8F18BC2C */  lw         $t8, %lo(D_800ABC2C)($t8)
    /* FA00 8000EE00 24040002 */  addiu      $a0, $zero, 0x2
    /* FA04 8000EE04 24050003 */  addiu      $a1, $zero, 0x3
    /* FA08 8000EE08 0301C821 */  addu       $t9, $t8, $at
    /* FA0C 8000EE0C 0C008202 */  jal        func_80020808
    /* FA10 8000EE10 AC790004 */   sw        $t9, 0x4($v1)
    /* FA14 8000EE14 3C06800A */  lui        $a2, %hi(D_8009F670)
    /* FA18 8000EE18 24C6F670 */  addiu      $a2, $a2, %lo(D_8009F670)
    /* FA1C 8000EE1C 8CC20004 */  lw         $v0, 0x4($a2)
    /* FA20 8000EE20 3C0FBA00 */  lui        $t7, (0xBA001301 >> 16)
    /* FA24 8000EE24 35EF1301 */  ori        $t7, $t7, (0xBA001301 & 0xFFFF)
    /* FA28 8000EE28 8C430008 */  lw         $v1, 0x8($v0)
    /* FA2C 8000EE2C 3C19BA00 */  lui        $t9, (0xBA000E02 >> 16)
    /* FA30 8000EE30 37390E02 */  ori        $t9, $t9, (0xBA000E02 & 0xFFFF)
    /* FA34 8000EE34 246E0008 */  addiu      $t6, $v1, 0x8
    /* FA38 8000EE38 AC4E0008 */  sw         $t6, 0x8($v0)
    /* FA3C 8000EE3C AC600004 */  sw         $zero, 0x4($v1)
    /* FA40 8000EE40 AC6F0000 */  sw         $t7, 0x0($v1)
    /* FA44 8000EE44 8CC20004 */  lw         $v0, 0x4($a2)
    /* FA48 8000EE48 340E8000 */  ori        $t6, $zero, 0x8000
    /* FA4C 8000EE4C 3C120700 */  lui        $s2, (0x7000000 >> 16)
    /* FA50 8000EE50 8C430008 */  lw         $v1, 0x8($v0)
    /* FA54 8000EE54 3C13E600 */  lui        $s3, (0xE6000000 >> 16)
    /* FA58 8000EE58 3C14E700 */  lui        $s4, (0xE7000000 >> 16)
    /* FA5C 8000EE5C 24780008 */  addiu      $t8, $v1, 0x8
    /* FA60 8000EE60 AC580008 */  sw         $t8, 0x8($v0)
    /* FA64 8000EE64 AC6E0004 */  sw         $t6, 0x4($v1)
    /* FA68 8000EE68 AC790000 */  sw         $t9, 0x0($v1)
    /* FA6C 8000EE6C 8CC20004 */  lw         $v0, 0x4($a2)
    /* FA70 8000EE70 3C190100 */  lui        $t9, (0x1009610 >> 16)
    /* FA74 8000EE74 37399610 */  ori        $t9, $t9, (0x1009610 & 0xFFFF)
    /* FA78 8000EE78 8C430008 */  lw         $v1, 0x8($v0)
    /* FA7C 8000EE7C 3C18FD10 */  lui        $t8, (0xFD100000 >> 16)
    /* FA80 8000EE80 3C1F0100 */  lui        $ra, (0x1000008 >> 16)
    /* FA84 8000EE84 246F0008 */  addiu      $t7, $v1, 0x8
    /* FA88 8000EE88 AC4F0008 */  sw         $t7, 0x8($v0)
    /* FA8C 8000EE8C AC790004 */  sw         $t9, 0x4($v1)
    /* FA90 8000EE90 AC780000 */  sw         $t8, 0x0($v1)
    /* FA94 8000EE94 8CC20004 */  lw         $v0, 0x4($a2)
    /* FA98 8000EE98 3C0FE800 */  lui        $t7, (0xE8000000 >> 16)
    /* FA9C 8000EE9C 3C19F500 */  lui        $t9, (0xF5000100 >> 16)
    /* FAA0 8000EEA0 8C430008 */  lw         $v1, 0x8($v0)
    /* FAA4 8000EEA4 37390100 */  ori        $t9, $t9, (0xF5000100 & 0xFFFF)
    /* FAA8 8000EEA8 3C1E0728 */  lui        $fp, (0x7280020 >> 16)
    /* FAAC 8000EEAC 246E0008 */  addiu      $t6, $v1, 0x8
    /* FAB0 8000EEB0 AC4E0008 */  sw         $t6, 0x8($v0)
    /* FAB4 8000EEB4 AC600004 */  sw         $zero, 0x4($v1)
    /* FAB8 8000EEB8 AC6F0000 */  sw         $t7, 0x0($v1)
    /* FABC 8000EEBC 8CC20004 */  lw         $v0, 0x4($a2)
    /* FAC0 8000EEC0 3C16F548 */  lui        $s6, (0xF5482800 >> 16)
    /* FAC4 8000EEC4 3C15FD48 */  lui        $s5, (0xFD48009F >> 16)
    /* FAC8 8000EEC8 8C430008 */  lw         $v1, 0x8($v0)
    /* FACC 8000EECC 37FF0008 */  ori        $ra, $ra, (0x1000008 & 0xFFFF)
    /* FAD0 8000EED0 36B5009F */  ori        $s5, $s5, (0xFD48009F & 0xFFFF)
    /* FAD4 8000EED4 24780008 */  addiu      $t8, $v1, 0x8
    /* FAD8 8000EED8 AC580008 */  sw         $t8, 0x8($v0)
    /* FADC 8000EEDC AC720004 */  sw         $s2, 0x4($v1)
    /* FAE0 8000EEE0 AC790000 */  sw         $t9, 0x0($v1)
    /* FAE4 8000EEE4 8CC20004 */  lw         $v0, 0x4($a2)
    /* FAE8 8000EEE8 3C190703 */  lui        $t9, (0x703C000 >> 16)
    /* FAEC 8000EEEC 3739C000 */  ori        $t9, $t9, (0x703C000 & 0xFFFF)
    /* FAF0 8000EEF0 8C430008 */  lw         $v1, 0x8($v0)
    /* FAF4 8000EEF4 3C18F000 */  lui        $t8, (0xF0000000 >> 16)
    /* FAF8 8000EEF8 36D62800 */  ori        $s6, $s6, (0xF5482800 & 0xFFFF)
    /* FAFC 8000EEFC 246E0008 */  addiu      $t6, $v1, 0x8
    /* FB00 8000EF00 AC4E0008 */  sw         $t6, 0x8($v0)
    /* FB04 8000EF04 AC600004 */  sw         $zero, 0x4($v1)
    /* FB08 8000EF08 AC730000 */  sw         $s3, 0x0($v1)
    /* FB0C 8000EF0C 8CC20004 */  lw         $v0, 0x4($a2)
    /* FB10 8000EF10 37DE0020 */  ori        $fp, $fp, (0x7280020 & 0xFFFF)
    /* FB14 8000EF14 00006825 */  or         $t5, $zero, $zero
    /* FB18 8000EF18 8C430008 */  lw         $v1, 0x8($v0)
    /* FB1C 8000EF1C 3C17F400 */  lui        $s7, (0xF4000000 >> 16)
    /* FB20 8000EF20 246F0008 */  addiu      $t7, $v1, 0x8
    /* FB24 8000EF24 AC4F0008 */  sw         $t7, 0x8($v0)
    /* FB28 8000EF28 AC790004 */  sw         $t9, 0x4($v1)
    /* FB2C 8000EF2C AC780000 */  sw         $t8, 0x0($v1)
    /* FB30 8000EF30 8CC20004 */  lw         $v0, 0x4($a2)
    /* FB34 8000EF34 8C430008 */  lw         $v1, 0x8($v0)
    /* FB38 8000EF38 246E0008 */  addiu      $t6, $v1, 0x8
    /* FB3C 8000EF3C AC4E0008 */  sw         $t6, 0x8($v0)
    /* FB40 8000EF40 AC600004 */  sw         $zero, 0x4($v1)
    /* FB44 8000EF44 AC740000 */  sw         $s4, 0x0($v1)
  .L8000EF48:
    /* FB48 8000EF48 8CC20004 */  lw         $v0, 0x4($a2)
    /* FB4C 8000EF4C 25B00008 */  addiu      $s0, $t5, 0x8
    /* FB50 8000EF50 3C01E44F */  lui        $at, (0xE44FC000 >> 16)
    /* FB54 8000EF54 8C430008 */  lw         $v1, 0x8($v0)
    /* FB58 8000EF58 3421C000 */  ori        $at, $at, (0xE44FC000 & 0xFFFF)
    /* FB5C 8000EF5C 246F0008 */  addiu      $t7, $v1, 0x8
    /* FB60 8000EF60 AC4F0008 */  sw         $t7, 0x8($v0)
    /* FB64 8000EF64 AC7F0004 */  sw         $ra, 0x4($v1)
    /* FB68 8000EF68 AC750000 */  sw         $s5, 0x0($v1)
    /* FB6C 8000EF6C 8CC20004 */  lw         $v0, 0x4($a2)
    /* FB70 8000EF70 27FF0500 */  addiu      $ra, $ra, 0x500
    /* FB74 8000EF74 8C430008 */  lw         $v1, 0x8($v0)
    /* FB78 8000EF78 24780008 */  addiu      $t8, $v1, 0x8
    /* FB7C 8000EF7C AC580008 */  sw         $t8, 0x8($v0)
    /* FB80 8000EF80 AC720004 */  sw         $s2, 0x4($v1)
    /* FB84 8000EF84 AC760000 */  sw         $s6, 0x0($v1)
    /* FB88 8000EF88 8CC20004 */  lw         $v0, 0x4($a2)
    /* FB8C 8000EF8C 8C430008 */  lw         $v1, 0x8($v0)
    /* FB90 8000EF90 24790008 */  addiu      $t9, $v1, 0x8
    /* FB94 8000EF94 AC590008 */  sw         $t9, 0x8($v0)
    /* FB98 8000EF98 AC600004 */  sw         $zero, 0x4($v1)
    /* FB9C 8000EF9C AC730000 */  sw         $s3, 0x0($v1)
    /* FBA0 8000EFA0 8CC20004 */  lw         $v0, 0x4($a2)
    /* FBA4 8000EFA4 3C19F540 */  lui        $t9, (0xF5402800 >> 16)
    /* FBA8 8000EFA8 37392800 */  ori        $t9, $t9, (0xF5402800 & 0xFFFF)
    /* FBAC 8000EFAC 8C430008 */  lw         $v1, 0x8($v0)
    /* FBB0 8000EFB0 246E0008 */  addiu      $t6, $v1, 0x8
    /* FBB4 8000EFB4 AC4E0008 */  sw         $t6, 0x8($v0)
    /* FBB8 8000EFB8 AC7E0004 */  sw         $fp, 0x4($v1)
    /* FBBC 8000EFBC AC770000 */  sw         $s7, 0x0($v1)
    /* FBC0 8000EFC0 8CC20004 */  lw         $v0, 0x4($a2)
    /* FBC4 8000EFC4 8C430008 */  lw         $v1, 0x8($v0)
    /* FBC8 8000EFC8 246F0008 */  addiu      $t7, $v1, 0x8
    /* FBCC 8000EFCC AC4F0008 */  sw         $t7, 0x8($v0)
    /* FBD0 8000EFD0 AC600004 */  sw         $zero, 0x4($v1)
    /* FBD4 8000EFD4 AC740000 */  sw         $s4, 0x0($v1)
    /* FBD8 8000EFD8 8CC20004 */  lw         $v0, 0x4($a2)
    /* FBDC 8000EFDC 3C0FF200 */  lui        $t7, (0xF2000000 >> 16)
    /* FBE0 8000EFE0 8C430008 */  lw         $v1, 0x8($v0)
    /* FBE4 8000EFE4 24780008 */  addiu      $t8, $v1, 0x8
    /* FBE8 8000EFE8 AC580008 */  sw         $t8, 0x8($v0)
    /* FBEC 8000EFEC AC600004 */  sw         $zero, 0x4($v1)
    /* FBF0 8000EFF0 AC790000 */  sw         $t9, 0x0($v1)
    /* FBF4 8000EFF4 8CC20004 */  lw         $v0, 0x4($a2)
    /* FBF8 8000EFF8 3C180050 */  lui        $t8, (0x500020 >> 16)
    /* FBFC 8000EFFC 37180020 */  ori        $t8, $t8, (0x500020 & 0xFFFF)
    /* FC00 8000F000 8C430008 */  lw         $v1, 0x8($v0)
    /* FC04 8000F004 246E0008 */  addiu      $t6, $v1, 0x8
    /* FC08 8000F008 AC4E0008 */  sw         $t6, 0x8($v0)
    /* FC0C 8000F00C AC780004 */  sw         $t8, 0x4($v1)
    /* FC10 8000F010 AC6F0000 */  sw         $t7, 0x0($v1)
    /* FC14 8000F014 8CC20004 */  lw         $v0, 0x4($a2)
    /* FC18 8000F018 00107080 */  sll        $t6, $s0, 2
    /* FC1C 8000F01C 31CF0FFF */  andi       $t7, $t6, 0xFFF
    /* FC20 8000F020 8C430008 */  lw         $v1, 0x8($v0)
    /* FC24 8000F024 01E1C025 */  or         $t8, $t7, $at
    /* FC28 8000F028 24790008 */  addiu      $t9, $v1, 0x8
    /* FC2C 8000F02C AC590008 */  sw         $t9, 0x8($v0)
    /* FC30 8000F030 000DC880 */  sll        $t9, $t5, 2
    /* FC34 8000F034 332E0FFF */  andi       $t6, $t9, 0xFFF
    /* FC38 8000F038 AC6E0004 */  sw         $t6, 0x4($v1)
    /* FC3C 8000F03C AC780000 */  sw         $t8, 0x0($v1)
    /* FC40 8000F040 8CC20004 */  lw         $v0, 0x4($a2)
    /* FC44 8000F044 3C18B400 */  lui        $t8, (0xB4000000 >> 16)
    /* FC48 8000F048 00106C00 */  sll        $t5, $s0, 16
    /* FC4C 8000F04C 8C430008 */  lw         $v1, 0x8($v0)
    /* FC50 8000F050 3C0EB300 */  lui        $t6, (0xB3000000 >> 16)
    /* FC54 8000F054 246F0008 */  addiu      $t7, $v1, 0x8
    /* FC58 8000F058 AC4F0008 */  sw         $t7, 0x8($v0)
    /* FC5C 8000F05C AC600004 */  sw         $zero, 0x4($v1)
    /* FC60 8000F060 AC780000 */  sw         $t8, 0x0($v1)
    /* FC64 8000F064 8CC20004 */  lw         $v0, 0x4($a2)
    /* FC68 8000F068 000DC403 */  sra        $t8, $t5, 16
    /* FC6C 8000F06C 3C0F0400 */  lui        $t7, (0x4000400 >> 16)
    /* FC70 8000F070 8C430008 */  lw         $v1, 0x8($v0)
    /* FC74 8000F074 2B0100E8 */  slti       $at, $t8, 0xE8
    /* FC78 8000F078 35EF0400 */  ori        $t7, $t7, (0x4000400 & 0xFFFF)
    /* FC7C 8000F07C 24790008 */  addiu      $t9, $v1, 0x8
    /* FC80 8000F080 AC590008 */  sw         $t9, 0x8($v0)
    /* FC84 8000F084 03006825 */  or         $t5, $t8, $zero
    /* FC88 8000F088 AC6F0004 */  sw         $t7, 0x4($v1)
    /* FC8C 8000F08C 1420FFAE */  bnez       $at, .L8000EF48
    /* FC90 8000F090 AC6E0000 */   sw        $t6, 0x0($v1)
    /* FC94 8000F094 8FBF003C */  lw         $ra, 0x3C($sp)
    /* FC98 8000F098 8FB00018 */  lw         $s0, 0x18($sp)
    /* FC9C 8000F09C 8FB1001C */  lw         $s1, 0x1C($sp)
    /* FCA0 8000F0A0 8FB20020 */  lw         $s2, 0x20($sp)
    /* FCA4 8000F0A4 8FB30024 */  lw         $s3, 0x24($sp)
    /* FCA8 8000F0A8 8FB40028 */  lw         $s4, 0x28($sp)
    /* FCAC 8000F0AC 8FB5002C */  lw         $s5, 0x2C($sp)
    /* FCB0 8000F0B0 8FB60030 */  lw         $s6, 0x30($sp)
    /* FCB4 8000F0B4 8FB70034 */  lw         $s7, 0x34($sp)
    /* FCB8 8000F0B8 8FBE0038 */  lw         $fp, 0x38($sp)
    /* FCBC 8000F0BC 03E00008 */  jr         $ra
    /* FCC0 8000F0C0 27BD0040 */   addiu     $sp, $sp, 0x40
