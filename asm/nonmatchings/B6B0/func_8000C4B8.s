glabel func_8000C4B8
    /* D0B8 8000C4B8 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* D0BC 8000C4BC 3C02800A */  lui        $v0, %hi(D_8009F674)
    /* D0C0 8000C4C0 8C42F674 */  lw         $v0, %lo(D_8009F674)($v0)
    /* D0C4 8000C4C4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* D0C8 8000C4C8 AFA40018 */  sw         $a0, 0x18($sp)
    /* D0CC 8000C4CC AFA5001C */  sw         $a1, 0x1C($sp)
    /* D0D0 8000C4D0 8C430008 */  lw         $v1, 0x8($v0)
    /* D0D4 8000C4D4 3C0FBC00 */  lui        $t7, (0xBC000406 >> 16)
    /* D0D8 8000C4D8 35EF0406 */  ori        $t7, $t7, (0xBC000406 & 0xFFFF)
    /* D0DC 8000C4DC 246E0008 */  addiu      $t6, $v1, 0x8
    /* D0E0 8000C4E0 AC4E0008 */  sw         $t6, 0x8($v0)
    /* D0E4 8000C4E4 AC6F0000 */  sw         $t7, 0x0($v1)
    /* D0E8 8000C4E8 8FB8001C */  lw         $t8, 0x1C($sp)
    /* D0EC 8000C4EC 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* D0F0 8000C4F0 24050004 */  addiu      $a1, $zero, 0x4
    /* D0F4 8000C4F4 0301C821 */  addu       $t9, $t8, $at
    /* D0F8 8000C4F8 24040003 */  addiu      $a0, $zero, 0x3
    /* D0FC 8000C4FC 0C008202 */  jal        func_80020808
    /* D100 8000C500 AC790004 */   sw        $t9, 0x4($v1)
    /* D104 8000C504 3C08800A */  lui        $t0, %hi(D_8009F670)
    /* D108 8000C508 2508F670 */  addiu      $t0, $t0, %lo(D_8009F670)
    /* D10C 8000C50C 8D020004 */  lw         $v0, 0x4($t0)
    /* D110 8000C510 3C0ABA00 */  lui        $t2, (0xBA001301 >> 16)
    /* D114 8000C514 354A1301 */  ori        $t2, $t2, (0xBA001301 & 0xFFFF)
    /* D118 8000C518 8C430008 */  lw         $v1, 0x8($v0)
    /* D11C 8000C51C 3C0CBA00 */  lui        $t4, (0xBA000E02 >> 16)
    /* D120 8000C520 358C0E02 */  ori        $t4, $t4, (0xBA000E02 & 0xFFFF)
    /* D124 8000C524 24690008 */  addiu      $t1, $v1, 0x8
    /* D128 8000C528 AC490008 */  sw         $t1, 0x8($v0)
    /* D12C 8000C52C AC600004 */  sw         $zero, 0x4($v1)
    /* D130 8000C530 AC6A0000 */  sw         $t2, 0x0($v1)
    /* D134 8000C534 8D020004 */  lw         $v0, 0x4($t0)
    /* D138 8000C538 340D8000 */  ori        $t5, $zero, 0x8000
    /* D13C 8000C53C 8C430008 */  lw         $v1, 0x8($v0)
    /* D140 8000C540 246B0008 */  addiu      $t3, $v1, 0x8
    /* D144 8000C544 AC4B0008 */  sw         $t3, 0x8($v0)
    /* D148 8000C548 AC6D0004 */  sw         $t5, 0x4($v1)
    /* D14C 8000C54C AC6C0000 */  sw         $t4, 0x0($v1)
    /* D150 8000C550 8FA5001C */  lw         $a1, 0x1C($sp)
    /* D154 8000C554 0C002FFC */  jal        func_8000BFF0
    /* D158 8000C558 8FA40018 */   lw        $a0, 0x18($sp)
    /* D15C 8000C55C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* D160 8000C560 27BD0018 */  addiu      $sp, $sp, 0x18
    /* D164 8000C564 03E00008 */  jr         $ra
    /* D168 8000C568 00000000 */   nop
