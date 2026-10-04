glabel func_800347A0
    /* 353A0 800347A0 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 353A4 800347A4 AFA40020 */  sw         $a0, 0x20($sp)
    /* 353A8 800347A8 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 353AC 800347AC 3C04800A */  lui        $a0, %hi(D_800A35C4)
    /* 353B0 800347B0 240E00FF */  addiu      $t6, $zero, 0xFF
    /* 353B4 800347B4 AFAE0010 */  sw         $t6, 0x10($sp)
    /* 353B8 800347B8 248435C4 */  addiu      $a0, $a0, %lo(D_800A35C4)
    /* 353BC 800347BC 24050008 */  addiu      $a1, $zero, 0x8
    /* 353C0 800347C0 240600FF */  addiu      $a2, $zero, 0xFF
    /* 353C4 800347C4 0C004B7E */  jal        func_80012DF8
    /* 353C8 800347C8 240700FF */   addiu     $a3, $zero, 0xFF
    /* 353CC 800347CC 3C18800A */  lui        $t8, %hi(D_800A0C20)
    /* 353D0 800347D0 8F180C20 */  lw         $t8, %lo(D_800A0C20)($t8)
    /* 353D4 800347D4 240FFFFF */  addiu      $t7, $zero, -0x1
    /* 353D8 800347D8 A70F002C */  sh         $t7, 0x2C($t8)
    /* 353DC 800347DC 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 353E0 800347E0 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 353E4 800347E4 03E00008 */  jr         $ra
    /* 353E8 800347E8 00000000 */   nop
