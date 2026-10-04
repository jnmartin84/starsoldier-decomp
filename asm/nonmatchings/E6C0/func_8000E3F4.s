glabel func_8000E3F4
    /* EFF4 8000E3F4 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* EFF8 8000E3F8 AFBF001C */  sw         $ra, 0x1C($sp)
    /* EFFC 8000E3FC AFB10018 */  sw         $s1, 0x18($sp)
    /* F000 8000E400 AFB00014 */  sw         $s0, 0x14($sp)
    /* F004 8000E404 0C008741 */  jal        func_80021D04
    /* F008 8000E408 24040001 */   addiu     $a0, $zero, 0x1
    /* F00C 8000E40C 0C00846F */  jal        func_800211BC
    /* F010 8000E410 00000000 */   nop
    /* F014 8000E414 0C0084CE */  jal        func_80021338
    /* F018 8000E418 00002025 */   or        $a0, $zero, $zero
    /* F01C 8000E41C 3C11800A */  lui        $s1, %hi(D_8009F670)
    /* F020 8000E420 2631F670 */  addiu      $s1, $s1, %lo(D_8009F670)
    /* F024 8000E424 8E220004 */  lw         $v0, 0x4($s1)
    /* F028 8000E428 3C10E700 */  lui        $s0, (0xE7000000 >> 16)
    /* F02C 8000E42C 3C18BA00 */  lui        $t8, (0xBA001402 >> 16)
    /* F030 8000E430 8C430008 */  lw         $v1, 0x8($v0)
    /* F034 8000E434 37181402 */  ori        $t8, $t8, (0xBA001402 & 0xFFFF)
    /* F038 8000E438 3C190020 */  lui        $t9, (0x200000 >> 16)
    /* F03C 8000E43C 246E0008 */  addiu      $t6, $v1, 0x8
    /* F040 8000E440 AC4E0008 */  sw         $t6, 0x8($v0)
    /* F044 8000E444 AC600004 */  sw         $zero, 0x4($v1)
    /* F048 8000E448 AC700000 */  sw         $s0, 0x0($v1)
    /* F04C 8000E44C 8E220004 */  lw         $v0, 0x4($s1)
    /* F050 8000E450 3C0CBC00 */  lui        $t4, (0xBC000406 >> 16)
    /* F054 8000E454 358C0406 */  ori        $t4, $t4, (0xBC000406 & 0xFFFF)
    /* F058 8000E458 8C430008 */  lw         $v1, 0x8($v0)
    /* F05C 8000E45C 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* F060 8000E460 24040001 */  addiu      $a0, $zero, 0x1
    /* F064 8000E464 246F0008 */  addiu      $t7, $v1, 0x8
    /* F068 8000E468 AC4F0008 */  sw         $t7, 0x8($v0)
    /* F06C 8000E46C AC790004 */  sw         $t9, 0x4($v1)
    /* F070 8000E470 AC780000 */  sw         $t8, 0x0($v1)
    /* F074 8000E474 8E220004 */  lw         $v0, 0x4($s1)
    /* F078 8000E478 24050003 */  addiu      $a1, $zero, 0x3
    /* F07C 8000E47C 8C430008 */  lw         $v1, 0x8($v0)
    /* F080 8000E480 246B0008 */  addiu      $t3, $v1, 0x8
    /* F084 8000E484 AC4B0008 */  sw         $t3, 0x8($v0)
    /* F088 8000E488 AC6C0000 */  sw         $t4, 0x0($v1)
    /* F08C 8000E48C 8E2D0190 */  lw         $t5, 0x190($s1)
    /* F090 8000E490 01A17021 */  addu       $t6, $t5, $at
    /* F094 8000E494 0C008202 */  jal        func_80020808
    /* F098 8000E498 AC6E0004 */   sw        $t6, 0x4($v1)
    /* F09C 8000E49C 8E220004 */  lw         $v0, 0x4($s1)
    /* F0A0 8000E4A0 3C18BA00 */  lui        $t8, (0xBA000E02 >> 16)
    /* F0A4 8000E4A4 37180E02 */  ori        $t8, $t8, (0xBA000E02 & 0xFFFF)
    /* F0A8 8000E4A8 8C430008 */  lw         $v1, 0x8($v0)
    /* F0AC 8000E4AC 34198000 */  ori        $t9, $zero, 0x8000
    /* F0B0 8000E4B0 3C0CBA00 */  lui        $t4, (0xBA001301 >> 16)
    /* F0B4 8000E4B4 246F0008 */  addiu      $t7, $v1, 0x8
    /* F0B8 8000E4B8 AC4F0008 */  sw         $t7, 0x8($v0)
    /* F0BC 8000E4BC AC790004 */  sw         $t9, 0x4($v1)
    /* F0C0 8000E4C0 AC780000 */  sw         $t8, 0x0($v1)
    /* F0C4 8000E4C4 8E220004 */  lw         $v0, 0x4($s1)
    /* F0C8 8000E4C8 358C1301 */  ori        $t4, $t4, (0xBA001301 & 0xFFFF)
    /* F0CC 8000E4CC 3C0F800A */  lui        $t7, %hi(D_8009F830)
    /* F0D0 8000E4D0 8C430008 */  lw         $v1, 0x8($v0)
    /* F0D4 8000E4D4 3C0EC100 */  lui        $t6, (0xC1000017 >> 16)
    /* F0D8 8000E4D8 35CE0017 */  ori        $t6, $t6, (0xC1000017 & 0xFFFF)
    /* F0DC 8000E4DC 246B0008 */  addiu      $t3, $v1, 0x8
    /* F0E0 8000E4E0 AC4B0008 */  sw         $t3, 0x8($v0)
    /* F0E4 8000E4E4 AC600004 */  sw         $zero, 0x4($v1)
    /* F0E8 8000E4E8 AC6C0000 */  sw         $t4, 0x0($v1)
    /* F0EC 8000E4EC 8E220004 */  lw         $v0, 0x4($s1)
    /* F0F0 8000E4F0 25EFF830 */  addiu      $t7, $t7, %lo(D_8009F830)
    /* F0F4 8000E4F4 3C0B800A */  lui        $t3, %hi(D_8009F808)
    /* F0F8 8000E4F8 8C430008 */  lw         $v1, 0x8($v0)
    /* F0FC 8000E4FC 256BF808 */  addiu      $t3, $t3, %lo(D_8009F808)
    /* F100 8000E500 3C190200 */  lui        $t9, (0x2000000 >> 16)
    /* F104 8000E504 246D0008 */  addiu      $t5, $v1, 0x8
    /* F108 8000E508 AC4D0008 */  sw         $t5, 0x8($v0)
    /* F10C 8000E50C AC6F0004 */  sw         $t7, 0x4($v1)
    /* F110 8000E510 AC6E0000 */  sw         $t6, 0x0($v1)
    /* F114 8000E514 8E220004 */  lw         $v0, 0x4($s1)
    /* F118 8000E518 3C0EBA00 */  lui        $t6, (0xBA001402 >> 16)
    /* F11C 8000E51C 35CE1402 */  ori        $t6, $t6, (0xBA001402 & 0xFFFF)
    /* F120 8000E520 8C430008 */  lw         $v1, 0x8($v0)
    /* F124 8000E524 24780008 */  addiu      $t8, $v1, 0x8
    /* F128 8000E528 AC580008 */  sw         $t8, 0x8($v0)
    /* F12C 8000E52C AC6B0004 */  sw         $t3, 0x4($v1)
    /* F130 8000E530 AC790000 */  sw         $t9, 0x0($v1)
    /* F134 8000E534 8E220004 */  lw         $v0, 0x4($s1)
    /* F138 8000E538 8C430008 */  lw         $v1, 0x8($v0)
    /* F13C 8000E53C 246C0008 */  addiu      $t4, $v1, 0x8
    /* F140 8000E540 AC4C0008 */  sw         $t4, 0x8($v0)
    /* F144 8000E544 AC600004 */  sw         $zero, 0x4($v1)
    /* F148 8000E548 AC700000 */  sw         $s0, 0x0($v1)
    /* F14C 8000E54C 8E220004 */  lw         $v0, 0x4($s1)
    /* F150 8000E550 8C430008 */  lw         $v1, 0x8($v0)
    /* F154 8000E554 246D0008 */  addiu      $t5, $v1, 0x8
    /* F158 8000E558 AC4D0008 */  sw         $t5, 0x8($v0)
    /* F15C 8000E55C AC600004 */  sw         $zero, 0x4($v1)
    /* F160 8000E560 AC6E0000 */  sw         $t6, 0x0($v1)
    /* F164 8000E564 8E220004 */  lw         $v0, 0x4($s1)
    /* F168 8000E568 8C430008 */  lw         $v1, 0x8($v0)
    /* F16C 8000E56C 246F0008 */  addiu      $t7, $v1, 0x8
    /* F170 8000E570 AC4F0008 */  sw         $t7, 0x8($v0)
    /* F174 8000E574 AC600004 */  sw         $zero, 0x4($v1)
    /* F178 8000E578 0C007289 */  jal        func_8001CA24
    /* F17C 8000E57C AC700000 */   sw        $s0, 0x0($v1)
    /* F180 8000E580 3C068008 */  lui        $a2, %hi(D_80082450)
    /* F184 8000E584 24C62450 */  addiu      $a2, $a2, %lo(D_80082450)
    /* F188 8000E588 24040028 */  addiu      $a0, $zero, 0x28
    /* F18C 8000E58C 240500B4 */  addiu      $a1, $zero, 0xB4
    /* F190 8000E590 0C0072FB */  jal        func_8001CBEC
    /* F194 8000E594 00003825 */   or        $a3, $zero, $zero
    /* F198 8000E598 3C068008 */  lui        $a2, %hi(D_80082454)
    /* F19C 8000E59C 24C62454 */  addiu      $a2, $a2, %lo(D_80082454)
    /* F1A0 8000E5A0 24040028 */  addiu      $a0, $zero, 0x28
    /* F1A4 8000E5A4 240500C4 */  addiu      $a1, $zero, 0xC4
    /* F1A8 8000E5A8 0C0072FB */  jal        func_8001CBEC
    /* F1AC 8000E5AC 00003825 */   or        $a3, $zero, $zero
    /* F1B0 8000E5B0 3C05800B */  lui        $a1, %hi(D_800ABC29)
    /* F1B4 8000E5B4 90A5BC29 */  lbu        $a1, %lo(D_800ABC29)($a1)
    /* F1B8 8000E5B8 3C068008 */  lui        $a2, %hi(D_80082458)
    /* F1BC 8000E5BC 24C62458 */  addiu      $a2, $a2, %lo(D_80082458)
    /* F1C0 8000E5C0 0005C100 */  sll        $t8, $a1, 4
    /* F1C4 8000E5C4 270500B4 */  addiu      $a1, $t8, 0xB4
    /* F1C8 8000E5C8 0005CC00 */  sll        $t9, $a1, 16
    /* F1CC 8000E5CC 00192C03 */  sra        $a1, $t9, 16
    /* F1D0 8000E5D0 2404001C */  addiu      $a0, $zero, 0x1C
    /* F1D4 8000E5D4 0C0072FB */  jal        func_8001CBEC
    /* F1D8 8000E5D8 00003825 */   or        $a3, $zero, $zero
    /* F1DC 8000E5DC 3C10800A */  lui        $s0, %hi(D_8009E430)
    /* F1E0 8000E5E0 2610E430 */  addiu      $s0, $s0, %lo(D_8009E430)
    /* F1E4 8000E5E4 3C058008 */  lui        $a1, %hi(D_8008245C)
    /* F1E8 8000E5E8 3C06800A */  lui        $a2, %hi(D_800A3624)
    /* F1EC 8000E5EC 8CC63624 */  lw         $a2, %lo(D_800A3624)($a2)
    /* F1F0 8000E5F0 24A5245C */  addiu      $a1, $a1, %lo(D_8008245C)
    /* F1F4 8000E5F4 0C0170D1 */  jal        sprintf
    /* F1F8 8000E5F8 02002025 */   or        $a0, $s0, $zero
    /* F1FC 8000E5FC 0C007BCF */  jal        func_8001EF3C
    /* F200 8000E600 02002025 */   or        $a0, $s0, $zero
    /* F204 8000E604 3C0E800A */  lui        $t6, %hi(D_8009E4B8)
    /* F208 8000E608 85CEE4B8 */  lh         $t6, %lo(D_8009E4B8)($t6)
    /* F20C 8000E60C 862C0178 */  lh         $t4, 0x178($s1)
    /* F210 8000E610 24050058 */  addiu      $a1, $zero, 0x58
    /* F214 8000E614 004E0019 */  multu      $v0, $t6
    /* F218 8000E618 000C6843 */  sra        $t5, $t4, 1
    /* F21C 8000E61C 02003025 */  or         $a2, $s0, $zero
    /* F220 8000E620 00003825 */  or         $a3, $zero, $zero
    /* F224 8000E624 00007812 */  mflo       $t7
    /* F228 8000E628 000FC043 */  sra        $t8, $t7, 1
    /* F22C 8000E62C 01B82023 */  subu       $a0, $t5, $t8
    /* F230 8000E630 0004CC00 */  sll        $t9, $a0, 16
    /* F234 8000E634 0C0072FB */  jal        func_8001CBEC
    /* F238 8000E638 00192403 */   sra       $a0, $t9, 16
    /* F23C 8000E63C 3C058008 */  lui        $a1, %hi(D_8008246C)
    /* F240 8000E640 3C06800A */  lui        $a2, %hi(D_800A36CC)
    /* F244 8000E644 8CC636CC */  lw         $a2, %lo(D_800A36CC)($a2)
    /* F248 8000E648 24A5246C */  addiu      $a1, $a1, %lo(D_8008246C)
    /* F24C 8000E64C 0C0170D1 */  jal        sprintf
    /* F250 8000E650 02002025 */   or        $a0, $s0, $zero
    /* F254 8000E654 0C007BCF */  jal        func_8001EF3C
    /* F258 8000E658 02002025 */   or        $a0, $s0, $zero
    /* F25C 8000E65C 3C0F800A */  lui        $t7, %hi(D_8009E4B8)
    /* F260 8000E660 85EFE4B8 */  lh         $t7, %lo(D_8009E4B8)($t7)
    /* F264 8000E664 862C0178 */  lh         $t4, 0x178($s1)
    /* F268 8000E668 24050068 */  addiu      $a1, $zero, 0x68
    /* F26C 8000E66C 004F0019 */  multu      $v0, $t7
    /* F270 8000E670 000C7043 */  sra        $t6, $t4, 1
    /* F274 8000E674 02003025 */  or         $a2, $s0, $zero
    /* F278 8000E678 00003825 */  or         $a3, $zero, $zero
    /* F27C 8000E67C 00006812 */  mflo       $t5
    /* F280 8000E680 000DC043 */  sra        $t8, $t5, 1
    /* F284 8000E684 01D82023 */  subu       $a0, $t6, $t8
    /* F288 8000E688 0004CC00 */  sll        $t9, $a0, 16
    /* F28C 8000E68C 0C0072FB */  jal        func_8001CBEC
    /* F290 8000E690 00192403 */   sra       $a0, $t9, 16
    /* F294 8000E694 3C058008 */  lui        $a1, %hi(D_8008247C)
    /* F298 8000E698 3C06800A */  lui        $a2, %hi(D_800A36D0)
    /* F29C 8000E69C 84C636D0 */  lh         $a2, %lo(D_800A36D0)($a2)
    /* F2A0 8000E6A0 24A5247C */  addiu      $a1, $a1, %lo(D_8008247C)
    /* F2A4 8000E6A4 0C0170D1 */  jal        sprintf
    /* F2A8 8000E6A8 02002025 */   or        $a0, $s0, $zero
    /* F2AC 8000E6AC 0C007BCF */  jal        func_8001EF3C
    /* F2B0 8000E6B0 02002025 */   or        $a0, $s0, $zero
    /* F2B4 8000E6B4 3C0D800A */  lui        $t5, %hi(D_8009E4B8)
    /* F2B8 8000E6B8 85ADE4B8 */  lh         $t5, %lo(D_8009E4B8)($t5)
    /* F2BC 8000E6BC 862C0178 */  lh         $t4, 0x178($s1)
    /* F2C0 8000E6C0 24050078 */  addiu      $a1, $zero, 0x78
    /* F2C4 8000E6C4 004D0019 */  multu      $v0, $t5
    /* F2C8 8000E6C8 000C7843 */  sra        $t7, $t4, 1
    /* F2CC 8000E6CC 02003025 */  or         $a2, $s0, $zero
    /* F2D0 8000E6D0 00003825 */  or         $a3, $zero, $zero
    /* F2D4 8000E6D4 00007012 */  mflo       $t6
    /* F2D8 8000E6D8 000EC043 */  sra        $t8, $t6, 1
    /* F2DC 8000E6DC 01F82023 */  subu       $a0, $t7, $t8
    /* F2E0 8000E6E0 0004CC00 */  sll        $t9, $a0, 16
    /* F2E4 8000E6E4 0C0072FB */  jal        func_8001CBEC
    /* F2E8 8000E6E8 00192403 */   sra       $a0, $t9, 16
    /* F2EC 8000E6EC 8FBF001C */  lw         $ra, 0x1C($sp)
    /* F2F0 8000E6F0 8FB00014 */  lw         $s0, 0x14($sp)
    /* F2F4 8000E6F4 8FB10018 */  lw         $s1, 0x18($sp)
    /* F2F8 8000E6F8 03E00008 */  jr         $ra
    /* F2FC 8000E6FC 27BD0020 */   addiu     $sp, $sp, 0x20
