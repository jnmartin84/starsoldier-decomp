glabel func_8000C56C
    /* D16C 8000C56C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* D170 8000C570 3C02800A */  lui        $v0, %hi(D_8009F674)
    /* D174 8000C574 8C42F674 */  lw         $v0, %lo(D_8009F674)($v0)
    /* D178 8000C578 AFBF0014 */  sw         $ra, 0x14($sp)
    /* D17C 8000C57C AFA40018 */  sw         $a0, 0x18($sp)
    /* D180 8000C580 AFA5001C */  sw         $a1, 0x1C($sp)
    /* D184 8000C584 8C430008 */  lw         $v1, 0x8($v0)
    /* D188 8000C588 3C0FBC00 */  lui        $t7, (0xBC000406 >> 16)
    /* D18C 8000C58C 35EF0406 */  ori        $t7, $t7, (0xBC000406 & 0xFFFF)
    /* D190 8000C590 246E0008 */  addiu      $t6, $v1, 0x8
    /* D194 8000C594 AC4E0008 */  sw         $t6, 0x8($v0)
    /* D198 8000C598 AC6F0000 */  sw         $t7, 0x0($v1)
    /* D19C 8000C59C 8FB8001C */  lw         $t8, 0x1C($sp)
    /* D1A0 8000C5A0 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* D1A4 8000C5A4 24050009 */  addiu      $a1, $zero, 0x9
    /* D1A8 8000C5A8 0301C821 */  addu       $t9, $t8, $at
    /* D1AC 8000C5AC 24040003 */  addiu      $a0, $zero, 0x3
    /* D1B0 8000C5B0 0C008202 */  jal        func_80020808
    /* D1B4 8000C5B4 AC790004 */   sw        $t9, 0x4($v1)
    /* D1B8 8000C5B8 3C08800A */  lui        $t0, %hi(D_8009F670)
    /* D1BC 8000C5BC 2508F670 */  addiu      $t0, $t0, %lo(D_8009F670)
    /* D1C0 8000C5C0 8D020004 */  lw         $v0, 0x4($t0)
    /* D1C4 8000C5C4 3C0ABA00 */  lui        $t2, (0xBA001301 >> 16)
    /* D1C8 8000C5C8 354A1301 */  ori        $t2, $t2, (0xBA001301 & 0xFFFF)
    /* D1CC 8000C5CC 8C430008 */  lw         $v1, 0x8($v0)
    /* D1D0 8000C5D0 3C0CBA00 */  lui        $t4, (0xBA000E02 >> 16)
    /* D1D4 8000C5D4 358C0E02 */  ori        $t4, $t4, (0xBA000E02 & 0xFFFF)
    /* D1D8 8000C5D8 24690008 */  addiu      $t1, $v1, 0x8
    /* D1DC 8000C5DC AC490008 */  sw         $t1, 0x8($v0)
    /* D1E0 8000C5E0 AC600004 */  sw         $zero, 0x4($v1)
    /* D1E4 8000C5E4 AC6A0000 */  sw         $t2, 0x0($v1)
    /* D1E8 8000C5E8 8D020004 */  lw         $v0, 0x4($t0)
    /* D1EC 8000C5EC 340D8000 */  ori        $t5, $zero, 0x8000
    /* D1F0 8000C5F0 8C430008 */  lw         $v1, 0x8($v0)
    /* D1F4 8000C5F4 246B0008 */  addiu      $t3, $v1, 0x8
    /* D1F8 8000C5F8 AC4B0008 */  sw         $t3, 0x8($v0)
    /* D1FC 8000C5FC AC6D0004 */  sw         $t5, 0x4($v1)
    /* D200 8000C600 AC6C0000 */  sw         $t4, 0x0($v1)
    /* D204 8000C604 8FA5001C */  lw         $a1, 0x1C($sp)
    /* D208 8000C608 0C002FFC */  jal        func_8000BFF0
    /* D20C 8000C60C 8FA40018 */   lw        $a0, 0x18($sp)
    /* D210 8000C610 8FBF0014 */  lw         $ra, 0x14($sp)
    /* D214 8000C614 27BD0018 */  addiu      $sp, $sp, 0x18
    /* D218 8000C618 03E00008 */  jr         $ra
    /* D21C 8000C61C 00000000 */   nop
