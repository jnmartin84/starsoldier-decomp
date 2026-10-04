glabel func_80052568
    /* 53168 80052568 3C0E8000 */  lui        $t6, %hi(osTvType)
    /* 5316C 8005256C 8DCE0300 */  lw         $t6, %lo(osTvType)($t6)
    /* 53170 80052570 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 53174 80052574 24010002 */  addiu      $at, $zero, 0x2
    /* 53178 80052578 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 5317C 8005257C AFA40018 */  sw         $a0, 0x18($sp)
    /* 53180 80052580 15C1000E */  bne        $t6, $at, .L800525BC
    /* 53184 80052584 308500FF */   andi      $a1, $a0, 0xFF
    /* 53188 80052588 10A0000B */  beqz       $a1, .L800525B8
    /* 5318C 8005258C 24010008 */   addiu     $at, $zero, 0x8
    /* 53190 80052590 10A10005 */  beq        $a1, $at, .L800525A8
    /* 53194 80052594 24010009 */   addiu     $at, $zero, 0x9
    /* 53198 80052598 10A10005 */  beq        $a1, $at, .L800525B0
    /* 5319C 8005259C 00000000 */   nop
    /* 531A0 800525A0 10000006 */  b          .L800525BC
    /* 531A4 800525A4 2405001C */   addiu     $a1, $zero, 0x1C
  .L800525A8:
    /* 531A8 800525A8 10000004 */  b          .L800525BC
    /* 531AC 800525AC 24050024 */   addiu     $a1, $zero, 0x24
  .L800525B0:
    /* 531B0 800525B0 10000002 */  b          .L800525BC
    /* 531B4 800525B4 24050025 */   addiu     $a1, $zero, 0x25
  .L800525B8:
    /* 531B8 800525B8 2405001C */  addiu      $a1, $zero, 0x1C
  .L800525BC:
    /* 531BC 800525BC 00057880 */  sll        $t7, $a1, 2
    /* 531C0 800525C0 01E57821 */  addu       $t7, $t7, $a1
    /* 531C4 800525C4 3C188008 */  lui        $t8, %hi(D_80080980)
    /* 531C8 800525C8 27180980 */  addiu      $t8, $t8, %lo(D_80080980)
    /* 531CC 800525CC 000F7900 */  sll        $t7, $t7, 4
    /* 531D0 800525D0 0C017590 */  jal        osViSetMode
    /* 531D4 800525D4 01F82021 */   addu      $a0, $t7, $t8
    /* 531D8 800525D8 0C014948 */  jal        func_80052520
    /* 531DC 800525DC 24040003 */   addiu     $a0, $zero, 0x3
    /* 531E0 800525E0 0C0175AC */  jal        osViSetSpecialFeatures
    /* 531E4 800525E4 24040002 */   addiu     $a0, $zero, 0x2
    /* 531E8 800525E8 0C0175AC */  jal        osViSetSpecialFeatures
    /* 531EC 800525EC 24040008 */   addiu     $a0, $zero, 0x8
    /* 531F0 800525F0 0C0175AC */  jal        osViSetSpecialFeatures
    /* 531F4 800525F4 24040020 */   addiu     $a0, $zero, 0x20
    /* 531F8 800525F8 0C0175AC */  jal        osViSetSpecialFeatures
    /* 531FC 800525FC 24040080 */   addiu     $a0, $zero, 0x80
    /* 53200 80052600 0C0175AC */  jal        osViSetSpecialFeatures
    /* 53204 80052604 24040004 */   addiu     $a0, $zero, 0x4
    /* 53208 80052608 0C0175AC */  jal        osViSetSpecialFeatures
    /* 5320C 8005260C 24040010 */   addiu     $a0, $zero, 0x10
    /* 53210 80052610 0C0175AC */  jal        osViSetSpecialFeatures
    /* 53214 80052614 24040040 */   addiu     $a0, $zero, 0x40
    /* 53218 80052618 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 5321C 8005261C 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 53220 80052620 03E00008 */  jr         $ra
    /* 53224 80052624 00000000 */   nop
