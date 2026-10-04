glabel func_8003F304
    /* 3FF04 8003F304 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 3FF08 8003F308 AFBF001C */  sw         $ra, 0x1C($sp)
    /* 3FF0C 8003F30C AFA40028 */  sw         $a0, 0x28($sp)
    /* 3FF10 8003F310 AFA5002C */  sw         $a1, 0x2C($sp)
    /* 3FF14 8003F314 AFA60030 */  sw         $a2, 0x30($sp)
    /* 3FF18 8003F318 AFA70034 */  sw         $a3, 0x34($sp)
    /* 3FF1C 8003F31C 24050004 */  addiu      $a1, $zero, 0x4
    /* 3FF20 8003F320 0C0101BA */  jal        func_800406E8
    /* 3FF24 8003F324 00002025 */   or        $a0, $zero, $zero
    /* 3FF28 8003F328 0C00FBE8 */  jal        func_8003EFA0
    /* 3FF2C 8003F32C A3A20027 */   sb        $v0, 0x27($sp)
    /* 3FF30 8003F330 93AE0027 */  lbu        $t6, 0x27($sp)
    /* 3FF34 8003F334 8FA40028 */  lw         $a0, 0x28($sp)
    /* 3FF38 8003F338 97A5002E */  lhu        $a1, 0x2E($sp)
    /* 3FF3C 8003F33C 93A60033 */  lbu        $a2, 0x33($sp)
    /* 3FF40 8003F340 93A70037 */  lbu        $a3, 0x37($sp)
    /* 3FF44 8003F344 0C00FC0B */  jal        func_8003F02C
    /* 3FF48 8003F348 AFAE0010 */   sw        $t6, 0x10($sp)
    /* 3FF4C 8003F34C 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 3FF50 8003F350 93A20027 */  lbu        $v0, 0x27($sp)
    /* 3FF54 8003F354 27BD0028 */  addiu      $sp, $sp, 0x28
    /* 3FF58 8003F358 03E00008 */  jr         $ra
    /* 3FF5C 8003F35C 00000000 */   nop
