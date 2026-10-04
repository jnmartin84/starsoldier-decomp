glabel func_800531A4
    /* 53DA4 800531A4 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 53DA8 800531A8 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 53DAC 800531AC 00803825 */  or         $a3, $a0, $zero
    /* 53DB0 800531B0 AFA50024 */  sw         $a1, 0x24($sp)
    /* 53DB4 800531B4 AFA60028 */  sw         $a2, 0x28($sp)
    /* 53DB8 800531B8 AFA70020 */  sw         $a3, 0x20($sp)
    /* 53DBC 800531BC 0C017818 */  jal        func_8005E060
    /* 53DC0 800531C0 24040001 */   addiu     $a0, $zero, 0x1
    /* 53DC4 800531C4 8FA70020 */  lw         $a3, 0x20($sp)
    /* 53DC8 800531C8 AFA2001C */  sw         $v0, 0x1C($sp)
    /* 53DCC 800531CC 240E0001 */  addiu      $t6, $zero, 0x1
    /* 53DD0 800531D0 A0EE011E */  sb         $t6, 0x11E($a3)
    /* 53DD4 800531D4 93AF0027 */  lbu        $t7, 0x27($sp)
    /* 53DD8 800531D8 3C03800B */  lui        $v1, %hi(D_800A9A20)
    /* 53DDC 800531DC 24639A20 */  addiu      $v1, $v1, %lo(D_800A9A20)
    /* 53DE0 800531E0 A0EF011C */  sb         $t7, 0x11C($a3)
    /* 53DE4 800531E4 93B8002B */  lbu        $t8, 0x2B($sp)
    /* 53DE8 800531E8 24060040 */  addiu      $a2, $zero, 0x40
    /* 53DEC 800531EC 24E40104 */  addiu      $a0, $a3, 0x104
    /* 53DF0 800531F0 A0F8011D */  sb         $t8, 0x11D($a3)
    /* 53DF4 800531F4 8C79024C */  lw         $t9, 0x24C($v1)
    /* 53DF8 800531F8 24E50004 */  addiu      $a1, $a3, 0x4
    /* 53DFC 800531FC ACF90000 */  sw         $t9, 0x0($a3)
    /* 53E00 80053200 0C015E48 */  jal        osCreateMesgQueue
    /* 53E04 80053204 AC67024C */   sw        $a3, 0x24C($v1)
    /* 53E08 80053208 0C017818 */  jal        func_8005E060
    /* 53E0C 8005320C 8FA4001C */   lw        $a0, 0x1C($sp)
    /* 53E10 80053210 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 53E14 80053214 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 53E18 80053218 03E00008 */  jr         $ra
    /* 53E1C 8005321C 00000000 */   nop
