glabel func_8001BA70
    /* 1C670 8001BA70 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 1C674 8001BA74 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 1C678 8001BA78 AFA40018 */  sw         $a0, 0x18($sp)
    /* 1C67C 8001BA7C 0C0061E7 */  jal        func_8001879C
    /* 1C680 8001BA80 AFA5001C */   sw        $a1, 0x1C($sp)
    /* 1C684 8001BA84 14400003 */  bnez       $v0, .L8001BA94
    /* 1C688 8001BA88 00401825 */   or        $v1, $v0, $zero
    /* 1C68C 8001BA8C 10000007 */  b          .L8001BAAC
    /* 1C690 8001BA90 00001025 */   or        $v0, $zero, $zero
  .L8001BA94:
    /* 1C694 8001BA94 8FAE0018 */  lw         $t6, 0x18($sp)
    /* 1C698 8001BA98 87B8001E */  lh         $t8, 0x1E($sp)
    /* 1C69C 8001BA9C 24020001 */  addiu      $v0, $zero, 0x1
    /* 1C6A0 8001BAA0 85CF0006 */  lh         $t7, 0x6($t6)
    /* 1C6A4 8001BAA4 01F8C823 */  subu       $t9, $t7, $t8
    /* 1C6A8 8001BAA8 A079034C */  sb         $t9, 0x34C($v1)
  .L8001BAAC:
    /* 1C6AC 8001BAAC 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 1C6B0 8001BAB0 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 1C6B4 8001BAB4 03E00008 */  jr         $ra
    /* 1C6B8 8001BAB8 00000000 */   nop
