glabel func_8001F0A0
    /* 1FCA0 8001F0A0 3C03800A */  lui        $v1, %hi(D_8009ECE0)
    /* 1FCA4 8001F0A4 3C04800A */  lui        $a0, %hi(D_8009ED10)
    /* 1FCA8 8001F0A8 3C06800A */  lui        $a2, %hi(D_8009EF68)
    /* 1FCAC 8001F0AC 24C6EF68 */  addiu      $a2, $a2, %lo(D_8009EF68)
    /* 1FCB0 8001F0B0 2484ED10 */  addiu      $a0, $a0, %lo(D_8009ED10)
    /* 1FCB4 8001F0B4 2463ECE0 */  addiu      $v1, $v1, %lo(D_8009ECE0)
    /* 1FCB8 8001F0B8 24050002 */  addiu      $a1, $zero, 0x2
    /* 1FCBC 8001F0BC 2402FFFF */  addiu      $v0, $zero, -0x1
  .L8001F0C0:
    /* 1FCC0 8001F0C0 248400C8 */  addiu      $a0, $a0, 0xC8
    /* 1FCC4 8001F0C4 24630004 */  addiu      $v1, $v1, 0x4
    /* 1FCC8 8001F0C8 AC620008 */  sw         $v0, 0x8($v1)
    /* 1FCCC 8001F0CC AC60FFFC */  sw         $zero, -0x4($v1)
    /* 1FCD0 8001F0D0 AC85FF3C */  sw         $a1, -0xC4($a0)
    /* 1FCD4 8001F0D4 AC850194 */  sw         $a1, 0x194($a0)
    /* 1FCD8 8001F0D8 AC8503EC */  sw         $a1, 0x3EC($a0)
    /* 1FCDC 8001F0DC 1486FFF8 */  bne        $a0, $a2, .L8001F0C0
    /* 1FCE0 8001F0E0 AC850644 */   sw        $a1, 0x644($a0)
    /* 1FCE4 8001F0E4 3C02800A */  lui        $v0, %hi(D_8009ECE0)
    /* 1FCE8 8001F0E8 2442ECE0 */  addiu      $v0, $v0, %lo(D_8009ECE0)
    /* 1FCEC 8001F0EC AC400018 */  sw         $zero, 0x18($v0)
    /* 1FCF0 8001F0F0 03E00008 */  jr         $ra
    /* 1FCF4 8001F0F4 AC45001C */   sw        $a1, 0x1C($v0)
