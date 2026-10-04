glabel func_8000B5E0
    /* C1E0 8000B5E0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* C1E4 8000B5E4 3C02800A */  lui        $v0, %hi(D_8009F674)
    /* C1E8 8000B5E8 8C42F674 */  lw         $v0, %lo(D_8009F674)($v0)
    /* C1EC 8000B5EC AFBF0014 */  sw         $ra, 0x14($sp)
    /* C1F0 8000B5F0 AFA40018 */  sw         $a0, 0x18($sp)
    /* C1F4 8000B5F4 AFA5001C */  sw         $a1, 0x1C($sp)
    /* C1F8 8000B5F8 AFA60020 */  sw         $a2, 0x20($sp)
    /* C1FC 8000B5FC AFA70024 */  sw         $a3, 0x24($sp)
    /* C200 8000B600 244E7FFF */  addiu      $t6, $v0, 0x7FFF
    /* C204 8000B604 8DCE6359 */  lw         $t6, 0x6359($t6)
    /* C208 8000B608 31CF000F */  andi       $t7, $t6, 0xF
    /* C20C 8000B60C 2DE1000D */  sltiu      $at, $t7, 0xD
    /* C210 8000B610 50200031 */  beql       $at, $zero, .L8000B6D8
    /* C214 8000B614 8FBF0014 */   lw        $ra, 0x14($sp)
    /* C218 8000B618 8C430008 */  lw         $v1, 0x8($v0)
    /* C21C 8000B61C 3C19E700 */  lui        $t9, (0xE7000000 >> 16)
    /* C220 8000B620 24780008 */  addiu      $t8, $v1, 0x8
    /* C224 8000B624 AC580008 */  sw         $t8, 0x8($v0)
    /* C228 8000B628 AC600004 */  sw         $zero, 0x4($v1)
    /* C22C 8000B62C AC790000 */  sw         $t9, 0x0($v1)
    /* C230 8000B630 93A70037 */  lbu        $a3, 0x37($sp)
    /* C234 8000B634 93A60033 */  lbu        $a2, 0x33($sp)
    /* C238 8000B638 93A5002F */  lbu        $a1, 0x2F($sp)
    /* C23C 8000B63C 0C0081EA */  jal        func_800207A8
    /* C240 8000B640 93A4002B */   lbu       $a0, 0x2B($sp)
    /* C244 8000B644 24040003 */  addiu      $a0, $zero, 0x3
    /* C248 8000B648 0C008202 */  jal        func_80020808
    /* C24C 8000B64C 24050002 */   addiu     $a1, $zero, 0x2
    /* C250 8000B650 3C08800A */  lui        $t0, %hi(D_8009F670)
    /* C254 8000B654 2508F670 */  addiu      $t0, $t0, %lo(D_8009F670)
    /* C258 8000B658 8D020004 */  lw         $v0, 0x4($t0)
    /* C25C 8000B65C 87A6001A */  lh         $a2, 0x1A($sp)
    /* C260 8000B660 87A7001E */  lh         $a3, 0x1E($sp)
    /* C264 8000B664 8C430008 */  lw         $v1, 0x8($v0)
    /* C268 8000B668 3C01F600 */  lui        $at, (0xF6000000 >> 16)
    /* C26C 8000B66C 24690008 */  addiu      $t1, $v1, 0x8
    /* C270 8000B670 AC490008 */  sw         $t1, 0x8($v0)
    /* C274 8000B674 87AA0022 */  lh         $t2, 0x22($sp)
    /* C278 8000B678 87AF0026 */  lh         $t7, 0x26($sp)
    /* C27C 8000B67C 00CA5821 */  addu       $t3, $a2, $t2
    /* C280 8000B680 316C03FF */  andi       $t4, $t3, 0x3FF
    /* C284 8000B684 000C6B80 */  sll        $t5, $t4, 14
    /* C288 8000B688 01A17025 */  or         $t6, $t5, $at
    /* C28C 8000B68C 00EFC021 */  addu       $t8, $a3, $t7
    /* C290 8000B690 331903FF */  andi       $t9, $t8, 0x3FF
    /* C294 8000B694 30CB03FF */  andi       $t3, $a2, 0x3FF
    /* C298 8000B698 30ED03FF */  andi       $t5, $a3, 0x3FF
    /* C29C 8000B69C 000D7880 */  sll        $t7, $t5, 2
    /* C2A0 8000B6A0 000B6380 */  sll        $t4, $t3, 14
    /* C2A4 8000B6A4 00194880 */  sll        $t1, $t9, 2
    /* C2A8 8000B6A8 01C95025 */  or         $t2, $t6, $t1
    /* C2AC 8000B6AC 018FC025 */  or         $t8, $t4, $t7
    /* C2B0 8000B6B0 AC780004 */  sw         $t8, 0x4($v1)
    /* C2B4 8000B6B4 AC6A0000 */  sw         $t2, 0x0($v1)
    /* C2B8 8000B6B8 8D020004 */  lw         $v0, 0x4($t0)
    /* C2BC 8000B6BC 3C0EE700 */  lui        $t6, (0xE7000000 >> 16)
    /* C2C0 8000B6C0 8C430008 */  lw         $v1, 0x8($v0)
    /* C2C4 8000B6C4 24790008 */  addiu      $t9, $v1, 0x8
    /* C2C8 8000B6C8 AC590008 */  sw         $t9, 0x8($v0)
    /* C2CC 8000B6CC AC600004 */  sw         $zero, 0x4($v1)
    /* C2D0 8000B6D0 AC6E0000 */  sw         $t6, 0x0($v1)
    /* C2D4 8000B6D4 8FBF0014 */  lw         $ra, 0x14($sp)
  .L8000B6D8:
    /* C2D8 8000B6D8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* C2DC 8000B6DC 03E00008 */  jr         $ra
    /* C2E0 8000B6E0 00000000 */   nop
