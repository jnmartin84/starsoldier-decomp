glabel func_8000BFF0
    /* CBF0 8000BFF0 27BDFFD0 */  addiu      $sp, $sp, -0x30
    /* CBF4 8000BFF4 AFA50034 */  sw         $a1, 0x34($sp)
    /* CBF8 8000BFF8 3C05800A */  lui        $a1, %hi(D_8009F670)
    /* CBFC 8000BFFC 24A5F670 */  addiu      $a1, $a1, %lo(D_8009F670)
    /* CC00 8000C000 8CA20004 */  lw         $v0, 0x4($a1)
    /* CC04 8000C004 AFBF002C */  sw         $ra, 0x2C($sp)
    /* CC08 8000C008 AFBE0028 */  sw         $fp, 0x28($sp)
    /* CC0C 8000C00C AFB70024 */  sw         $s7, 0x24($sp)
    /* CC10 8000C010 AFB60020 */  sw         $s6, 0x20($sp)
    /* CC14 8000C014 AFB5001C */  sw         $s5, 0x1C($sp)
    /* CC18 8000C018 AFB40018 */  sw         $s4, 0x18($sp)
    /* CC1C 8000C01C AFB30014 */  sw         $s3, 0x14($sp)
    /* CC20 8000C020 AFB20010 */  sw         $s2, 0x10($sp)
    /* CC24 8000C024 AFB1000C */  sw         $s1, 0xC($sp)
    /* CC28 8000C028 AFB00008 */  sw         $s0, 0x8($sp)
    /* CC2C 8000C02C 8C430008 */  lw         $v1, 0x8($v0)
    /* CC30 8000C030 3C0FFD10 */  lui        $t7, (0xFD100000 >> 16)
    /* CC34 8000C034 3C130700 */  lui        $s3, (0x7000000 >> 16)
    /* CC38 8000C038 246E0008 */  addiu      $t6, $v1, 0x8
    /* CC3C 8000C03C AC4E0008 */  sw         $t6, 0x8($v0)
    /* CC40 8000C040 AC6F0000 */  sw         $t7, 0x0($v1)
    /* CC44 8000C044 8C980004 */  lw         $t8, 0x4($a0)
    /* CC48 8000C048 3C0EE800 */  lui        $t6, (0xE8000000 >> 16)
    /* CC4C 8000C04C 3C15E600 */  lui        $s5, (0xE6000000 >> 16)
    /* CC50 8000C050 AC780004 */  sw         $t8, 0x4($v1)
    /* CC54 8000C054 8CA20004 */  lw         $v0, 0x4($a1)
    /* CC58 8000C058 3C18F500 */  lui        $t8, (0xF50001F0 >> 16)
    /* CC5C 8000C05C 371801F0 */  ori        $t8, $t8, (0xF50001F0 & 0xFFFF)
    /* CC60 8000C060 8C430008 */  lw         $v1, 0x8($v0)
    /* CC64 8000C064 3C16E700 */  lui        $s6, (0xE7000000 >> 16)
    /* CC68 8000C068 3C014F80 */  lui        $at, (0x4F800000 >> 16)
    /* CC6C 8000C06C 24790008 */  addiu      $t9, $v1, 0x8
    /* CC70 8000C070 AC590008 */  sw         $t9, 0x8($v0)
    /* CC74 8000C074 AC600004 */  sw         $zero, 0x4($v1)
    /* CC78 8000C078 AC6E0000 */  sw         $t6, 0x0($v1)
    /* CC7C 8000C07C 8CA20004 */  lw         $v0, 0x4($a1)
    /* CC80 8000C080 3C1EF548 */  lui        $fp, (0xF5480000 >> 16)
    /* CC84 8000C084 3C1FF400 */  lui        $ra, (0xF4000000 >> 16)
    /* CC88 8000C088 8C430008 */  lw         $v1, 0x8($v0)
    /* CC8C 8000C08C 246F0008 */  addiu      $t7, $v1, 0x8
    /* CC90 8000C090 AC4F0008 */  sw         $t7, 0x8($v0)
    /* CC94 8000C094 AC730004 */  sw         $s3, 0x4($v1)
    /* CC98 8000C098 AC780000 */  sw         $t8, 0x0($v1)
    /* CC9C 8000C09C 8CA20004 */  lw         $v0, 0x4($a1)
    /* CCA0 8000C0A0 3C180703 */  lui        $t8, (0x703C000 >> 16)
    /* CCA4 8000C0A4 3718C000 */  ori        $t8, $t8, (0x703C000 & 0xFFFF)
    /* CCA8 8000C0A8 8C430008 */  lw         $v1, 0x8($v0)
    /* CCAC 8000C0AC 3C0FF000 */  lui        $t7, (0xF0000000 >> 16)
    /* CCB0 8000C0B0 24790008 */  addiu      $t9, $v1, 0x8
    /* CCB4 8000C0B4 AC590008 */  sw         $t9, 0x8($v0)
    /* CCB8 8000C0B8 AC600004 */  sw         $zero, 0x4($v1)
    /* CCBC 8000C0BC AC750000 */  sw         $s5, 0x0($v1)
    /* CCC0 8000C0C0 8CA20004 */  lw         $v0, 0x4($a1)
    /* CCC4 8000C0C4 8C430008 */  lw         $v1, 0x8($v0)
    /* CCC8 8000C0C8 246E0008 */  addiu      $t6, $v1, 0x8
    /* CCCC 8000C0CC AC4E0008 */  sw         $t6, 0x8($v0)
    /* CCD0 8000C0D0 AC780004 */  sw         $t8, 0x4($v1)
    /* CCD4 8000C0D4 AC6F0000 */  sw         $t7, 0x0($v1)
    /* CCD8 8000C0D8 8CA20004 */  lw         $v0, 0x4($a1)
    /* CCDC 8000C0DC 8C430008 */  lw         $v1, 0x8($v0)
    /* CCE0 8000C0E0 24790008 */  addiu      $t9, $v1, 0x8
    /* CCE4 8000C0E4 AC590008 */  sw         $t9, 0x8($v0)
    /* CCE8 8000C0E8 AC600004 */  sw         $zero, 0x4($v1)
    /* CCEC 8000C0EC AC760000 */  sw         $s6, 0x0($v1)
    /* CCF0 8000C0F0 948E0010 */  lhu        $t6, 0x10($a0)
    /* CCF4 8000C0F4 448E2000 */  mtc1       $t6, $ft0
    /* CCF8 8000C0F8 05C10004 */  bgez       $t6, .L8000C10C
    /* CCFC 8000C0FC 468021A0 */   cvt.s.w   $ft1, $ft0
    /* CD00 8000C100 44814000 */  mtc1       $at, $ft2
    /* CD04 8000C104 00000000 */  nop
    /* CD08 8000C108 46083180 */  add.s      $ft1, $ft1, $ft2
  .L8000C10C:
    /* CD0C 8000C10C C48A0008 */  lwc1       $ft3, 0x8($a0)
    /* CD10 8000C110 908A0014 */  lbu        $t2, 0x14($a0)
    /* CD14 8000C114 948E0012 */  lhu        $t6, 0x12($a0)
    /* CD18 8000C118 460A3402 */  mul.s      $ft4, $ft1, $ft3
    /* CD1C 8000C11C 8C900000 */  lw         $s0, 0x0($a0)
    /* CD20 8000C120 01CA7823 */  subu       $t7, $t6, $t2
    /* CD24 8000C124 00006825 */  or         $t5, $zero, $zero
    /* CD28 8000C128 3C014480 */  lui        $at, (0x44800000 >> 16)
    /* CD2C 8000C12C 4600848D */  trunc.w.s  $ft5, $ft4
    /* CD30 8000C130 44149000 */  mfc1       $s4, $ft5
    /* CD34 8000C134 00000000 */  nop
    /* CD38 8000C138 0014C400 */  sll        $t8, $s4, 16
    /* CD3C 8000C13C 05E000C9 */  bltz       $t7, .L8000C464
    /* CD40 8000C140 0018A403 */   sra       $s4, $t8, 16
    /* CD44 8000C144 44816000 */  mtc1       $at, $fa0
    /* CD48 8000C148 3C17FD48 */  lui        $s7, (0xFD480000 >> 16)
  .L8000C14C:
    /* CD4C 8000C14C 9498000E */  lhu        $t8, 0xE($a0)
    /* CD50 8000C150 C4800008 */  lwc1       $fv0, 0x8($a0)
    /* CD54 8000C154 3C014F80 */  lui        $at, (0x4F800000 >> 16)
    /* CD58 8000C158 44982000 */  mtc1       $t8, $ft0
    /* CD5C 8000C15C 07010004 */  bgez       $t8, .L8000C170
    /* CD60 8000C160 468020A0 */   cvt.s.w   $fv1, $ft0
    /* CD64 8000C164 44814000 */  mtc1       $at, $ft2
    /* CD68 8000C168 00000000 */  nop
    /* CD6C 8000C16C 46081080 */  add.s      $fv1, $fv1, $ft2
  .L8000C170:
    /* CD70 8000C170 8CA20004 */  lw         $v0, 0x4($a1)
    /* CD74 8000C174 01AAC021 */  addu       $t8, $t5, $t2
    /* CD78 8000C178 44984000 */  mtc1       $t8, $ft2
    /* CD7C 8000C17C 8C430008 */  lw         $v1, 0x8($v0)
    /* CD80 8000C180 3C01F540 */  lui        $at, (0xF5400000 >> 16)
    /* CD84 8000C184 448D3000 */  mtc1       $t5, $ft1
    /* CD88 8000C188 24780008 */  addiu      $t8, $v1, 0x8
    /* CD8C 8000C18C AC580008 */  sw         $t8, 0x8($v0)
    /* CD90 8000C190 94990010 */  lhu        $t9, 0x10($a0)
    /* CD94 8000C194 AC700004 */  sw         $s0, 0x4($v1)
    /* CD98 8000C198 468032A0 */  cvt.s.w    $ft3, $ft1
    /* CD9C 8000C19C 00197043 */  sra        $t6, $t9, 1
    /* CDA0 8000C1A0 25CFFFFF */  addiu      $t7, $t6, -0x1
    /* CDA4 8000C1A4 31F80FFF */  andi       $t8, $t7, 0xFFF
    /* CDA8 8000C1A8 0317C825 */  or         $t9, $t8, $s7
    /* CDAC 8000C1AC AC790000 */  sw         $t9, 0x0($v1)
    /* CDB0 8000C1B0 8CA20004 */  lw         $v0, 0x4($a1)
    /* CDB4 8000C1B4 468041A0 */  cvt.s.w    $ft1, $ft2
    /* CDB8 8000C1B8 46005402 */  mul.s      $ft4, $ft3, $fv0
    /* CDBC 8000C1BC 8C430008 */  lw         $v1, 0x8($v0)
    /* CDC0 8000C1C0 240C0001 */  addiu      $t4, $zero, 0x1
    /* CDC4 8000C1C4 246E0008 */  addiu      $t6, $v1, 0x8
    /* CDC8 8000C1C8 AC4E0008 */  sw         $t6, 0x8($v0)
    /* CDCC 8000C1CC 948F0010 */  lhu        $t7, 0x10($a0)
    /* CDD0 8000C1D0 AC730004 */  sw         $s3, 0x4($v1)
    /* CDD4 8000C1D4 46003282 */  mul.s      $ft3, $ft1, $fv0
    /* CDD8 8000C1D8 25F80001 */  addiu      $t8, $t7, 0x1
    /* CDDC 8000C1DC 0018C843 */  sra        $t9, $t8, 1
    /* CDE0 8000C1E0 272E0007 */  addiu      $t6, $t9, 0x7
    /* CDE4 8000C1E4 000E78C3 */  sra        $t7, $t6, 3
    /* CDE8 8000C1E8 31F801FF */  andi       $t8, $t7, 0x1FF
    /* CDEC 8000C1EC 0018CA40 */  sll        $t9, $t8, 9
    /* CDF0 8000C1F0 033E7025 */  or         $t6, $t9, $fp
    /* CDF4 8000C1F4 AC6E0000 */  sw         $t6, 0x0($v1)
    /* CDF8 8000C1F8 8CA20004 */  lw         $v0, 0x4($a1)
    /* CDFC 8000C1FC 46028480 */  add.s      $ft5, $ft4, $fv1
    /* CE00 8000C200 8C430008 */  lw         $v1, 0x8($v0)
    /* CE04 8000C204 46025400 */  add.s      $ft4, $ft3, $fv1
    /* CE08 8000C208 246F0008 */  addiu      $t7, $v1, 0x8
    /* CE0C 8000C20C AC4F0008 */  sw         $t7, 0x8($v0)
    /* CE10 8000C210 AC600004 */  sw         $zero, 0x4($v1)
    /* CE14 8000C214 AC750000 */  sw         $s5, 0x0($v1)
    /* CE18 8000C218 8CA20004 */  lw         $v0, 0x4($a1)
    /* CE1C 8000C21C 4600910D */  trunc.w.s  $ft0, $ft5
    /* CE20 8000C220 8C430008 */  lw         $v1, 0x8($v0)
    /* CE24 8000C224 4600848D */  trunc.w.s  $ft5, $ft4
    /* CE28 8000C228 44112000 */  mfc1       $s1, $ft0
    /* CE2C 8000C22C 24780008 */  addiu      $t8, $v1, 0x8
    /* CE30 8000C230 AC580008 */  sw         $t8, 0x8($v0)
    /* CE34 8000C234 AC7F0000 */  sw         $ra, 0x0($v1)
    /* CE38 8000C238 94990010 */  lhu        $t9, 0x10($a0)
    /* CE3C 8000C23C 44129000 */  mfc1       $s2, $ft5
    /* CE40 8000C240 00197040 */  sll        $t6, $t9, 1
    /* CE44 8000C244 31CF0FFF */  andi       $t7, $t6, 0xFFF
    /* CE48 8000C248 908E0014 */  lbu        $t6, 0x14($a0)
    /* CE4C 8000C24C 000FC300 */  sll        $t8, $t7, 12
    /* CE50 8000C250 0313C825 */  or         $t9, $t8, $s3
    /* CE54 8000C254 000E7880 */  sll        $t7, $t6, 2
    /* CE58 8000C258 31F80FFF */  andi       $t8, $t7, 0xFFF
    /* CE5C 8000C25C 03387025 */  or         $t6, $t9, $t8
    /* CE60 8000C260 AC6E0004 */  sw         $t6, 0x4($v1)
    /* CE64 8000C264 8CA20004 */  lw         $v0, 0x4($a1)
    /* CE68 8000C268 8C430008 */  lw         $v1, 0x8($v0)
    /* CE6C 8000C26C 246F0008 */  addiu      $t7, $v1, 0x8
    /* CE70 8000C270 AC4F0008 */  sw         $t7, 0x8($v0)
    /* CE74 8000C274 AC600004 */  sw         $zero, 0x4($v1)
    /* CE78 8000C278 AC760000 */  sw         $s6, 0x0($v1)
    /* CE7C 8000C27C 8CA20004 */  lw         $v0, 0x4($a1)
    /* CE80 8000C280 8C430008 */  lw         $v1, 0x8($v0)
    /* CE84 8000C284 24790008 */  addiu      $t9, $v1, 0x8
    /* CE88 8000C288 AC590008 */  sw         $t9, 0x8($v0)
    /* CE8C 8000C28C 94980010 */  lhu        $t8, 0x10($a0)
    /* CE90 8000C290 270E0001 */  addiu      $t6, $t8, 0x1
    /* CE94 8000C294 000E7843 */  sra        $t7, $t6, 1
    /* CE98 8000C298 25F90007 */  addiu      $t9, $t7, 0x7
    /* CE9C 8000C29C 0019C0C3 */  sra        $t8, $t9, 3
    /* CEA0 8000C2A0 330E01FF */  andi       $t6, $t8, 0x1FF
    /* CEA4 8000C2A4 000E7A40 */  sll        $t7, $t6, 9
    /* CEA8 8000C2A8 01E1C825 */  or         $t9, $t7, $at
    /* CEAC 8000C2AC 3C1800F0 */  lui        $t8, (0xF00000 >> 16)
    /* CEB0 8000C2B0 AC780004 */  sw         $t8, 0x4($v1)
    /* CEB4 8000C2B4 AC790000 */  sw         $t9, 0x0($v1)
    /* CEB8 8000C2B8 8CA20004 */  lw         $v0, 0x4($a1)
    /* CEBC 8000C2BC 3C0FF200 */  lui        $t7, (0xF2000000 >> 16)
    /* CEC0 8000C2C0 3C01E400 */  lui        $at, (0xE4000000 >> 16)
    /* CEC4 8000C2C4 8C430008 */  lw         $v1, 0x8($v0)
    /* CEC8 8000C2C8 246E0008 */  addiu      $t6, $v1, 0x8
    /* CECC 8000C2CC AC4E0008 */  sw         $t6, 0x8($v0)
    /* CED0 8000C2D0 AC6F0000 */  sw         $t7, 0x0($v1)
    /* CED4 8000C2D4 94990010 */  lhu        $t9, 0x10($a0)
    /* CED8 8000C2D8 0019C080 */  sll        $t8, $t9, 2
    /* CEDC 8000C2DC 90990014 */  lbu        $t9, 0x14($a0)
    /* CEE0 8000C2E0 330E0FFF */  andi       $t6, $t8, 0xFFF
    /* CEE4 8000C2E4 000E7B00 */  sll        $t7, $t6, 12
    /* CEE8 8000C2E8 0019C080 */  sll        $t8, $t9, 2
    /* CEEC 8000C2EC 330E0FFF */  andi       $t6, $t8, 0xFFF
    /* CEF0 8000C2F0 01EEC825 */  or         $t9, $t7, $t6
    /* CEF4 8000C2F4 AC790004 */  sw         $t9, 0x4($v1)
    /* CEF8 8000C2F8 8CA20004 */  lw         $v0, 0x4($a1)
    /* CEFC 8000C2FC 8C430008 */  lw         $v1, 0x8($v0)
    /* CF00 8000C300 24780008 */  addiu      $t8, $v1, 0x8
    /* CF04 8000C304 AC580008 */  sw         $t8, 0x8($v0)
    /* CF08 8000C308 948F000C */  lhu        $t7, 0xC($a0)
    /* CF0C 8000C30C 01F47021 */  addu       $t6, $t7, $s4
    /* CF10 8000C310 000EC880 */  sll        $t9, $t6, 2
    /* CF14 8000C314 33380FFF */  andi       $t8, $t9, 0xFFF
    /* CF18 8000C318 00187B00 */  sll        $t7, $t8, 12
    /* CF1C 8000C31C 0012C880 */  sll        $t9, $s2, 2
    /* CF20 8000C320 33380FFF */  andi       $t8, $t9, 0xFFF
    /* CF24 8000C324 01E17025 */  or         $t6, $t7, $at
    /* CF28 8000C328 01D87825 */  or         $t7, $t6, $t8
    /* CF2C 8000C32C AC6F0000 */  sw         $t7, 0x0($v1)
    /* CF30 8000C330 9499000C */  lhu        $t9, 0xC($a0)
    /* CF34 8000C334 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* CF38 8000C338 00197080 */  sll        $t6, $t9, 2
    /* CF3C 8000C33C 31D80FFF */  andi       $t8, $t6, 0xFFF
    /* CF40 8000C340 0011C880 */  sll        $t9, $s1, 2
    /* CF44 8000C344 332E0FFF */  andi       $t6, $t9, 0xFFF
    /* CF48 8000C348 00187B00 */  sll        $t7, $t8, 12
    /* CF4C 8000C34C 01EEC025 */  or         $t8, $t7, $t6
    /* CF50 8000C350 AC780004 */  sw         $t8, 0x4($v1)
    /* CF54 8000C354 8CA20004 */  lw         $v0, 0x4($a1)
    /* CF58 8000C358 3C0FB400 */  lui        $t7, (0xB4000000 >> 16)
    /* CF5C 8000C35C 3C18B300 */  lui        $t8, (0xB3000000 >> 16)
    /* CF60 8000C360 8C430008 */  lw         $v1, 0x8($v0)
    /* CF64 8000C364 24790008 */  addiu      $t9, $v1, 0x8
    /* CF68 8000C368 AC590008 */  sw         $t9, 0x8($v0)
    /* CF6C 8000C36C AC600004 */  sw         $zero, 0x4($v1)
    /* CF70 8000C370 AC6F0000 */  sw         $t7, 0x0($v1)
    /* CF74 8000C374 8CA20004 */  lw         $v0, 0x4($a1)
    /* CF78 8000C378 8C4B0008 */  lw         $t3, 0x8($v0)
    /* CF7C 8000C37C 256E0008 */  addiu      $t6, $t3, 0x8
    /* CF80 8000C380 AC4E0008 */  sw         $t6, 0x8($v0)
    /* CF84 8000C384 AD780000 */  sw         $t8, 0x0($t3)
    /* CF88 8000C388 C4840008 */  lwc1       $ft0, 0x8($a0)
    /* CF8C 8000C38C 46046203 */  div.s      $ft2, $fa0, $ft0
    /* CF90 8000C390 4459F800 */  cfc1       $t9, $31
    /* CF94 8000C394 44CCF800 */  ctc1       $t4, $31
    /* CF98 8000C398 00000000 */  nop
    /* CF9C 8000C39C 460041A4 */  cvt.w.s    $ft1, $ft2
    /* CFA0 8000C3A0 444CF800 */  cfc1       $t4, $31
    /* CFA4 8000C3A4 00000000 */  nop
    /* CFA8 8000C3A8 318C0078 */  andi       $t4, $t4, 0x78
    /* CFAC 8000C3AC 51800013 */  beql       $t4, $zero, .L8000C3FC
    /* CFB0 8000C3B0 440C3000 */   mfc1      $t4, $ft1
    /* CFB4 8000C3B4 44813000 */  mtc1       $at, $ft1
    /* CFB8 8000C3B8 240C0001 */  addiu      $t4, $zero, 0x1
    /* CFBC 8000C3BC 46064181 */  sub.s      $ft1, $ft2, $ft1
    /* CFC0 8000C3C0 44CCF800 */  ctc1       $t4, $31
    /* CFC4 8000C3C4 00000000 */  nop
    /* CFC8 8000C3C8 460031A4 */  cvt.w.s    $ft1, $ft1
    /* CFCC 8000C3CC 444CF800 */  cfc1       $t4, $31
    /* CFD0 8000C3D0 00000000 */  nop
    /* CFD4 8000C3D4 318C0078 */  andi       $t4, $t4, 0x78
    /* CFD8 8000C3D8 15800005 */  bnez       $t4, .L8000C3F0
    /* CFDC 8000C3DC 00000000 */   nop
    /* CFE0 8000C3E0 440C3000 */  mfc1       $t4, $ft1
    /* CFE4 8000C3E4 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* CFE8 8000C3E8 10000007 */  b          .L8000C408
    /* CFEC 8000C3EC 01816025 */   or        $t4, $t4, $at
  .L8000C3F0:
    /* CFF0 8000C3F0 10000005 */  b          .L8000C408
    /* CFF4 8000C3F4 240CFFFF */   addiu     $t4, $zero, -0x1
    /* CFF8 8000C3F8 440C3000 */  mfc1       $t4, $ft1
  .L8000C3FC:
    /* CFFC 8000C3FC 00000000 */  nop
    /* D000 8000C400 0580FFFB */  bltz       $t4, .L8000C3F0
    /* D004 8000C404 00000000 */   nop
  .L8000C408:
    /* D008 8000C408 318FFFFF */  andi       $t7, $t4, 0xFFFF
    /* D00C 8000C40C 000F7400 */  sll        $t6, $t7, 16
    /* D010 8000C410 01CFC025 */  or         $t8, $t6, $t7
    /* D014 8000C414 AD780004 */  sw         $t8, 0x4($t3)
    /* D018 8000C418 948E0010 */  lhu        $t6, 0x10($a0)
    /* D01C 8000C41C 908A0014 */  lbu        $t2, 0x14($a0)
    /* D020 8000C420 44D9F800 */  ctc1       $t9, $31
    /* D024 8000C424 01E06025 */  or         $t4, $t7, $zero
    /* D028 8000C428 01CA0019 */  multu      $t6, $t2
    /* D02C 8000C42C 01AA6821 */  addu       $t5, $t5, $t2
    /* D030 8000C430 000DCC00 */  sll        $t9, $t5, 16
    /* D034 8000C434 00197C03 */  sra        $t7, $t9, 16
    /* D038 8000C438 01E06825 */  or         $t5, $t7, $zero
    /* D03C 8000C43C 948F0012 */  lhu        $t7, 0x12($a0)
    /* D040 8000C440 01EA7023 */  subu       $t6, $t7, $t2
    /* D044 8000C444 0000C012 */  mflo       $t8
    /* D048 8000C448 07010003 */  bgez       $t8, .L8000C458
    /* D04C 8000C44C 0018C843 */   sra       $t9, $t8, 1
    /* D050 8000C450 27010001 */  addiu      $at, $t8, 0x1
    /* D054 8000C454 0001C843 */  sra        $t9, $at, 1
  .L8000C458:
    /* D058 8000C458 01CD082A */  slt        $at, $t6, $t5
    /* D05C 8000C45C 1020FF3B */  beqz       $at, .L8000C14C
    /* D060 8000C460 02198021 */   addu      $s0, $s0, $t9
  .L8000C464:
    /* D064 8000C464 8CA20004 */  lw         $v0, 0x4($a1)
    /* D068 8000C468 3C19BA00 */  lui        $t9, (0xBA001301 >> 16)
    /* D06C 8000C46C 37391301 */  ori        $t9, $t9, (0xBA001301 & 0xFFFF)
    /* D070 8000C470 8C430008 */  lw         $v1, 0x8($v0)
    /* D074 8000C474 3C0F0008 */  lui        $t7, (0x80000 >> 16)
    /* D078 8000C478 24780008 */  addiu      $t8, $v1, 0x8
    /* D07C 8000C47C AC580008 */  sw         $t8, 0x8($v0)
    /* D080 8000C480 AC6F0004 */  sw         $t7, 0x4($v1)
    /* D084 8000C484 AC790000 */  sw         $t9, 0x0($v1)
    /* D088 8000C488 8FBF002C */  lw         $ra, 0x2C($sp)
    /* D08C 8000C48C 8FBE0028 */  lw         $fp, 0x28($sp)
    /* D090 8000C490 8FB70024 */  lw         $s7, 0x24($sp)
    /* D094 8000C494 8FB60020 */  lw         $s6, 0x20($sp)
    /* D098 8000C498 8FB5001C */  lw         $s5, 0x1C($sp)
    /* D09C 8000C49C 8FB40018 */  lw         $s4, 0x18($sp)
    /* D0A0 8000C4A0 8FB30014 */  lw         $s3, 0x14($sp)
    /* D0A4 8000C4A4 8FB20010 */  lw         $s2, 0x10($sp)
    /* D0A8 8000C4A8 8FB1000C */  lw         $s1, 0xC($sp)
    /* D0AC 8000C4AC 8FB00008 */  lw         $s0, 0x8($sp)
    /* D0B0 8000C4B0 03E00008 */  jr         $ra
    /* D0B4 8000C4B4 27BD0030 */   addiu     $sp, $sp, 0x30
