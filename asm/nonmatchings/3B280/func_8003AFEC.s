glabel func_8003AFEC
    /* 3BBEC 8003AFEC 27BDFFB0 */  addiu      $sp, $sp, -0x50
    /* 3BBF0 8003AFF0 AFBF003C */  sw         $ra, 0x3C($sp)
    /* 3BBF4 8003AFF4 AFBE0038 */  sw         $fp, 0x38($sp)
    /* 3BBF8 8003AFF8 AFB70034 */  sw         $s7, 0x34($sp)
    /* 3BBFC 8003AFFC AFB60030 */  sw         $s6, 0x30($sp)
    /* 3BC00 8003B000 AFB5002C */  sw         $s5, 0x2C($sp)
    /* 3BC04 8003B004 AFB40028 */  sw         $s4, 0x28($sp)
    /* 3BC08 8003B008 AFB30024 */  sw         $s3, 0x24($sp)
    /* 3BC0C 8003B00C AFB20020 */  sw         $s2, 0x20($sp)
    /* 3BC10 8003B010 AFB1001C */  sw         $s1, 0x1C($sp)
    /* 3BC14 8003B014 0C00EB1C */  jal        func_8003AC70
    /* 3BC18 8003B018 AFB00018 */   sw        $s0, 0x18($sp)
    /* 3BC1C 8003B01C 3C10800A */  lui        $s0, %hi(D_800A0C30)
    /* 3BC20 8003B020 26100C30 */  addiu      $s0, $s0, %lo(D_800A0C30)
    /* 3BC24 8003B024 8E0E0014 */  lw         $t6, 0x14($s0)
    /* 3BC28 8003B028 51C0007D */  beql       $t6, $zero, .L8003B220
    /* 3BC2C 8003B02C 8FBF003C */   lw        $ra, 0x3C($sp)
    /* 3BC30 8003B030 860F0082 */  lh         $t7, 0x82($s0)
    /* 3BC34 8003B034 3C16800A */  lui        $s6, %hi(D_800A0C48)
    /* 3BC38 8003B038 26D60C48 */  addiu      $s6, $s6, %lo(D_800A0C48)
    /* 3BC3C 8003B03C 05E20078 */  bltzl      $t7, .L8003B220
    /* 3BC40 8003B040 8FBF003C */   lw        $ra, 0x3C($sp)
    /* 3BC44 8003B044 0C0157F8 */  jal        func_80055FE0
    /* 3BC48 8003B048 02C02025 */   or        $a0, $s6, $zero
    /* 3BC4C 8003B04C 3C05800A */  lui        $a1, %hi(D_800A0D38)
    /* 3BC50 8003B050 3C06800A */  lui        $a2, %hi(D_800A0CB8)
    /* 3BC54 8003B054 24C60CB8 */  addiu      $a2, $a2, %lo(D_800A0CB8)
    /* 3BC58 8003B058 24A50D38 */  addiu      $a1, $a1, %lo(D_800A0D38)
    /* 3BC5C 8003B05C 0C008927 */  jal        func_8002249C
    /* 3BC60 8003B060 02C02025 */   or        $a0, $s6, $zero
    /* 3BC64 8003B064 C60400F0 */  lwc1       $ft0, 0xF0($s0)
    /* 3BC68 8003B068 C60800F4 */  lwc1       $ft2, 0xF4($s0)
    /* 3BC6C 8003B06C 02C02025 */  or         $a0, $s6, $zero
    /* 3BC70 8003B070 46002187 */  neg.s      $ft1, $ft0
    /* 3BC74 8003B074 46004287 */  neg.s      $ft3, $ft2
    /* 3BC78 8003B078 44053000 */  mfc1       $a1, $ft1
    /* 3BC7C 8003B07C 44065000 */  mfc1       $a2, $ft3
    /* 3BC80 8003B080 0C008958 */  jal        func_80022560
    /* 3BC84 8003B084 8E0700F8 */   lw        $a3, 0xF8($s0)
    /* 3BC88 8003B088 86020082 */  lh         $v0, 0x82($s0)
    /* 3BC8C 8003B08C 86180084 */  lh         $t8, 0x84($s0)
    /* 3BC90 8003B090 44800000 */  mtc1       $zero, $fv0
    /* 3BC94 8003B094 00024880 */  sll        $t1, $v0, 2
    /* 3BC98 8003B098 0058A821 */  addu       $s5, $v0, $t8
    /* 3BC9C 8003B09C 0015CC00 */  sll        $t9, $s5, 16
    /* 3BCA0 8003B0A0 8E0A0014 */  lw         $t2, 0x14($s0)
    /* 3BCA4 8003B0A4 0019AC03 */  sra        $s5, $t9, 16
    /* 3BCA8 8003B0A8 01224823 */  subu       $t1, $t1, $v0
    /* 3BCAC 8003B0AC 00029C00 */  sll        $s3, $v0, 16
    /* 3BCB0 8003B0B0 000948C0 */  sll        $t1, $t1, 3
    /* 3BCB4 8003B0B4 00135C03 */  sra        $t3, $s3, 16
    /* 3BCB8 8003B0B8 0055082A */  slt        $at, $v0, $s5
    /* 3BCBC 8003B0BC 01609825 */  or         $s3, $t3, $zero
    /* 3BCC0 8003B0C0 E7A00040 */  swc1       $fv0, 0x40($sp)
    /* 3BCC4 8003B0C4 E7A00044 */  swc1       $fv0, 0x44($sp)
    /* 3BCC8 8003B0C8 E7A00048 */  swc1       $fv0, 0x48($sp)
    /* 3BCCC 8003B0CC 10200053 */  beqz       $at, .L8003B21C
    /* 3BCD0 8003B0D0 012A8821 */   addu      $s1, $t1, $t2
    /* 3BCD4 8003B0D4 3C1E800A */  lui        $fp, %hi(D_800A0C88)
    /* 3BCD8 8003B0D8 3C12800A */  lui        $s2, %hi(D_8009F868)
    /* 3BCDC 8003B0DC 2652F868 */  addiu      $s2, $s2, %lo(D_8009F868)
    /* 3BCE0 8003B0E0 27DE0C88 */  addiu      $fp, $fp, %lo(D_800A0C88)
    /* 3BCE4 8003B0E4 2417FFFF */  addiu      $s7, $zero, -0x1
    /* 3BCE8 8003B0E8 24140028 */  addiu      $s4, $zero, 0x28
  .L8003B0EC:
    /* 3BCEC 8003B0EC 86220016 */  lh         $v0, 0x16($s1)
    /* 3BCF0 8003B0F0 3C03800A */  lui        $v1, %hi(D_800A0C40)
    /* 3BCF4 8003B0F4 8C630C40 */  lw         $v1, %lo(D_800A0C40)($v1)
    /* 3BCF8 8003B0F8 16E20013 */  bne        $s7, $v0, .L8003B148
    /* 3BCFC 8003B0FC 02402025 */   or        $a0, $s2, $zero
    /* 3BD00 8003B100 862CFFFE */  lh         $t4, -0x2($s1)
    /* 3BD04 8003B104 C7B00040 */  lwc1       $ft4, 0x40($sp)
    /* 3BD08 8003B108 C7A60044 */  lwc1       $ft1, 0x44($sp)
    /* 3BD0C 8003B10C 01940019 */  multu      $t4, $s4
    /* 3BD10 8003B110 2631FFE8 */  addiu      $s1, $s1, -0x18
    /* 3BD14 8003B114 00006812 */  mflo       $t5
    /* 3BD18 8003B118 01A38021 */  addu       $s0, $t5, $v1
    /* 3BD1C 8003B11C C6120018 */  lwc1       $ft5, 0x18($s0)
    /* 3BD20 8003B120 46128100 */  add.s      $ft0, $ft4, $ft5
    /* 3BD24 8003B124 C7B00048 */  lwc1       $ft4, 0x48($sp)
    /* 3BD28 8003B128 E7A40040 */  swc1       $ft0, 0x40($sp)
    /* 3BD2C 8003B12C C608001C */  lwc1       $ft2, 0x1C($s0)
    /* 3BD30 8003B130 46083280 */  add.s      $ft3, $ft1, $ft2
    /* 3BD34 8003B134 E7AA0044 */  swc1       $ft3, 0x44($sp)
    /* 3BD38 8003B138 C6120020 */  lwc1       $ft5, 0x20($s0)
    /* 3BD3C 8003B13C 46128100 */  add.s      $ft0, $ft4, $ft5
    /* 3BD40 8003B140 E7A40048 */  swc1       $ft0, 0x48($sp)
    /* 3BD44 8003B144 86220016 */  lh         $v0, 0x16($s1)
  .L8003B148:
    /* 3BD48 8003B148 00540019 */  multu      $v0, $s4
    /* 3BD4C 8003B14C 02C02825 */  or         $a1, $s6, $zero
    /* 3BD50 8003B150 00007012 */  mflo       $t6
    /* 3BD54 8003B154 01C38021 */  addu       $s0, $t6, $v1
    /* 3BD58 8003B158 8E0F0000 */  lw         $t7, 0x0($s0)
    /* 3BD5C 8003B15C 51E0002A */  beql       $t7, $zero, .L8003B208
    /* 3BD60 8003B160 26730001 */   addiu     $s3, $s3, 0x1
    /* 3BD64 8003B164 0C016E78 */  jal        memcpy
    /* 3BD68 8003B168 24060040 */   addiu     $a2, $zero, 0x40
    /* 3BD6C 8003B16C 02402025 */  or         $a0, $s2, $zero
    /* 3BD70 8003B170 8E250000 */  lw         $a1, 0x0($s1)
    /* 3BD74 8003B174 8E260004 */  lw         $a2, 0x4($s1)
    /* 3BD78 8003B178 0C008958 */  jal        func_80022560
    /* 3BD7C 8003B17C 8E270008 */   lw        $a3, 0x8($s1)
    /* 3BD80 8003B180 02402025 */  or         $a0, $s2, $zero
    /* 3BD84 8003B184 8FA50040 */  lw         $a1, 0x40($sp)
    /* 3BD88 8003B188 8FA60044 */  lw         $a2, 0x44($sp)
    /* 3BD8C 8003B18C 0C008958 */  jal        func_80022560
    /* 3BD90 8003B190 8FA70048 */   lw        $a3, 0x48($sp)
    /* 3BD94 8003B194 92180024 */  lbu        $t8, 0x24($s0)
    /* 3BD98 8003B198 02402025 */  or         $a0, $s2, $zero
    /* 3BD9C 8003B19C 03C02825 */  or         $a1, $fp, $zero
    /* 3BDA0 8003B1A0 33190040 */  andi       $t9, $t8, 0x40
    /* 3BDA4 8003B1A4 13200003 */  beqz       $t9, .L8003B1B4
    /* 3BDA8 8003B1A8 3C06800A */   lui       $a2, %hi(D_800A0CB8)
    /* 3BDAC 8003B1AC 0C008927 */  jal        func_8002249C
    /* 3BDB0 8003B1B0 24C60CB8 */   addiu     $a2, $a2, %lo(D_800A0CB8)
  .L8003B1B4:
    /* 3BDB4 8003B1B4 3C05800A */  lui        $a1, %hi(D_8009F674)
    /* 3BDB8 8003B1B8 8CA5F674 */  lw         $a1, %lo(D_8009F674)($a1)
    /* 3BDBC 8003B1BC 3401E060 */  ori        $at, $zero, 0xE060
    /* 3BDC0 8003B1C0 02402025 */  or         $a0, $s2, $zero
    /* 3BDC4 8003B1C4 02403025 */  or         $a2, $s2, $zero
    /* 3BDC8 8003B1C8 0C01580C */  jal        func_80056030
    /* 3BDCC 8003B1CC 00A12821 */   addu      $a1, $a1, $at
    /* 3BDD0 8003B1D0 92020024 */  lbu        $v0, 0x24($s0)
    /* 3BDD4 8003B1D4 2401FF3F */  addiu      $at, $zero, -0xC1
    /* 3BDD8 8003B1D8 00414024 */  and        $t0, $v0, $at
    /* 3BDDC 8003B1DC 11000007 */  beqz       $t0, .L8003B1FC
    /* 3BDE0 8003B1E0 24010001 */   addiu     $at, $zero, 0x1
    /* 3BDE4 8003B1E4 15010007 */  bne        $t0, $at, .L8003B204
    /* 3BDE8 8003B1E8 02402025 */   or        $a0, $s2, $zero
    /* 3BDEC 8003B1EC 0C00EB28 */  jal        func_8003ACA0
    /* 3BDF0 8003B1F0 02002825 */   or        $a1, $s0, $zero
    /* 3BDF4 8003B1F4 10000004 */  b          .L8003B208
    /* 3BDF8 8003B1F8 26730001 */   addiu     $s3, $s3, 0x1
  .L8003B1FC:
    /* 3BDFC 8003B1FC 0C008D66 */  jal        func_80023598
    /* 3BE00 8003B200 02002025 */   or        $a0, $s0, $zero
  .L8003B204:
    /* 3BE04 8003B204 26730001 */  addiu      $s3, $s3, 0x1
  .L8003B208:
    /* 3BE08 8003B208 00134C00 */  sll        $t1, $s3, 16
    /* 3BE0C 8003B20C 00099C03 */  sra        $s3, $t1, 16
    /* 3BE10 8003B210 0275082A */  slt        $at, $s3, $s5
    /* 3BE14 8003B214 1420FFB5 */  bnez       $at, .L8003B0EC
    /* 3BE18 8003B218 26310018 */   addiu     $s1, $s1, 0x18
  .L8003B21C:
    /* 3BE1C 8003B21C 8FBF003C */  lw         $ra, 0x3C($sp)
  .L8003B220:
    /* 3BE20 8003B220 8FB00018 */  lw         $s0, 0x18($sp)
    /* 3BE24 8003B224 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 3BE28 8003B228 8FB20020 */  lw         $s2, 0x20($sp)
    /* 3BE2C 8003B22C 8FB30024 */  lw         $s3, 0x24($sp)
    /* 3BE30 8003B230 8FB40028 */  lw         $s4, 0x28($sp)
    /* 3BE34 8003B234 8FB5002C */  lw         $s5, 0x2C($sp)
    /* 3BE38 8003B238 8FB60030 */  lw         $s6, 0x30($sp)
    /* 3BE3C 8003B23C 8FB70034 */  lw         $s7, 0x34($sp)
    /* 3BE40 8003B240 8FBE0038 */  lw         $fp, 0x38($sp)
    /* 3BE44 8003B244 03E00008 */  jr         $ra
    /* 3BE48 8003B248 27BD0050 */   addiu     $sp, $sp, 0x50
