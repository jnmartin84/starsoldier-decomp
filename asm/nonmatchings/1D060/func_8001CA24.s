glabel func_8001CA24
    /* 1D624 8001CA24 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1D628 8001CA28 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 1D62C 8001CA2C AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1D630 8001CA30 44816000 */  mtc1       $at, $fa0
    /* 1D634 8001CA34 0C007131 */  jal        func_8001C4C4
    /* 1D638 8001CA38 00000000 */   nop
    /* 1D63C 8001CA3C 240400FF */  addiu      $a0, $zero, 0xFF
    /* 1D640 8001CA40 240500FF */  addiu      $a1, $zero, 0xFF
    /* 1D644 8001CA44 240600FF */  addiu      $a2, $zero, 0xFF
    /* 1D648 8001CA48 0C0081EA */  jal        func_800207A8
    /* 1D64C 8001CA4C 240700FF */   addiu     $a3, $zero, 0xFF
    /* 1D650 8001CA50 3C06800A */  lui        $a2, %hi(D_8009F670)
    /* 1D654 8001CA54 24C6F670 */  addiu      $a2, $a2, %lo(D_8009F670)
    /* 1D658 8001CA58 8CC20004 */  lw         $v0, 0x4($a2)
    /* 1D65C 8001CA5C 3C0FE700 */  lui        $t7, (0xE7000000 >> 16)
    /* 1D660 8001CA60 3C19BA00 */  lui        $t9, (0xBA001301 >> 16)
    /* 1D664 8001CA64 8C430008 */  lw         $v1, 0x8($v0)
    /* 1D668 8001CA68 37391301 */  ori        $t9, $t9, (0xBA001301 & 0xFFFF)
    /* 1D66C 8001CA6C 24040003 */  addiu      $a0, $zero, 0x3
    /* 1D670 8001CA70 246E0008 */  addiu      $t6, $v1, 0x8
    /* 1D674 8001CA74 AC4E0008 */  sw         $t6, 0x8($v0)
    /* 1D678 8001CA78 AC600004 */  sw         $zero, 0x4($v1)
    /* 1D67C 8001CA7C AC6F0000 */  sw         $t7, 0x0($v1)
    /* 1D680 8001CA80 8CC20004 */  lw         $v0, 0x4($a2)
    /* 1D684 8001CA84 24050007 */  addiu      $a1, $zero, 0x7
    /* 1D688 8001CA88 8C430008 */  lw         $v1, 0x8($v0)
    /* 1D68C 8001CA8C 24780008 */  addiu      $t8, $v1, 0x8
    /* 1D690 8001CA90 AC580008 */  sw         $t8, 0x8($v0)
    /* 1D694 8001CA94 AC600004 */  sw         $zero, 0x4($v1)
    /* 1D698 8001CA98 0C008202 */  jal        func_80020808
    /* 1D69C 8001CA9C AC790000 */   sw        $t9, 0x0($v1)
    /* 1D6A0 8001CAA0 3C06800A */  lui        $a2, %hi(D_8009F670)
    /* 1D6A4 8001CAA4 24C6F670 */  addiu      $a2, $a2, %lo(D_8009F670)
    /* 1D6A8 8001CAA8 8CC20004 */  lw         $v0, 0x4($a2)
    /* 1D6AC 8001CAAC 3C0FBB00 */  lui        $t7, (0xBB000001 >> 16)
    /* 1D6B0 8001CAB0 35EF0001 */  ori        $t7, $t7, (0xBB000001 & 0xFFFF)
    /* 1D6B4 8001CAB4 8C430008 */  lw         $v1, 0x8($v0)
    /* 1D6B8 8001CAB8 2418FFFF */  addiu      $t8, $zero, -0x1
    /* 1D6BC 8001CABC 246E0008 */  addiu      $t6, $v1, 0x8
    /* 1D6C0 8001CAC0 AC4E0008 */  sw         $t6, 0x8($v0)
    /* 1D6C4 8001CAC4 AC780004 */  sw         $t8, 0x4($v1)
    /* 1D6C8 8001CAC8 AC6F0000 */  sw         $t7, 0x0($v1)
    /* 1D6CC 8001CACC 8CC20004 */  lw         $v0, 0x4($a2)
    /* 1D6D0 8001CAD0 3C0EBA00 */  lui        $t6, (0xBA000E02 >> 16)
    /* 1D6D4 8001CAD4 35CE0E02 */  ori        $t6, $t6, (0xBA000E02 & 0xFFFF)
    /* 1D6D8 8001CAD8 8C430008 */  lw         $v1, 0x8($v0)
    /* 1D6DC 8001CADC 3C18FD70 */  lui        $t8, (0xFD700000 >> 16)
    /* 1D6E0 8001CAE0 24790008 */  addiu      $t9, $v1, 0x8
    /* 1D6E4 8001CAE4 AC590008 */  sw         $t9, 0x8($v0)
    /* 1D6E8 8001CAE8 AC600004 */  sw         $zero, 0x4($v1)
    /* 1D6EC 8001CAEC AC6E0000 */  sw         $t6, 0x0($v1)
    /* 1D6F0 8001CAF0 8CC20004 */  lw         $v0, 0x4($a2)
    /* 1D6F4 8001CAF4 3C198010 */  lui        $t9, %hi(D_80100B10)
    /* 1D6F8 8001CAF8 27390B10 */  addiu      $t9, $t9, %lo(D_80100B10)
    /* 1D6FC 8001CAFC 8C430008 */  lw         $v1, 0x8($v0)
    /* 1D700 8001CB00 246F0008 */  addiu      $t7, $v1, 0x8
    /* 1D704 8001CB04 AC4F0008 */  sw         $t7, 0x8($v0)
    /* 1D708 8001CB08 AC790004 */  sw         $t9, 0x4($v1)
    /* 1D70C 8001CB0C AC780000 */  sw         $t8, 0x0($v1)
    /* 1D710 8001CB10 8CC20004 */  lw         $v0, 0x4($a2)
    /* 1D714 8001CB14 3C180708 */  lui        $t8, (0x7080200 >> 16)
    /* 1D718 8001CB18 37180200 */  ori        $t8, $t8, (0x7080200 & 0xFFFF)
    /* 1D71C 8001CB1C 8C430008 */  lw         $v1, 0x8($v0)
    /* 1D720 8001CB20 3C0FF570 */  lui        $t7, (0xF5700000 >> 16)
    /* 1D724 8001CB24 246E0008 */  addiu      $t6, $v1, 0x8
    /* 1D728 8001CB28 AC4E0008 */  sw         $t6, 0x8($v0)
    /* 1D72C 8001CB2C AC780004 */  sw         $t8, 0x4($v1)
    /* 1D730 8001CB30 AC6F0000 */  sw         $t7, 0x0($v1)
    /* 1D734 8001CB34 8CC20004 */  lw         $v0, 0x4($a2)
    /* 1D738 8001CB38 3C0EE600 */  lui        $t6, (0xE6000000 >> 16)
    /* 1D73C 8001CB3C 3C18F300 */  lui        $t8, (0xF3000000 >> 16)
    /* 1D740 8001CB40 8C430008 */  lw         $v1, 0x8($v0)
    /* 1D744 8001CB44 24790008 */  addiu      $t9, $v1, 0x8
    /* 1D748 8001CB48 AC590008 */  sw         $t9, 0x8($v0)
    /* 1D74C 8001CB4C AC600004 */  sw         $zero, 0x4($v1)
    /* 1D750 8001CB50 AC6E0000 */  sw         $t6, 0x0($v1)
    /* 1D754 8001CB54 8CC20004 */  lw         $v0, 0x4($a2)
    /* 1D758 8001CB58 3C19077F */  lui        $t9, (0x77FF200 >> 16)
    /* 1D75C 8001CB5C 3739F200 */  ori        $t9, $t9, (0x77FF200 & 0xFFFF)
    /* 1D760 8001CB60 8C430008 */  lw         $v1, 0x8($v0)
    /* 1D764 8001CB64 246F0008 */  addiu      $t7, $v1, 0x8
    /* 1D768 8001CB68 AC4F0008 */  sw         $t7, 0x8($v0)
    /* 1D76C 8001CB6C AC790004 */  sw         $t9, 0x4($v1)
    /* 1D770 8001CB70 AC780000 */  sw         $t8, 0x0($v1)
    /* 1D774 8001CB74 8CC20004 */  lw         $v0, 0x4($a2)
    /* 1D778 8001CB78 3C0FE700 */  lui        $t7, (0xE7000000 >> 16)
    /* 1D77C 8001CB7C 3C19F560 */  lui        $t9, (0xF5600800 >> 16)
    /* 1D780 8001CB80 8C430008 */  lw         $v1, 0x8($v0)
    /* 1D784 8001CB84 37390800 */  ori        $t9, $t9, (0xF5600800 & 0xFFFF)
    /* 1D788 8001CB88 246E0008 */  addiu      $t6, $v1, 0x8
    /* 1D78C 8001CB8C AC4E0008 */  sw         $t6, 0x8($v0)
    /* 1D790 8001CB90 AC600004 */  sw         $zero, 0x4($v1)
    /* 1D794 8001CB94 AC6F0000 */  sw         $t7, 0x0($v1)
    /* 1D798 8001CB98 8CC20004 */  lw         $v0, 0x4($a2)
    /* 1D79C 8001CB9C 3C0E0008 */  lui        $t6, (0x80200 >> 16)
    /* 1D7A0 8001CBA0 35CE0200 */  ori        $t6, $t6, (0x80200 & 0xFFFF)
    /* 1D7A4 8001CBA4 8C430008 */  lw         $v1, 0x8($v0)
    /* 1D7A8 8001CBA8 24780008 */  addiu      $t8, $v1, 0x8
    /* 1D7AC 8001CBAC AC580008 */  sw         $t8, 0x8($v0)
    /* 1D7B0 8001CBB0 AC6E0004 */  sw         $t6, 0x4($v1)
    /* 1D7B4 8001CBB4 AC790000 */  sw         $t9, 0x0($v1)
    /* 1D7B8 8001CBB8 8CC20004 */  lw         $v0, 0x4($a2)
    /* 1D7BC 8001CBBC 3C19000F */  lui        $t9, (0xFC1FC >> 16)
    /* 1D7C0 8001CBC0 3739C1FC */  ori        $t9, $t9, (0xFC1FC & 0xFFFF)
    /* 1D7C4 8001CBC4 8C430008 */  lw         $v1, 0x8($v0)
    /* 1D7C8 8001CBC8 3C18F200 */  lui        $t8, (0xF2000000 >> 16)
    /* 1D7CC 8001CBCC 246F0008 */  addiu      $t7, $v1, 0x8
    /* 1D7D0 8001CBD0 AC4F0008 */  sw         $t7, 0x8($v0)
    /* 1D7D4 8001CBD4 AC790004 */  sw         $t9, 0x4($v1)
    /* 1D7D8 8001CBD8 AC780000 */  sw         $t8, 0x0($v1)
    /* 1D7DC 8001CBDC 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1D7E0 8001CBE0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1D7E4 8001CBE4 03E00008 */  jr         $ra
    /* 1D7E8 8001CBE8 00000000 */   nop
