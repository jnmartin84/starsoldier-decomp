glabel func_8001DC60
    /* 1E860 8001DC60 308EFFFF */  andi       $t6, $a0, 0xFFFF
    /* 1E864 8001DC64 000E7A03 */  sra        $t7, $t6, 8
    /* 1E868 8001DC68 25E2FF7F */  addiu      $v0, $t7, -0x81
    /* 1E86C 8001DC6C 304600FF */  andi       $a2, $v0, 0xFF
    /* 1E870 8001DC70 AFA40000 */  sw         $a0, 0x0($sp)
    /* 1E874 8001DC74 28C1006F */  slti       $at, $a2, 0x6F
    /* 1E878 8001DC78 01C02025 */  or         $a0, $t6, $zero
    /* 1E87C 8001DC7C 14200003 */  bnez       $at, .L8001DC8C
    /* 1E880 8001DC80 304500FF */   andi      $a1, $v0, 0xFF
    /* 1E884 8001DC84 03E00008 */  jr         $ra
    /* 1E888 8001DC88 00001025 */   or        $v0, $zero, $zero
  .L8001DC8C:
    /* 1E88C 8001DC8C 28C1001F */  slti       $at, $a2, 0x1F
    /* 1E890 8001DC90 14200006 */  bnez       $at, .L8001DCAC
    /* 1E894 8001DC94 00801825 */   or        $v1, $a0, $zero
    /* 1E898 8001DC98 28C1003F */  slti       $at, $a2, 0x3F
    /* 1E89C 8001DC9C 50200004 */  beql       $at, $zero, .L8001DCB0
    /* 1E8A0 8001DCA0 28C1001F */   slti      $at, $a2, 0x1F
    /* 1E8A4 8001DCA4 03E00008 */  jr         $ra
    /* 1E8A8 8001DCA8 00001025 */   or        $v0, $zero, $zero
  .L8001DCAC:
    /* 1E8AC 8001DCAC 28C1001F */  slti       $at, $a2, 0x1F
  .L8001DCB0:
    /* 1E8B0 8001DCB0 14200004 */  bnez       $at, .L8001DCC4
    /* 1E8B4 8001DCB4 2463FFC0 */   addiu     $v1, $v1, -0x40
    /* 1E8B8 8001DCB8 24C5FFC0 */  addiu      $a1, $a2, -0x40
    /* 1E8BC 8001DCBC 30B800FF */  andi       $t8, $a1, 0xFF
    /* 1E8C0 8001DCC0 03002825 */  or         $a1, $t8, $zero
  .L8001DCC4:
    /* 1E8C4 8001DCC4 00054040 */  sll        $t0, $a1, 1
    /* 1E8C8 8001DCC8 25050021 */  addiu      $a1, $t0, 0x21
    /* 1E8CC 8001DCCC 306A00FF */  andi       $t2, $v1, 0xFF
    /* 1E8D0 8001DCD0 30A900FF */  andi       $t1, $a1, 0xFF
    /* 1E8D4 8001DCD4 294100BD */  slti       $at, $t2, 0xBD
    /* 1E8D8 8001DCD8 01202825 */  or         $a1, $t1, $zero
    /* 1E8DC 8001DCDC 01401825 */  or         $v1, $t2, $zero
    /* 1E8E0 8001DCE0 10200004 */  beqz       $at, .L8001DCF4
    /* 1E8E4 8001DCE4 01403825 */   or        $a3, $t2, $zero
    /* 1E8E8 8001DCE8 2401003F */  addiu      $at, $zero, 0x3F
    /* 1E8EC 8001DCEC 55410004 */  bnel       $t2, $at, .L8001DD00
    /* 1E8F0 8001DCF0 28E1003F */   slti      $at, $a3, 0x3F
  .L8001DCF4:
    /* 1E8F4 8001DCF4 03E00008 */  jr         $ra
    /* 1E8F8 8001DCF8 00001025 */   or        $v0, $zero, $zero
    /* 1E8FC 8001DCFC 28E1003F */  slti       $at, $a3, 0x3F
  .L8001DD00:
    /* 1E900 8001DD00 10200002 */  beqz       $at, .L8001DD0C
    /* 1E904 8001DD04 24630001 */   addiu     $v1, $v1, 0x1
    /* 1E908 8001DD08 306700FF */  andi       $a3, $v1, 0xFF
  .L8001DD0C:
    /* 1E90C 8001DD0C 28E1005F */  slti       $at, $a3, 0x5F
    /* 1E910 8001DD10 14200008 */  bnez       $at, .L8001DD34
    /* 1E914 8001DD14 24E30020 */   addiu     $v1, $a3, 0x20
    /* 1E918 8001DD18 24A50001 */  addiu      $a1, $a1, 0x1
    /* 1E91C 8001DD1C 24E3FFC2 */  addiu      $v1, $a3, -0x3E
    /* 1E920 8001DD20 30AC00FF */  andi       $t4, $a1, 0xFF
    /* 1E924 8001DD24 306D00FF */  andi       $t5, $v1, 0xFF
    /* 1E928 8001DD28 01802825 */  or         $a1, $t4, $zero
    /* 1E92C 8001DD2C 10000003 */  b          .L8001DD3C
    /* 1E930 8001DD30 01A01825 */   or        $v1, $t5, $zero
  .L8001DD34:
    /* 1E934 8001DD34 306E00FF */  andi       $t6, $v1, 0xFF
    /* 1E938 8001DD38 01C01825 */  or         $v1, $t6, $zero
  .L8001DD3C:
    /* 1E93C 8001DD3C 24010023 */  addiu      $at, $zero, 0x23
    /* 1E940 8001DD40 14A1000E */  bne        $a1, $at, .L8001DD7C
    /* 1E944 8001DD44 00A03025 */   or        $a2, $a1, $zero
    /* 1E948 8001DD48 28610061 */  slti       $at, $v1, 0x61
    /* 1E94C 8001DD4C 14200003 */  bnez       $at, .L8001DD5C
    /* 1E950 8001DD50 00603825 */   or        $a3, $v1, $zero
    /* 1E954 8001DD54 2463FFFA */  addiu      $v1, $v1, -0x6
    /* 1E958 8001DD58 306700FF */  andi       $a3, $v1, 0xFF
  .L8001DD5C:
    /* 1E95C 8001DD5C 28E10041 */  slti       $at, $a3, 0x41
    /* 1E960 8001DD60 14200002 */  bnez       $at, .L8001DD6C
    /* 1E964 8001DD64 24E3FFF9 */   addiu     $v1, $a3, -0x7
    /* 1E968 8001DD68 306700FF */  andi       $a3, $v1, 0xFF
  .L8001DD6C:
    /* 1E96C 8001DD6C 24E3FFF1 */  addiu      $v1, $a3, -0xF
    /* 1E970 8001DD70 307900FF */  andi       $t9, $v1, 0xFF
    /* 1E974 8001DD74 1000001C */  b          .L8001DDE8
    /* 1E978 8001DD78 03201825 */   or        $v1, $t9, $zero
  .L8001DD7C:
    /* 1E97C 8001DD7C 24010026 */  addiu      $at, $zero, 0x26
    /* 1E980 8001DD80 14C10007 */  bne        $a2, $at, .L8001DDA0
    /* 1E984 8001DD84 28610041 */   slti      $at, $v1, 0x41
    /* 1E988 8001DD88 14200017 */  bnez       $at, .L8001DDE8
    /* 1E98C 8001DD8C 00603825 */   or        $a3, $v1, $zero
    /* 1E990 8001DD90 24E3FFF8 */  addiu      $v1, $a3, -0x8
    /* 1E994 8001DD94 306800FF */  andi       $t0, $v1, 0xFF
    /* 1E998 8001DD98 10000013 */  b          .L8001DDE8
    /* 1E99C 8001DD9C 01001825 */   or        $v1, $t0, $zero
  .L8001DDA0:
    /* 1E9A0 8001DDA0 24010027 */  addiu      $at, $zero, 0x27
    /* 1E9A4 8001DDA4 14C10007 */  bne        $a2, $at, .L8001DDC4
    /* 1E9A8 8001DDA8 28610051 */   slti      $at, $v1, 0x51
    /* 1E9AC 8001DDAC 1420000E */  bnez       $at, .L8001DDE8
    /* 1E9B0 8001DDB0 00603825 */   or        $a3, $v1, $zero
    /* 1E9B4 8001DDB4 24E3FFF1 */  addiu      $v1, $a3, -0xF
    /* 1E9B8 8001DDB8 306900FF */  andi       $t1, $v1, 0xFF
    /* 1E9BC 8001DDBC 1000000A */  b          .L8001DDE8
    /* 1E9C0 8001DDC0 01201825 */   or        $v1, $t1, $zero
  .L8001DDC4:
    /* 1E9C4 8001DDC4 28C10028 */  slti       $at, $a2, 0x28
    /* 1E9C8 8001DDC8 14200007 */  bnez       $at, .L8001DDE8
    /* 1E9CC 8001DDCC 28C10030 */   slti      $at, $a2, 0x30
    /* 1E9D0 8001DDD0 14200003 */  bnez       $at, .L8001DDE0
    /* 1E9D4 8001DDD4 28C10050 */   slti      $at, $a2, 0x50
    /* 1E9D8 8001DDD8 54200004 */  bnel       $at, $zero, .L8001DDEC
    /* 1E9DC 8001DDDC 28C10028 */   slti      $at, $a2, 0x28
  .L8001DDE0:
    /* 1E9E0 8001DDE0 03E00008 */  jr         $ra
    /* 1E9E4 8001DDE4 00001025 */   or        $v0, $zero, $zero
  .L8001DDE8:
    /* 1E9E8 8001DDE8 28C10028 */  slti       $at, $a2, 0x28
  .L8001DDEC:
    /* 1E9EC 8001DDEC 14200003 */  bnez       $at, .L8001DDFC
    /* 1E9F0 8001DDF0 00603825 */   or        $a3, $v1, $zero
    /* 1E9F4 8001DDF4 24C5FFF8 */  addiu      $a1, $a2, -0x8
    /* 1E9F8 8001DDF8 30A600FF */  andi       $a2, $a1, 0xFF
  .L8001DDFC:
    /* 1E9FC 8001DDFC 24C5FFDF */  addiu      $a1, $a2, -0x21
    /* 1EA00 8001DE00 30AB00FF */  andi       $t3, $a1, 0xFF
    /* 1EA04 8001DE04 000B6840 */  sll        $t5, $t3, 1
    /* 1EA08 8001DE08 3C0E8007 */  lui        $t6, %hi(D_80074FC0)
    /* 1EA0C 8001DE0C 01CD7021 */  addu       $t6, $t6, $t5
    /* 1EA10 8001DE10 95CE4FC0 */  lhu        $t6, %lo(D_80074FC0)($t6)
    /* 1EA14 8001DE14 24E3FFDF */  addiu      $v1, $a3, -0x21
    /* 1EA18 8001DE18 306C00FF */  andi       $t4, $v1, 0xFF
    /* 1EA1C 8001DE1C 018E2021 */  addu       $a0, $t4, $t6
    /* 1EA20 8001DE20 3082FFFF */  andi       $v0, $a0, 0xFFFF
    /* 1EA24 8001DE24 03E00008 */  jr         $ra
    /* 1EA28 8001DE28 00000000 */   nop
