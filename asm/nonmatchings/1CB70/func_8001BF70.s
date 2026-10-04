glabel func_8001BF70
    /* 1CB70 8001BF70 27BDFFB8 */  addiu      $sp, $sp, -0x48
    /* 1CB74 8001BF74 00047400 */  sll        $t6, $a0, 16
    /* 1CB78 8001BF78 000E7C03 */  sra        $t7, $t6, 16
    /* 1CB7C 8001BF7C 000FC080 */  sll        $t8, $t7, 2
    /* 1CB80 8001BF80 AFB60038 */  sw         $s6, 0x38($sp)
    /* 1CB84 8001BF84 AFB50034 */  sw         $s5, 0x34($sp)
    /* 1CB88 8001BF88 AFB40030 */  sw         $s4, 0x30($sp)
    /* 1CB8C 8001BF8C AFB20028 */  sw         $s2, 0x28($sp)
    /* 1CB90 8001BF90 AFB00020 */  sw         $s0, 0x20($sp)
    /* 1CB94 8001BF94 F7B40018 */  sdc1       $fs0, 0x18($sp)
    /* 1CB98 8001BF98 030FC021 */  addu       $t8, $t8, $t7
    /* 1CB9C 8001BF9C 3C198007 */  lui        $t9, %hi(D_80074CB0)
    /* 1CBA0 8001BFA0 AFBE0040 */  sw         $fp, 0x40($sp)
    /* 1CBA4 8001BFA4 AFB7003C */  sw         $s7, 0x3C($sp)
    /* 1CBA8 8001BFA8 AFB3002C */  sw         $s3, 0x2C($sp)
    /* 1CBAC 8001BFAC AFB10024 */  sw         $s1, 0x24($sp)
    /* 1CBB0 8001BFB0 3C10800A */  lui        $s0, %hi(D_8009E410)
    /* 1CBB4 8001BFB4 27394CB0 */  addiu      $t9, $t9, %lo(D_80074CB0)
    /* 1CBB8 8001BFB8 0018C080 */  sll        $t8, $t8, 2
    /* 1CBBC 8001BFBC 3C12800B */  lui        $s2, %hi(D_800A94B0)
    /* 1CBC0 8001BFC0 3C14800A */  lui        $s4, %hi(D_800A35C4)
    /* 1CBC4 8001BFC4 3C15800A */  lui        $s5, %hi(D_8009F6AC)
    /* 1CBC8 8001BFC8 3C16800A */  lui        $s6, %hi(D_8009F6A0)
    /* 1CBCC 8001BFCC 4480A000 */  mtc1       $zero, $fs0
    /* 1CBD0 8001BFD0 AFBF0044 */  sw         $ra, 0x44($sp)
    /* 1CBD4 8001BFD4 AFA40048 */  sw         $a0, 0x48($sp)
    /* 1CBD8 8001BFD8 2610E410 */  addiu      $s0, $s0, %lo(D_8009E410)
    /* 1CBDC 8001BFDC 26D6F6A0 */  addiu      $s6, $s6, %lo(D_8009F6A0)
    /* 1CBE0 8001BFE0 26B5F6AC */  addiu      $s5, $s5, %lo(D_8009F6AC)
    /* 1CBE4 8001BFE4 269435C4 */  addiu      $s4, $s4, %lo(D_800A35C4)
    /* 1CBE8 8001BFE8 265294B0 */  addiu      $s2, $s2, %lo(D_800A94B0)
    /* 1CBEC 8001BFEC 03198821 */  addu       $s1, $t8, $t9
    /* 1CBF0 8001BFF0 00009825 */  or         $s3, $zero, $zero
    /* 1CBF4 8001BFF4 24170001 */  addiu      $s7, $zero, 0x1
    /* 1CBF8 8001BFF8 241E0002 */  addiu      $fp, $zero, 0x2
  .L8001BFFC:
    /* 1CBFC 8001BFFC 5260000A */  beql       $s3, $zero, .L8001C028
    /* 1CC00 8001C000 8E220000 */   lw        $v0, 0x0($s1)
    /* 1CC04 8001C004 52770022 */  beql       $s3, $s7, .L8001C090
    /* 1CC08 8001C008 8E220004 */   lw        $v0, 0x4($s1)
    /* 1CC0C 8001C00C 127E0039 */  beq        $s3, $fp, .L8001C0F4
    /* 1CC10 8001C010 24010003 */   addiu     $at, $zero, 0x3
    /* 1CC14 8001C014 52610052 */  beql       $s3, $at, .L8001C160
    /* 1CC18 8001C018 8628000C */   lh        $t0, 0xC($s1)
    /* 1CC1C 8001C01C 1000005C */  b          .L8001C190
    /* 1CC20 8001C020 26730001 */   addiu     $s3, $s3, 0x1
    /* 1CC24 8001C024 8E220000 */  lw         $v0, 0x0($s1)
  .L8001C028:
    /* 1CC28 8001C028 10400058 */  beqz       $v0, .L8001C18C
    /* 1CC2C 8001C02C AE020000 */   sw        $v0, 0x0($s0)
    /* 1CC30 8001C030 9648004C */  lhu        $t0, 0x4C($s2)
    /* 1CC34 8001C034 35090002 */  ori        $t1, $t0, 0x2
    /* 1CC38 8001C038 A649004C */  sh         $t1, 0x4C($s2)
    /* 1CC3C 8001C03C E6140004 */  swc1       $fs0, 0x4($s0)
    /* 1CC40 8001C040 962A000E */  lhu        $t2, 0xE($s1)
    /* 1CC44 8001C044 314B0001 */  andi       $t3, $t2, 0x1
    /* 1CC48 8001C048 51600051 */  beql       $t3, $zero, .L8001C190
    /* 1CC4C 8001C04C 26730001 */   addiu     $s3, $s3, 0x1
    /* 1CC50 8001C050 8E0C0000 */  lw         $t4, 0x0($s0)
    /* 1CC54 8001C054 8EC10000 */  lw         $at, 0x0($s6)
    /* 1CC58 8001C058 AD810000 */  sw         $at, 0x0($t4)
    /* 1CC5C 8001C05C 8ECE0004 */  lw         $t6, 0x4($s6)
    /* 1CC60 8001C060 AD8E0004 */  sw         $t6, 0x4($t4)
    /* 1CC64 8001C064 8EC10008 */  lw         $at, 0x8($s6)
    /* 1CC68 8001C068 AD810008 */  sw         $at, 0x8($t4)
    /* 1CC6C 8001C06C 8EC10000 */  lw         $at, 0x0($s6)
    /* 1CC70 8001C070 8E0F0000 */  lw         $t7, 0x0($s0)
    /* 1CC74 8001C074 ADE10010 */  sw         $at, 0x10($t7)
    /* 1CC78 8001C078 8ED90004 */  lw         $t9, 0x4($s6)
    /* 1CC7C 8001C07C ADF90014 */  sw         $t9, 0x14($t7)
    /* 1CC80 8001C080 8EC10008 */  lw         $at, 0x8($s6)
    /* 1CC84 8001C084 10000041 */  b          .L8001C18C
    /* 1CC88 8001C088 ADE10018 */   sw        $at, 0x18($t7)
    /* 1CC8C 8001C08C 8E220004 */  lw         $v0, 0x4($s1)
  .L8001C090:
    /* 1CC90 8001C090 1040003E */  beqz       $v0, .L8001C18C
    /* 1CC94 8001C094 AE020000 */   sw        $v0, 0x0($s0)
    /* 1CC98 8001C098 9648004C */  lhu        $t0, 0x4C($s2)
    /* 1CC9C 8001C09C 35090004 */  ori        $t1, $t0, 0x4
    /* 1CCA0 8001C0A0 A649004C */  sh         $t1, 0x4C($s2)
    /* 1CCA4 8001C0A4 E6140004 */  swc1       $fs0, 0x4($s0)
    /* 1CCA8 8001C0A8 962A000E */  lhu        $t2, 0xE($s1)
    /* 1CCAC 8001C0AC 314B0002 */  andi       $t3, $t2, 0x2
    /* 1CCB0 8001C0B0 51600037 */  beql       $t3, $zero, .L8001C190
    /* 1CCB4 8001C0B4 26730001 */   addiu     $s3, $s3, 0x1
    /* 1CCB8 8001C0B8 8E0D0000 */  lw         $t5, 0x0($s0)
    /* 1CCBC 8001C0BC 8EA10000 */  lw         $at, 0x0($s5)
    /* 1CCC0 8001C0C0 ADA10000 */  sw         $at, 0x0($t5)
    /* 1CCC4 8001C0C4 8EAE0004 */  lw         $t6, 0x4($s5)
    /* 1CCC8 8001C0C8 ADAE0004 */  sw         $t6, 0x4($t5)
    /* 1CCCC 8001C0CC 8EA10008 */  lw         $at, 0x8($s5)
    /* 1CCD0 8001C0D0 ADA10008 */  sw         $at, 0x8($t5)
    /* 1CCD4 8001C0D4 8EA10000 */  lw         $at, 0x0($s5)
    /* 1CCD8 8001C0D8 8E180000 */  lw         $t8, 0x0($s0)
    /* 1CCDC 8001C0DC AF010010 */  sw         $at, 0x10($t8)
    /* 1CCE0 8001C0E0 8EB90004 */  lw         $t9, 0x4($s5)
    /* 1CCE4 8001C0E4 AF190014 */  sw         $t9, 0x14($t8)
    /* 1CCE8 8001C0E8 8EA10008 */  lw         $at, 0x8($s5)
    /* 1CCEC 8001C0EC 10000027 */  b          .L8001C18C
    /* 1CCF0 8001C0F0 AF010018 */   sw        $at, 0x18($t8)
  .L8001C0F4:
    /* 1CCF4 8001C0F4 8E220008 */  lw         $v0, 0x8($s1)
    /* 1CCF8 8001C0F8 10400024 */  beqz       $v0, .L8001C18C
    /* 1CCFC 8001C0FC AE020000 */   sw        $v0, 0x0($s0)
    /* 1CD00 8001C100 9648004C */  lhu        $t0, 0x4C($s2)
    /* 1CD04 8001C104 35090010 */  ori        $t1, $t0, 0x10
    /* 1CD08 8001C108 A649004C */  sh         $t1, 0x4C($s2)
    /* 1CD0C 8001C10C E6140004 */  swc1       $fs0, 0x4($s0)
    /* 1CD10 8001C110 962A000E */  lhu        $t2, 0xE($s1)
    /* 1CD14 8001C114 314B0004 */  andi       $t3, $t2, 0x4
    /* 1CD18 8001C118 5160001D */  beql       $t3, $zero, .L8001C190
    /* 1CD1C 8001C11C 26730001 */   addiu     $s3, $s3, 0x1
    /* 1CD20 8001C120 8E0C0000 */  lw         $t4, 0x0($s0)
    /* 1CD24 8001C124 8E810000 */  lw         $at, 0x0($s4)
    /* 1CD28 8001C128 AD810000 */  sw         $at, 0x0($t4)
    /* 1CD2C 8001C12C 8E8E0004 */  lw         $t6, 0x4($s4)
    /* 1CD30 8001C130 AD8E0004 */  sw         $t6, 0x4($t4)
    /* 1CD34 8001C134 8E810008 */  lw         $at, 0x8($s4)
    /* 1CD38 8001C138 AD810008 */  sw         $at, 0x8($t4)
    /* 1CD3C 8001C13C 8E810000 */  lw         $at, 0x0($s4)
    /* 1CD40 8001C140 8E0F0000 */  lw         $t7, 0x0($s0)
    /* 1CD44 8001C144 ADE10010 */  sw         $at, 0x10($t7)
    /* 1CD48 8001C148 8E990004 */  lw         $t9, 0x4($s4)
    /* 1CD4C 8001C14C ADF90014 */  sw         $t9, 0x14($t7)
    /* 1CD50 8001C150 8E810008 */  lw         $at, 0x8($s4)
    /* 1CD54 8001C154 1000000D */  b          .L8001C18C
    /* 1CD58 8001C158 ADE10018 */   sw        $at, 0x18($t7)
    /* 1CD5C 8001C15C 8628000C */  lh         $t0, 0xC($s1)
  .L8001C160:
    /* 1CD60 8001C160 2401FFFF */  addiu      $at, $zero, -0x1
    /* 1CD64 8001C164 5101000A */  beql       $t0, $at, .L8001C190
    /* 1CD68 8001C168 26730001 */   addiu     $s3, $s3, 0x1
    /* 1CD6C 8001C16C 9649004C */  lhu        $t1, 0x4C($s2)
    /* 1CD70 8001C170 352A0008 */  ori        $t2, $t1, 0x8
    /* 1CD74 8001C174 A64A004C */  sh         $t2, 0x4C($s2)
    /* 1CD78 8001C178 862B000C */  lh         $t3, 0xC($s1)
    /* 1CD7C 8001C17C E6140004 */  swc1       $fs0, 0x4($s0)
    /* 1CD80 8001C180 AE0B0000 */  sw         $t3, 0x0($s0)
    /* 1CD84 8001C184 0C00013B */  jal        func_800004EC
    /* 1CD88 8001C188 8624000C */   lh        $a0, 0xC($s1)
  .L8001C18C:
    /* 1CD8C 8001C18C 26730001 */  addiu      $s3, $s3, 0x1
  .L8001C190:
    /* 1CD90 8001C190 00136C00 */  sll        $t5, $s3, 16
    /* 1CD94 8001C194 000D9C03 */  sra        $s3, $t5, 16
    /* 1CD98 8001C198 2A610004 */  slti       $at, $s3, 0x4
    /* 1CD9C 8001C19C 1420FF97 */  bnez       $at, .L8001BFFC
    /* 1CDA0 8001C1A0 26100008 */   addiu     $s0, $s0, 0x8
    /* 1CDA4 8001C1A4 92240010 */  lbu        $a0, 0x10($s1)
    /* 1CDA8 8001C1A8 92250011 */  lbu        $a1, 0x11($s1)
    /* 1CDAC 8001C1AC 0C008622 */  jal        func_80021888
    /* 1CDB0 8001C1B0 92260012 */   lbu       $a2, 0x12($s1)
    /* 1CDB4 8001C1B4 8FBF0044 */  lw         $ra, 0x44($sp)
    /* 1CDB8 8001C1B8 D7B40018 */  ldc1       $fs0, 0x18($sp)
    /* 1CDBC 8001C1BC 8FB00020 */  lw         $s0, 0x20($sp)
    /* 1CDC0 8001C1C0 8FB10024 */  lw         $s1, 0x24($sp)
    /* 1CDC4 8001C1C4 8FB20028 */  lw         $s2, 0x28($sp)
    /* 1CDC8 8001C1C8 8FB3002C */  lw         $s3, 0x2C($sp)
    /* 1CDCC 8001C1CC 8FB40030 */  lw         $s4, 0x30($sp)
    /* 1CDD0 8001C1D0 8FB50034 */  lw         $s5, 0x34($sp)
    /* 1CDD4 8001C1D4 8FB60038 */  lw         $s6, 0x38($sp)
    /* 1CDD8 8001C1D8 8FB7003C */  lw         $s7, 0x3C($sp)
    /* 1CDDC 8001C1DC 8FBE0040 */  lw         $fp, 0x40($sp)
    /* 1CDE0 8001C1E0 03E00008 */  jr         $ra
    /* 1CDE4 8001C1E4 27BD0048 */   addiu     $sp, $sp, 0x48
