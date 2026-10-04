glabel func_80007C68
    /* 8868 80007C68 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 886C 80007C6C 00803025 */  or         $a2, $a0, $zero
    /* 8870 80007C70 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 8874 80007C74 AFA5001C */  sw         $a1, 0x1C($sp)
    /* 8878 80007C78 24A40010 */  addiu      $a0, $a1, 0x10
    /* 887C 80007C7C 2405007F */  addiu      $a1, $zero, 0x7F
    /* 8880 80007C80 0C0007BB */  jal        func_80001EEC
    /* 8884 80007C84 AFA60018 */   sw        $a2, 0x18($sp)
    /* 8888 80007C88 8FAE001C */  lw         $t6, 0x1C($sp)
    /* 888C 80007C8C 0C0007AC */  jal        func_80001EB0
    /* 8890 80007C90 81C40011 */   lb        $a0, 0x11($t6)
    /* 8894 80007C94 8FA60018 */  lw         $a2, 0x18($sp)
    /* 8898 80007C98 84CF0020 */  lh         $t7, 0x20($a2)
    /* 889C 80007C9C 504F0006 */  beql       $v0, $t7, .L80007CB8
    /* 88A0 80007CA0 8FBF0014 */   lw        $ra, 0x14($sp)
    /* 88A4 80007CA4 8CD80008 */  lw         $t8, 0x8($a2)
    /* 88A8 80007CA8 A4C20020 */  sh         $v0, 0x20($a2)
    /* 88AC 80007CAC 37190002 */  ori        $t9, $t8, 0x2
    /* 88B0 80007CB0 ACD90008 */  sw         $t9, 0x8($a2)
    /* 88B4 80007CB4 8FBF0014 */  lw         $ra, 0x14($sp)
  .L80007CB8:
    /* 88B8 80007CB8 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 88BC 80007CBC 03E00008 */  jr         $ra
    /* 88C0 80007CC0 00000000 */   nop
