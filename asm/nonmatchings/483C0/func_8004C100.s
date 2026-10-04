glabel func_8004C100
    /* 4CD00 8004C100 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 4CD04 8004C104 AFB00018 */  sw         $s0, 0x18($sp)
    /* 4CD08 8004C108 00808025 */  or         $s0, $a0, $zero
    /* 4CD0C 8004C10C AFBF001C */  sw         $ra, 0x1C($sp)
    /* 4CD10 8004C110 3C040100 */  lui        $a0, (0x10058F4 >> 16)
    /* 4CD14 8004C114 3C05007C */  lui        $a1, %hi(D_7C6F10)
    /* 4CD18 8004C118 3C06007D */  lui        $a2, %hi(D_7CBA50)
    /* 4CD1C 8004C11C 24C6BA50 */  addiu      $a2, $a2, %lo(D_7CBA50)
    /* 4CD20 8004C120 24A56F10 */  addiu      $a1, $a1, %lo(D_7C6F10)
    /* 4CD24 8004C124 0C008B3C */  jal        func_80022CF0
    /* 4CD28 8004C128 348458F4 */   ori       $a0, $a0, (0x10058F4 & 0xFFFF)
    /* 4CD2C 8004C12C 44800000 */  mtc1       $zero, $fv0
    /* 4CD30 8004C130 240EFFFF */  addiu      $t6, $zero, -0x1
    /* 4CD34 8004C134 AE02009C */  sw         $v0, 0x9C($s0)
    /* 4CD38 8004C138 A60E00AC */  sh         $t6, 0xAC($s0)
    /* 4CD3C 8004C13C 24040001 */  addiu      $a0, $zero, 0x1
    /* 4CD40 8004C140 2405FC18 */  addiu      $a1, $zero, -0x3E8
    /* 4CD44 8004C144 E6000038 */  swc1       $fv0, 0x38($s0)
    /* 4CD48 8004C148 0C0101BA */  jal        func_800406E8
    /* 4CD4C 8004C14C E6000080 */   swc1      $fv0, 0x80($s0)
    /* 4CD50 8004C150 44822000 */  mtc1       $v0, $ft0
    /* 4CD54 8004C154 3C01447A */  lui        $at, (0x447A0000 >> 16)
    /* 4CD58 8004C158 44814000 */  mtc1       $at, $ft2
    /* 4CD5C 8004C15C 468021A0 */  cvt.s.w    $ft1, $ft0
    /* 4CD60 8004C160 24040001 */  addiu      $a0, $zero, 0x1
    /* 4CD64 8004C164 2405FC18 */  addiu      $a1, $zero, -0x3E8
    /* 4CD68 8004C168 46083283 */  div.s      $ft3, $ft1, $ft2
    /* 4CD6C 8004C16C 0C0101BA */  jal        func_800406E8
    /* 4CD70 8004C170 E7AA0024 */   swc1      $ft3, 0x24($sp)
    /* 4CD74 8004C174 C6000068 */  lwc1       $fv0, 0x68($s0)
    /* 4CD78 8004C178 C7B20024 */  lwc1       $ft5, 0x24($sp)
    /* 4CD7C 8004C17C 44824000 */  mtc1       $v0, $ft2
    /* 4CD80 8004C180 C6100014 */  lwc1       $ft4, 0x14($s0)
    /* 4CD84 8004C184 46009102 */  mul.s      $ft0, $ft5, $fv0
    /* 4CD88 8004C188 3C01447A */  lui        $at, (0x447A0000 >> 16)
    /* 4CD8C 8004C18C 44819000 */  mtc1       $at, $ft5
    /* 4CD90 8004C190 468042A0 */  cvt.s.w    $ft3, $ft2
    /* 4CD94 8004C194 46048180 */  add.s      $ft1, $ft4, $ft0
    /* 4CD98 8004C198 46125403 */  div.s      $ft4, $ft3, $ft5
    /* 4CD9C 8004C19C E6060014 */  swc1       $ft1, 0x14($s0)
    /* 4CDA0 8004C1A0 C6060018 */  lwc1       $ft1, 0x18($s0)
    /* 4CDA4 8004C1A4 46008102 */  mul.s      $ft0, $ft4, $fv0
    /* 4CDA8 8004C1A8 46043200 */  add.s      $ft2, $ft1, $ft0
    /* 4CDAC 8004C1AC E6080018 */  swc1       $ft2, 0x18($s0)
    /* 4CDB0 8004C1B0 8FBF001C */  lw         $ra, 0x1C($sp)
    /* 4CDB4 8004C1B4 8FB00018 */  lw         $s0, 0x18($sp)
    /* 4CDB8 8004C1B8 27BD0028 */  addiu      $sp, $sp, 0x28
    /* 4CDBC 8004C1BC 03E00008 */  jr         $ra
    /* 4CDC0 8004C1C0 00000000 */   nop
