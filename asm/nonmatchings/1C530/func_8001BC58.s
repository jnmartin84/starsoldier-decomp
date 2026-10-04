glabel func_8001BC58
    /* 1C858 8001BC58 1080000C */  beqz       $a0, .L8001BC8C
    /* 1C85C 8001BC5C 3C02800A */   lui       $v0, %hi(D_8009E130)
    /* 1C860 8001BC60 2442E130 */  addiu      $v0, $v0, %lo(D_8009E130)
    /* 1C864 8001BC64 8C4F0000 */  lw         $t7, 0x0($v0)
    /* 1C868 8001BC68 3C0300FF */  lui        $v1, (0xFFFFFF >> 16)
    /* 1C86C 8001BC6C 94480018 */  lhu        $t0, 0x18($v0)
    /* 1C870 8001BC70 3463FFFF */  ori        $v1, $v1, (0xFFFFFF & 0xFFFF)
    /* 1C874 8001BC74 00837024 */  and        $t6, $a0, $v1
    /* 1C878 8001BC78 01CFC021 */  addu       $t8, $t6, $t7
    /* 1C87C 8001BC7C 3109FFFE */  andi       $t1, $t0, 0xFFFE
    /* 1C880 8001BC80 AC580004 */  sw         $t8, 0x4($v0)
    /* 1C884 8001BC84 AC58000C */  sw         $t8, 0xC($v0)
    /* 1C888 8001BC88 A4490018 */  sh         $t1, 0x18($v0)
  .L8001BC8C:
    /* 1C88C 8001BC8C 3C02800A */  lui        $v0, %hi(D_8009E130)
    /* 1C890 8001BC90 3C0300FF */  lui        $v1, (0xFFFFFF >> 16)
    /* 1C894 8001BC94 3463FFFF */  ori        $v1, $v1, (0xFFFFFF & 0xFFFF)
    /* 1C898 8001BC98 10A00008 */  beqz       $a1, .L8001BCBC
    /* 1C89C 8001BC9C 2442E130 */   addiu     $v0, $v0, %lo(D_8009E130)
    /* 1C8A0 8001BCA0 8C4B0000 */  lw         $t3, 0x0($v0)
    /* 1C8A4 8001BCA4 944D0018 */  lhu        $t5, 0x18($v0)
    /* 1C8A8 8001BCA8 00A35024 */  and        $t2, $a1, $v1
    /* 1C8AC 8001BCAC 014B6021 */  addu       $t4, $t2, $t3
    /* 1C8B0 8001BCB0 31AEFFFD */  andi       $t6, $t5, 0xFFFD
    /* 1C8B4 8001BCB4 AC4C0010 */  sw         $t4, 0x10($v0)
    /* 1C8B8 8001BCB8 A44E0018 */  sh         $t6, 0x18($v0)
  .L8001BCBC:
    /* 1C8BC 8001BCBC 10C00009 */  beqz       $a2, .L8001BCE4
    /* 1C8C0 8001BCC0 00000000 */   nop
    /* 1C8C4 8001BCC4 8C580000 */  lw         $t8, 0x0($v0)
    /* 1C8C8 8001BCC8 94490018 */  lhu        $t1, 0x18($v0)
    /* 1C8CC 8001BCCC 00C37824 */  and        $t7, $a2, $v1
    /* 1C8D0 8001BCD0 01F8C821 */  addu       $t9, $t7, $t8
    /* 1C8D4 8001BCD4 312AFFFB */  andi       $t2, $t1, 0xFFFB
    /* 1C8D8 8001BCD8 AC590008 */  sw         $t9, 0x8($v0)
    /* 1C8DC 8001BCDC AC590014 */  sw         $t9, 0x14($v0)
    /* 1C8E0 8001BCE0 A44A0018 */  sh         $t2, 0x18($v0)
  .L8001BCE4:
    /* 1C8E4 8001BCE4 03E00008 */  jr         $ra
    /* 1C8E8 8001BCE8 00000000 */   nop
