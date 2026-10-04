glabel func_8003AA70
    /* 3B670 8003AA70 00047600 */  sll        $t6, $a0, 24
    /* 3B674 8003AA74 000E7E03 */  sra        $t7, $t6, 24
    /* 3B678 8003AA78 000FC080 */  sll        $t8, $t7, 2
    /* 3B67C 8003AA7C 030FC023 */  subu       $t8, $t8, $t7
    /* 3B680 8003AA80 0018C080 */  sll        $t8, $t8, 2
    /* 3B684 8003AA84 030FC023 */  subu       $t8, $t8, $t7
    /* 3B688 8003AA88 0018C080 */  sll        $t8, $t8, 2
    /* 3B68C 8003AA8C 030FC023 */  subu       $t8, $t8, $t7
    /* 3B690 8003AA90 3C19800A */  lui        $t9, %hi(D_800A0C30)
    /* 3B694 8003AA94 27390C30 */  addiu      $t9, $t9, %lo(D_800A0C30)
    /* 3B698 8003AA98 0018C080 */  sll        $t8, $t8, 2
    /* 3B69C 8003AA9C 03191021 */  addu       $v0, $t8, $t9
    /* 3B6A0 8003AAA0 8C48070C */  lw         $t0, 0x70C($v0)
    /* 3B6A4 8003AAA4 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 3B6A8 8003AAA8 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 3B6AC 8003AAAC AFB00018 */  sw         $s0, 0x18($sp)
    /* 3B6B0 8003AAB0 11000005 */  beqz       $t0, .L8003AAC8
    /* 3B6B4 8003AAB4 AFA40028 */   sw        $a0, 0x28($sp)
    /* 3B6B8 8003AAB8 8C44070C */  lw         $a0, 0x70C($v0)
    /* 3B6BC 8003AABC 0C008B50 */  jal        func_80022D40
    /* 3B6C0 8003AAC0 AFA20020 */   sw        $v0, 0x20($sp)
    /* 3B6C4 8003AAC4 8FA20020 */  lw         $v0, 0x20($sp)
  .L8003AAC8:
    /* 3B6C8 8003AAC8 2450070C */  addiu      $s0, $v0, 0x70C
    /* 3B6CC 8003AACC 8E040014 */  lw         $a0, 0x14($s0)
    /* 3B6D0 8003AAD0 50800004 */  beql       $a0, $zero, .L8003AAE4
    /* 3B6D4 8003AAD4 8E040018 */   lw        $a0, 0x18($s0)
    /* 3B6D8 8003AAD8 0C014DB6 */  jal        func_800536D8
    /* 3B6DC 8003AADC 00000000 */   nop
    /* 3B6E0 8003AAE0 8E040018 */  lw         $a0, 0x18($s0)
  .L8003AAE4:
    /* 3B6E4 8003AAE4 50800004 */  beql       $a0, $zero, .L8003AAF8
    /* 3B6E8 8003AAE8 8E04001C */   lw        $a0, 0x1C($s0)
    /* 3B6EC 8003AAEC 0C014DB6 */  jal        func_800536D8
    /* 3B6F0 8003AAF0 00000000 */   nop
    /* 3B6F4 8003AAF4 8E04001C */  lw         $a0, 0x1C($s0)
  .L8003AAF8:
    /* 3B6F8 8003AAF8 50800004 */  beql       $a0, $zero, .L8003AB0C
    /* 3B6FC 8003AAFC 8E040020 */   lw        $a0, 0x20($s0)
    /* 3B700 8003AB00 0C014ED1 */  jal        func_80053B44
    /* 3B704 8003AB04 00000000 */   nop
    /* 3B708 8003AB08 8E040020 */  lw         $a0, 0x20($s0)
  .L8003AB0C:
    /* 3B70C 8003AB0C 50800004 */  beql       $a0, $zero, .L8003AB20
    /* 3B710 8003AB10 8E040024 */   lw        $a0, 0x24($s0)
    /* 3B714 8003AB14 0C014ED1 */  jal        func_80053B44
    /* 3B718 8003AB18 00000000 */   nop
    /* 3B71C 8003AB1C 8E040024 */  lw         $a0, 0x24($s0)
  .L8003AB20:
    /* 3B720 8003AB20 50800004 */  beql       $a0, $zero, .L8003AB34
    /* 3B724 8003AB24 AE000000 */   sw        $zero, 0x0($s0)
    /* 3B728 8003AB28 0C014ED1 */  jal        func_80053B44
    /* 3B72C 8003AB2C 00000000 */   nop
    /* 3B730 8003AB30 AE000000 */  sw         $zero, 0x0($s0)
  .L8003AB34:
    /* 3B734 8003AB34 AE000014 */  sw         $zero, 0x14($s0)
    /* 3B738 8003AB38 AE000018 */  sw         $zero, 0x18($s0)
    /* 3B73C 8003AB3C AE00001C */  sw         $zero, 0x1C($s0)
    /* 3B740 8003AB40 AE000020 */  sw         $zero, 0x20($s0)
    /* 3B744 8003AB44 AE000024 */  sw         $zero, 0x24($s0)
    /* 3B748 8003AB48 A20000A8 */  sb         $zero, 0xA8($s0)
    /* 3B74C 8003AB4C 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 3B750 8003AB50 8FB00018 */  lw         $s0, 0x18($sp)
    /* 3B754 8003AB54 27BD0028 */  addiu      $sp, $sp, 0x28
    /* 3B758 8003AB58 03E00008 */  jr         $ra
    /* 3B75C 8003AB5C 00000000 */   nop
