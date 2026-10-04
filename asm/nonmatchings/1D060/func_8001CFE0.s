glabel func_8001CFE0
    /* 1DBE0 8001CFE0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1DBE4 8001CFE4 00047400 */  sll        $t6, $a0, 16
    /* 1DBE8 8001CFE8 000E7C03 */  sra        $t7, $t6, 16
    /* 1DBEC 8001CFEC AFA5001C */  sw         $a1, 0x1C($sp)
    /* 1DBF0 8001CFF0 AFA60020 */  sw         $a2, 0x20($sp)
    /* 1DBF4 8001CFF4 0005C400 */  sll        $t8, $a1, 16
    /* 1DBF8 8001CFF8 00065C00 */  sll        $t3, $a2, 16
    /* 1DBFC 8001CFFC 000B3403 */  sra        $a2, $t3, 16
    /* 1DC00 8001D000 00182C03 */  sra        $a1, $t8, 16
    /* 1DC04 8001D004 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1DC08 8001D008 AFA40018 */  sw         $a0, 0x18($sp)
    /* 1DC0C 8001D00C 05E00008 */  bltz       $t7, .L8001D030
    /* 1DC10 8001D010 AFA70024 */   sw        $a3, 0x24($sp)
    /* 1DC14 8001D014 000F4C00 */  sll        $t1, $t7, 16
    /* 1DC18 8001D018 00096C03 */  sra        $t5, $t1, 16
    /* 1DC1C 8001D01C 3C04800A */  lui        $a0, %hi(D_8009F670)
    /* 1DC20 8001D020 2484F670 */  addiu      $a0, $a0, %lo(D_8009F670)
    /* 1DC24 8001D024 01A04825 */  or         $t1, $t5, $zero
    /* 1DC28 8001D028 10000012 */  b          .L8001D074
    /* 1DC2C 8001D02C 34078000 */   ori       $a3, $zero, 0x8000
  .L8001D030:
    /* 1DC30 8001D030 3C04800A */  lui        $a0, %hi(D_8009F670)
    /* 1DC34 8001D034 2484F670 */  addiu      $a0, $a0, %lo(D_8009F670)
    /* 1DC38 8001D038 8C8E0004 */  lw         $t6, 0x4($a0)
    /* 1DC3C 8001D03C 34078000 */  ori        $a3, $zero, 0x8000
    /* 1DC40 8001D040 240A01FF */  addiu      $t2, $zero, 0x1FF
    /* 1DC44 8001D044 01C77821 */  addu       $t7, $t6, $a3
    /* 1DC48 8001D048 8DE96358 */  lw         $t1, 0x6358($t7)
    /* 1DC4C 8001D04C 0009C100 */  sll        $t8, $t1, 4
    /* 1DC50 8001D050 331901FF */  andi       $t9, $t8, 0x1FF
    /* 1DC54 8001D054 00195C00 */  sll        $t3, $t9, 16
    /* 1DC58 8001D058 000B6403 */  sra        $t4, $t3, 16
    /* 1DC5C 8001D05C 29810100 */  slti       $at, $t4, 0x100
    /* 1DC60 8001D060 14200004 */  bnez       $at, .L8001D074
    /* 1DC64 8001D064 01804825 */   or        $t1, $t4, $zero
    /* 1DC68 8001D068 014C4823 */  subu       $t1, $t2, $t4
    /* 1DC6C 8001D06C 00096C00 */  sll        $t5, $t1, 16
    /* 1DC70 8001D070 000D4C03 */  sra        $t1, $t5, 16
  .L8001D074:
    /* 1DC74 8001D074 04A00005 */  bltz       $a1, .L8001D08C
    /* 1DC78 8001D078 240A01FF */   addiu     $t2, $zero, 0x1FF
    /* 1DC7C 8001D07C 00054400 */  sll        $t0, $a1, 16
    /* 1DC80 8001D080 00087C03 */  sra        $t7, $t0, 16
    /* 1DC84 8001D084 1000000E */  b          .L8001D0C0
    /* 1DC88 8001D088 01E04025 */   or        $t0, $t7, $zero
  .L8001D08C:
    /* 1DC8C 8001D08C 8C980004 */  lw         $t8, 0x4($a0)
    /* 1DC90 8001D090 0307C821 */  addu       $t9, $t8, $a3
    /* 1DC94 8001D094 8F286358 */  lw         $t0, 0x6358($t9)
    /* 1DC98 8001D098 00085900 */  sll        $t3, $t0, 4
    /* 1DC9C 8001D09C 316C01FF */  andi       $t4, $t3, 0x1FF
    /* 1DCA0 8001D0A0 000C6C00 */  sll        $t5, $t4, 16
    /* 1DCA4 8001D0A4 000D7403 */  sra        $t6, $t5, 16
    /* 1DCA8 8001D0A8 29C10100 */  slti       $at, $t6, 0x100
    /* 1DCAC 8001D0AC 14200004 */  bnez       $at, .L8001D0C0
    /* 1DCB0 8001D0B0 01C04025 */   or        $t0, $t6, $zero
    /* 1DCB4 8001D0B4 014E4023 */  subu       $t0, $t2, $t6
    /* 1DCB8 8001D0B8 00087C00 */  sll        $t7, $t0, 16
    /* 1DCBC 8001D0BC 000F4403 */  sra        $t0, $t7, 16
  .L8001D0C0:
    /* 1DCC0 8001D0C0 04C00005 */  bltz       $a2, .L8001D0D8
    /* 1DCC4 8001D0C4 310500FF */   andi      $a1, $t0, 0xFF
    /* 1DCC8 8001D0C8 00061C00 */  sll        $v1, $a2, 16
    /* 1DCCC 8001D0CC 0003CC03 */  sra        $t9, $v1, 16
    /* 1DCD0 8001D0D0 1000000E */  b          .L8001D10C
    /* 1DCD4 8001D0D4 03201825 */   or        $v1, $t9, $zero
  .L8001D0D8:
    /* 1DCD8 8001D0D8 8C8B0004 */  lw         $t3, 0x4($a0)
    /* 1DCDC 8001D0DC 01676021 */  addu       $t4, $t3, $a3
    /* 1DCE0 8001D0E0 8D836358 */  lw         $v1, 0x6358($t4)
    /* 1DCE4 8001D0E4 00036900 */  sll        $t5, $v1, 4
    /* 1DCE8 8001D0E8 31AE01FF */  andi       $t6, $t5, 0x1FF
    /* 1DCEC 8001D0EC 000E7C00 */  sll        $t7, $t6, 16
    /* 1DCF0 8001D0F0 000FC403 */  sra        $t8, $t7, 16
    /* 1DCF4 8001D0F4 2B010100 */  slti       $at, $t8, 0x100
    /* 1DCF8 8001D0F8 14200004 */  bnez       $at, .L8001D10C
    /* 1DCFC 8001D0FC 03001825 */   or        $v1, $t8, $zero
    /* 1DD00 8001D100 01581823 */  subu       $v1, $t2, $t8
    /* 1DD04 8001D104 0003CC00 */  sll        $t9, $v1, 16
    /* 1DD08 8001D108 00191C03 */  sra        $v1, $t9, 16
  .L8001D10C:
    /* 1DD0C 8001D10C 87AC0026 */  lh         $t4, 0x26($sp)
    /* 1DD10 8001D110 306600FF */  andi       $a2, $v1, 0xFF
    /* 1DD14 8001D114 05820004 */  bltzl      $t4, .L8001D128
    /* 1DD18 8001D118 8C8D0004 */   lw        $t5, 0x4($a0)
    /* 1DD1C 8001D11C 1000000E */  b          .L8001D158
    /* 1DD20 8001D120 01801025 */   or        $v0, $t4, $zero
    /* 1DD24 8001D124 8C8D0004 */  lw         $t5, 0x4($a0)
  .L8001D128:
    /* 1DD28 8001D128 01A77021 */  addu       $t6, $t5, $a3
    /* 1DD2C 8001D12C 8DC26358 */  lw         $v0, 0x6358($t6)
    /* 1DD30 8001D130 00027900 */  sll        $t7, $v0, 4
    /* 1DD34 8001D134 31F801FF */  andi       $t8, $t7, 0x1FF
    /* 1DD38 8001D138 0018CC00 */  sll        $t9, $t8, 16
    /* 1DD3C 8001D13C 00195C03 */  sra        $t3, $t9, 16
    /* 1DD40 8001D140 29610100 */  slti       $at, $t3, 0x100
    /* 1DD44 8001D144 14200004 */  bnez       $at, .L8001D158
    /* 1DD48 8001D148 01601025 */   or        $v0, $t3, $zero
    /* 1DD4C 8001D14C 014B1023 */  subu       $v0, $t2, $t3
    /* 1DD50 8001D150 00026400 */  sll        $t4, $v0, 16
    /* 1DD54 8001D154 000C1403 */  sra        $v0, $t4, 16
  .L8001D158:
    /* 1DD58 8001D158 312400FF */  andi       $a0, $t1, 0xFF
    /* 1DD5C 8001D15C 0C0081EA */  jal        func_800207A8
    /* 1DD60 8001D160 304700FF */   andi      $a3, $v0, 0xFF
    /* 1DD64 8001D164 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1DD68 8001D168 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1DD6C 8001D16C 03E00008 */  jr         $ra
    /* 1DD70 8001D170 00000000 */   nop
