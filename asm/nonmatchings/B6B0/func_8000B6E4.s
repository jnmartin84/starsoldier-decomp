glabel func_8000B6E4
    /* C2E4 8000B6E4 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* C2E8 8000B6E8 3C02800A */  lui        $v0, %hi(D_8009F674)
    /* C2EC 8000B6EC 8C42F674 */  lw         $v0, %lo(D_8009F674)($v0)
    /* C2F0 8000B6F0 AFBF0014 */  sw         $ra, 0x14($sp)
    /* C2F4 8000B6F4 AFA40018 */  sw         $a0, 0x18($sp)
    /* C2F8 8000B6F8 AFA5001C */  sw         $a1, 0x1C($sp)
    /* C2FC 8000B6FC AFA60020 */  sw         $a2, 0x20($sp)
    /* C300 8000B700 AFA70024 */  sw         $a3, 0x24($sp)
    /* C304 8000B704 8C430008 */  lw         $v1, 0x8($v0)
    /* C308 8000B708 3C0FE700 */  lui        $t7, (0xE7000000 >> 16)
    /* C30C 8000B70C 246E0008 */  addiu      $t6, $v1, 0x8
    /* C310 8000B710 AC4E0008 */  sw         $t6, 0x8($v0)
    /* C314 8000B714 AC600004 */  sw         $zero, 0x4($v1)
    /* C318 8000B718 AC6F0000 */  sw         $t7, 0x0($v1)
    /* C31C 8000B71C 93A70037 */  lbu        $a3, 0x37($sp)
    /* C320 8000B720 93A60033 */  lbu        $a2, 0x33($sp)
    /* C324 8000B724 93A5002F */  lbu        $a1, 0x2F($sp)
    /* C328 8000B728 0C0081EA */  jal        func_800207A8
    /* C32C 8000B72C 93A4002B */   lbu       $a0, 0x2B($sp)
    /* C330 8000B730 24040003 */  addiu      $a0, $zero, 0x3
    /* C334 8000B734 0C008202 */  jal        func_80020808
    /* C338 8000B738 24050002 */   addiu     $a1, $zero, 0x2
    /* C33C 8000B73C 3C08800A */  lui        $t0, %hi(D_8009F670)
    /* C340 8000B740 2508F670 */  addiu      $t0, $t0, %lo(D_8009F670)
    /* C344 8000B744 8D020004 */  lw         $v0, 0x4($t0)
    /* C348 8000B748 87A6001A */  lh         $a2, 0x1A($sp)
    /* C34C 8000B74C 87A7001E */  lh         $a3, 0x1E($sp)
    /* C350 8000B750 8C430008 */  lw         $v1, 0x8($v0)
    /* C354 8000B754 3C01F600 */  lui        $at, (0xF6000000 >> 16)
    /* C358 8000B758 24780008 */  addiu      $t8, $v1, 0x8
    /* C35C 8000B75C AC580008 */  sw         $t8, 0x8($v0)
    /* C360 8000B760 87B90022 */  lh         $t9, 0x22($sp)
    /* C364 8000B764 87AD0026 */  lh         $t5, 0x26($sp)
    /* C368 8000B768 00D94821 */  addu       $t1, $a2, $t9
    /* C36C 8000B76C 312A03FF */  andi       $t2, $t1, 0x3FF
    /* C370 8000B770 000A5B80 */  sll        $t3, $t2, 14
    /* C374 8000B774 01616025 */  or         $t4, $t3, $at
    /* C378 8000B778 00ED7021 */  addu       $t6, $a3, $t5
    /* C37C 8000B77C 31CF03FF */  andi       $t7, $t6, 0x3FF
    /* C380 8000B780 30C903FF */  andi       $t1, $a2, 0x3FF
    /* C384 8000B784 30EB03FF */  andi       $t3, $a3, 0x3FF
    /* C388 8000B788 000B6880 */  sll        $t5, $t3, 2
    /* C38C 8000B78C 00095380 */  sll        $t2, $t1, 14
    /* C390 8000B790 000FC080 */  sll        $t8, $t7, 2
    /* C394 8000B794 0198C825 */  or         $t9, $t4, $t8
    /* C398 8000B798 014D7025 */  or         $t6, $t2, $t5
    /* C39C 8000B79C AC6E0004 */  sw         $t6, 0x4($v1)
    /* C3A0 8000B7A0 AC790000 */  sw         $t9, 0x0($v1)
    /* C3A4 8000B7A4 8D020004 */  lw         $v0, 0x4($t0)
    /* C3A8 8000B7A8 3C0CE700 */  lui        $t4, (0xE7000000 >> 16)
    /* C3AC 8000B7AC 8C430008 */  lw         $v1, 0x8($v0)
    /* C3B0 8000B7B0 246F0008 */  addiu      $t7, $v1, 0x8
    /* C3B4 8000B7B4 AC4F0008 */  sw         $t7, 0x8($v0)
    /* C3B8 8000B7B8 AC600004 */  sw         $zero, 0x4($v1)
    /* C3BC 8000B7BC AC6C0000 */  sw         $t4, 0x0($v1)
    /* C3C0 8000B7C0 8FBF0014 */  lw         $ra, 0x14($sp)
    /* C3C4 8000B7C4 27BD0018 */  addiu      $sp, $sp, 0x18
    /* C3C8 8000B7C8 03E00008 */  jr         $ra
    /* C3CC 8000B7CC 00000000 */   nop
