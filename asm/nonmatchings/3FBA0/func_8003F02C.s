glabel func_8003F02C
    /* 3FC2C 8003F02C 27BDFFF0 */  addiu      $sp, $sp, -0x10
    /* 3FC30 8003F030 3C0C800A */  lui        $t4, %hi(D_800A1800)
    /* 3FC34 8003F034 258C1800 */  addiu      $t4, $t4, %lo(D_800A1800)
    /* 3FC38 8003F038 AFB10008 */  sw         $s1, 0x8($sp)
    /* 3FC3C 8003F03C AFB00004 */  sw         $s0, 0x4($sp)
    /* 3FC40 8003F040 AFA7001C */  sw         $a3, 0x1C($sp)
    /* 3FC44 8003F044 30EE00FF */  andi       $t6, $a3, 0xFF
    /* 3FC48 8003F048 01C03825 */  or         $a3, $t6, $zero
    /* 3FC4C 8003F04C 00808025 */  or         $s0, $a0, $zero
    /* 3FC50 8003F050 30B1FFFF */  andi       $s1, $a1, 0xFFFF
    /* 3FC54 8003F054 AFB2000C */  sw         $s2, 0xC($sp)
    /* 3FC58 8003F058 AFA50014 */  sw         $a1, 0x14($sp)
    /* 3FC5C 8003F05C AFA60018 */  sw         $a2, 0x18($sp)
    /* 3FC60 8003F060 01801025 */  or         $v0, $t4, $zero
    /* 3FC64 8003F064 00001825 */  or         $v1, $zero, $zero
  .L8003F068:
    /* 3FC68 8003F068 24630001 */  addiu      $v1, $v1, 0x1
    /* 3FC6C 8003F06C 00037C00 */  sll        $t7, $v1, 16
    /* 3FC70 8003F070 000F1C03 */  sra        $v1, $t7, 16
    /* 3FC74 8003F074 2861000F */  slti       $at, $v1, 0xF
    /* 3FC78 8003F078 A0400000 */  sb         $zero, 0x0($v0)
    /* 3FC7C 8003F07C 1420FFFA */  bnez       $at, .L8003F068
    /* 3FC80 8003F080 24420001 */   addiu     $v0, $v0, 0x1
    /* 3FC84 8003F084 93A60023 */  lbu        $a2, 0x23($sp)
    /* 3FC88 8003F088 3C0E800A */  lui        $t6, %hi(D_800A17A0)
    /* 3FC8C 8003F08C 25CE17A0 */  addiu      $t6, $t6, %lo(D_800A17A0)
    /* 3FC90 8003F090 0006C880 */  sll        $t9, $a2, 2
    /* 3FC94 8003F094 0326C823 */  subu       $t9, $t9, $a2
    /* 3FC98 8003F098 0019C8C0 */  sll        $t9, $t9, 3
    /* 3FC9C 8003F09C 032E2821 */  addu       $a1, $t9, $t6
    /* 3FCA0 8003F0A0 93B9001B */  lbu        $t9, 0x1B($sp)
    /* 3FCA4 8003F0A4 00E07825 */  or         $t7, $a3, $zero
    /* 3FCA8 8003F0A8 31E70007 */  andi       $a3, $t7, 0x7
    /* 3FCAC 8003F0AC 30CF0003 */  andi       $t7, $a2, 0x3
    /* 3FCB0 8003F0B0 31F800FF */  andi       $t8, $t7, 0xFF
    /* 3FCB4 8003F0B4 3C0803D0 */  lui        $t0, (0x3D09000 >> 16)
    /* 3FCB8 8003F0B8 332E0003 */  andi       $t6, $t9, 0x3
    /* 3FCBC 8003F0BC 00002025 */  or         $a0, $zero, $zero
    /* 3FCC0 8003F0C0 01801025 */  or         $v0, $t4, $zero
    /* 3FCC4 8003F0C4 A3AE001B */  sb         $t6, 0x1B($sp)
    /* 3FCC8 8003F0C8 03003025 */  or         $a2, $t8, $zero
    /* 3FCCC 8003F0CC 35089000 */  ori        $t0, $t0, (0x3D09000 & 0xFFFF)
    /* 3FCD0 8003F0D0 00001825 */  or         $v1, $zero, $zero
    /* 3FCD4 8003F0D4 24120014 */  addiu      $s2, $zero, 0x14
    /* 3FCD8 8003F0D8 240D0014 */  addiu      $t5, $zero, 0x14
  .L8003F0DC:
    /* 3FCDC 8003F0DC 0208001B */  divu       $zero, $s0, $t0
    /* 3FCE0 8003F0E0 00005012 */  mflo       $t2
    /* 3FCE4 8003F0E4 94AF0000 */  lhu        $t7, 0x0($a1)
    /* 3FCE8 8003F0E8 000ACC00 */  sll        $t9, $t2, 16
    /* 3FCEC 8003F0EC 00197403 */  sra        $t6, $t9, 16
    /* 3FCF0 8003F0F0 01EEC021 */  addu       $t8, $t7, $t6
    /* 3FCF4 8003F0F4 030D001A */  div        $zero, $t8, $t5
    /* 3FCF8 8003F0F8 00004810 */  mfhi       $t1
    /* 3FCFC 8003F0FC 01C05025 */  or         $t2, $t6, $zero
    /* 3FD00 8003F100 313900FF */  andi       $t9, $t1, 0xFF
    /* 3FD04 8003F104 01480019 */  multu      $t2, $t0
    /* 3FD08 8003F108 24630001 */  addiu      $v1, $v1, 0x1
    /* 3FD0C 8003F10C 03204825 */  or         $t1, $t9, $zero
    /* 3FD10 8003F110 A0590000 */  sb         $t9, 0x0($v0)
    /* 3FD14 8003F114 00992026 */  xor        $a0, $a0, $t9
    /* 3FD18 8003F118 15000002 */  bnez       $t0, .L8003F124
    /* 3FD1C 8003F11C 00000000 */   nop
    /* 3FD20 8003F120 0007000D */  break      7
  .L8003F124:
    /* 3FD24 8003F124 00007812 */  mflo       $t7
    /* 3FD28 8003F128 308E00FF */  andi       $t6, $a0, 0xFF
    /* 3FD2C 8003F12C 15A00002 */  bnez       $t5, .L8003F138
    /* 3FD30 8003F130 00000000 */   nop
    /* 3FD34 8003F134 0007000D */  break      7
  .L8003F138:
    /* 3FD38 8003F138 2401FFFF */  addiu      $at, $zero, -0x1
    /* 3FD3C 8003F13C 15A10004 */  bne        $t5, $at, .L8003F150
    /* 3FD40 8003F140 3C018000 */   lui       $at, (0x80000000 >> 16)
    /* 3FD44 8003F144 17010002 */  bne        $t8, $at, .L8003F150
    /* 3FD48 8003F148 00000000 */   nop
    /* 3FD4C 8003F14C 0006000D */  break      6
  .L8003F150:
    /* 3FD50 8003F150 0112001B */  divu       $zero, $t0, $s2
    /* 3FD54 8003F154 0003C400 */  sll        $t8, $v1, 16
    /* 3FD58 8003F158 0018CC03 */  sra        $t9, $t8, 16
    /* 3FD5C 8003F15C 2B210007 */  slti       $at, $t9, 0x7
    /* 3FD60 8003F160 00004012 */  mflo       $t0
    /* 3FD64 8003F164 03201825 */  or         $v1, $t9, $zero
    /* 3FD68 8003F168 01C02025 */  or         $a0, $t6, $zero
    /* 3FD6C 8003F16C 24420001 */  addiu      $v0, $v0, 0x1
    /* 3FD70 8003F170 24A50002 */  addiu      $a1, $a1, 0x2
    /* 3FD74 8003F174 020F8023 */  subu       $s0, $s0, $t7
    /* 3FD78 8003F178 16400002 */  bnez       $s2, .L8003F184
    /* 3FD7C 8003F17C 00000000 */   nop
    /* 3FD80 8003F180 0007000D */  break      7
  .L8003F184:
    /* 3FD84 8003F184 1420FFD5 */  bnez       $at, .L8003F0DC
    /* 3FD88 8003F188 00000000 */   nop
    /* 3FD8C 8003F18C 24081F40 */  addiu      $t0, $zero, 0x1F40
    /* 3FD90 8003F190 00001825 */  or         $v1, $zero, $zero
  .L8003F194:
    /* 3FD94 8003F194 0228001B */  divu       $zero, $s1, $t0
    /* 3FD98 8003F198 00005812 */  mflo       $t3
    /* 3FD9C 8003F19C 94B80000 */  lhu        $t8, 0x0($a1)
    /* 3FDA0 8003F1A0 000B7400 */  sll        $t6, $t3, 16
    /* 3FDA4 8003F1A4 000E7C03 */  sra        $t7, $t6, 16
    /* 3FDA8 8003F1A8 030FC821 */  addu       $t9, $t8, $t7
    /* 3FDAC 8003F1AC 032D001A */  div        $zero, $t9, $t5
    /* 3FDB0 8003F1B0 00004810 */  mfhi       $t1
    /* 3FDB4 8003F1B4 01E05825 */  or         $t3, $t7, $zero
    /* 3FDB8 8003F1B8 312E00FF */  andi       $t6, $t1, 0xFF
    /* 3FDBC 8003F1BC 01680019 */  multu      $t3, $t0
    /* 3FDC0 8003F1C0 008E2026 */  xor        $a0, $a0, $t6
    /* 3FDC4 8003F1C4 24630001 */  addiu      $v1, $v1, 0x1
    /* 3FDC8 8003F1C8 308F00FF */  andi       $t7, $a0, 0xFF
    /* 3FDCC 8003F1CC 01C04825 */  or         $t1, $t6, $zero
    /* 3FDD0 8003F1D0 A04E0000 */  sb         $t6, 0x0($v0)
    /* 3FDD4 8003F1D4 00037400 */  sll        $t6, $v1, 16
    /* 3FDD8 8003F1D8 01E02025 */  or         $a0, $t7, $zero
    /* 3FDDC 8003F1DC 02205025 */  or         $t2, $s1, $zero
    /* 3FDE0 8003F1E0 000E7C03 */  sra        $t7, $t6, 16
    /* 3FDE4 8003F1E4 0000C012 */  mflo       $t8
    /* 3FDE8 8003F1E8 01588823 */  subu       $s1, $t2, $t8
    /* 3FDEC 8003F1EC 15000002 */  bnez       $t0, .L8003F1F8
    /* 3FDF0 8003F1F0 00000000 */   nop
    /* 3FDF4 8003F1F4 0007000D */  break      7
  .L8003F1F8:
    /* 3FDF8 8003F1F8 0112001B */  divu       $zero, $t0, $s2
    /* 3FDFC 8003F1FC 15A00002 */  bnez       $t5, .L8003F208
    /* 3FE00 8003F200 00000000 */   nop
    /* 3FE04 8003F204 0007000D */  break      7
  .L8003F208:
    /* 3FE08 8003F208 2401FFFF */  addiu      $at, $zero, -0x1
    /* 3FE0C 8003F20C 15A10004 */  bne        $t5, $at, .L8003F220
    /* 3FE10 8003F210 3C018000 */   lui       $at, (0x80000000 >> 16)
    /* 3FE14 8003F214 17210002 */  bne        $t9, $at, .L8003F220
    /* 3FE18 8003F218 00000000 */   nop
    /* 3FE1C 8003F21C 0006000D */  break      6
  .L8003F220:
    /* 3FE20 8003F220 29E10004 */  slti       $at, $t7, 0x4
    /* 3FE24 8003F224 3239FFFF */  andi       $t9, $s1, 0xFFFF
    /* 3FE28 8003F228 00004012 */  mflo       $t0
    /* 3FE2C 8003F22C 01E01825 */  or         $v1, $t7, $zero
    /* 3FE30 8003F230 24420001 */  addiu      $v0, $v0, 0x1
    /* 3FE34 8003F234 24A50002 */  addiu      $a1, $a1, 0x2
    /* 3FE38 8003F238 03208825 */  or         $s1, $t9, $zero
    /* 3FE3C 8003F23C 16400002 */  bnez       $s2, .L8003F248
    /* 3FE40 8003F240 00000000 */   nop
    /* 3FE44 8003F244 0007000D */  break      7
  .L8003F248:
    /* 3FE48 8003F248 1420FFD2 */  bnez       $at, .L8003F194
    /* 3FE4C 8003F24C 00000000 */   nop
    /* 3FE50 8003F250 A0470000 */  sb         $a3, 0x0($v0)
    /* 3FE54 8003F254 93B9001B */  lbu        $t9, 0x1B($sp)
    /* 3FE58 8003F258 0087C026 */  xor        $t8, $a0, $a3
    /* 3FE5C 8003F25C 03002025 */  or         $a0, $t8, $zero
    /* 3FE60 8003F260 00197080 */  sll        $t6, $t9, 2
    /* 3FE64 8003F264 01C62825 */  or         $a1, $t6, $a2
    /* 3FE68 8003F268 00057C00 */  sll        $t7, $a1, 16
    /* 3FE6C 8003F26C 000FC403 */  sra        $t8, $t7, 16
    /* 3FE70 8003F270 00982026 */  xor        $a0, $a0, $t8
    /* 3FE74 8003F274 309900FF */  andi       $t9, $a0, 0xFF
    /* 3FE78 8003F278 032D001A */  div        $zero, $t9, $t5
    /* 3FE7C 8003F27C 03202025 */  or         $a0, $t9, $zero
    /* 3FE80 8003F280 00007010 */  mfhi       $t6
    /* 3FE84 8003F284 A0580001 */  sb         $t8, 0x1($v0)
    /* 3FE88 8003F288 24420002 */  addiu      $v0, $v0, 0x2
    /* 3FE8C 8003F28C A04E0000 */  sb         $t6, 0x0($v0)
    /* 3FE90 8003F290 03002825 */  or         $a1, $t8, $zero
    /* 3FE94 8003F294 15A00002 */  bnez       $t5, .L8003F2A0
    /* 3FE98 8003F298 00000000 */   nop
    /* 3FE9C 8003F29C 0007000D */  break      7
  .L8003F2A0:
    /* 3FEA0 8003F2A0 2401FFFF */  addiu      $at, $zero, -0x1
    /* 3FEA4 8003F2A4 15A10004 */  bne        $t5, $at, .L8003F2B8
    /* 3FEA8 8003F2A8 3C018000 */   lui       $at, (0x80000000 >> 16)
    /* 3FEAC 8003F2AC 14810002 */  bne        $a0, $at, .L8003F2B8
    /* 3FEB0 8003F2B0 00000000 */   nop
    /* 3FEB4 8003F2B4 0006000D */  break      6
  .L8003F2B8:
    /* 3FEB8 8003F2B8 3C048007 */  lui        $a0, %hi(D_80077910)
    /* 3FEBC 8003F2BC 01801025 */  or         $v0, $t4, $zero
    /* 3FEC0 8003F2C0 24847910 */  addiu      $a0, $a0, %lo(D_80077910)
    /* 3FEC4 8003F2C4 00001825 */  or         $v1, $zero, $zero
  .L8003F2C8:
    /* 3FEC8 8003F2C8 904F0000 */  lbu        $t7, 0x0($v0)
    /* 3FECC 8003F2CC 24630001 */  addiu      $v1, $v1, 0x1
    /* 3FED0 8003F2D0 00037400 */  sll        $t6, $v1, 16
    /* 3FED4 8003F2D4 008FC021 */  addu       $t8, $a0, $t7
    /* 3FED8 8003F2D8 93190000 */  lbu        $t9, 0x0($t8)
    /* 3FEDC 8003F2DC 000E1C03 */  sra        $v1, $t6, 16
    /* 3FEE0 8003F2E0 2861000E */  slti       $at, $v1, 0xE
    /* 3FEE4 8003F2E4 24420001 */  addiu      $v0, $v0, 0x1
    /* 3FEE8 8003F2E8 1420FFF7 */  bnez       $at, .L8003F2C8
    /* 3FEEC 8003F2EC A059FFFF */   sb        $t9, -0x1($v0)
    /* 3FEF0 8003F2F0 8FB00004 */  lw         $s0, 0x4($sp)
    /* 3FEF4 8003F2F4 8FB10008 */  lw         $s1, 0x8($sp)
    /* 3FEF8 8003F2F8 8FB2000C */  lw         $s2, 0xC($sp)
    /* 3FEFC 8003F2FC 03E00008 */  jr         $ra
    /* 3FF00 8003F300 27BD0010 */   addiu     $sp, $sp, 0x10
