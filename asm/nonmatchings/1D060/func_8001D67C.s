glabel func_8001D67C
    /* 1E27C 8001D67C 27BDFFB0 */  addiu      $sp, $sp, -0x50
    /* 1E280 8001D680 AFBF003C */  sw         $ra, 0x3C($sp)
    /* 1E284 8001D684 AFB5002C */  sw         $s5, 0x2C($sp)
    /* 1E288 8001D688 0080A825 */  or         $s5, $a0, $zero
    /* 1E28C 8001D68C AFBE0038 */  sw         $fp, 0x38($sp)
    /* 1E290 8001D690 AFB70034 */  sw         $s7, 0x34($sp)
    /* 1E294 8001D694 AFB60030 */  sw         $s6, 0x30($sp)
    /* 1E298 8001D698 AFB40028 */  sw         $s4, 0x28($sp)
    /* 1E29C 8001D69C AFB30024 */  sw         $s3, 0x24($sp)
    /* 1E2A0 8001D6A0 AFB20020 */  sw         $s2, 0x20($sp)
    /* 1E2A4 8001D6A4 AFB1001C */  sw         $s1, 0x1C($sp)
    /* 1E2A8 8001D6A8 0C007289 */  jal        func_8001CA24
    /* 1E2AC 8001D6AC AFB00018 */   sw        $s0, 0x18($sp)
    /* 1E2B0 8001D6B0 0C007131 */  jal        func_8001C4C4
    /* 1E2B4 8001D6B4 C6AC0004 */   lwc1      $fa0, 0x4($s5)
    /* 1E2B8 8001D6B8 86A40012 */  lh         $a0, 0x12($s5)
    /* 1E2BC 8001D6BC 86A50014 */  lh         $a1, 0x14($s5)
    /* 1E2C0 8001D6C0 86A60016 */  lh         $a2, 0x16($s5)
    /* 1E2C4 8001D6C4 0C0073F8 */  jal        func_8001CFE0
    /* 1E2C8 8001D6C8 86A70018 */   lh        $a3, 0x18($s5)
    /* 1E2CC 8001D6CC 3C16800A */  lui        $s6, %hi(D_8009E4B0)
    /* 1E2D0 8001D6D0 26D6E4B0 */  addiu      $s6, $s6, %lo(D_8009E4B0)
    /* 1E2D4 8001D6D4 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 1E2D8 8001D6D8 44813000 */  mtc1       $at, $ft1
    /* 1E2DC 8001D6DC C6C40000 */  lwc1       $ft0, 0x0($s6)
    /* 1E2E0 8001D6E0 3C17800A */  lui        $s7, %hi(D_8009F670)
    /* 1E2E4 8001D6E4 240E0001 */  addiu      $t6, $zero, 0x1
    /* 1E2E8 8001D6E8 4606203C */  c.lt.s     $ft0, $ft1
    /* 1E2EC 8001D6EC 26F7F670 */  addiu      $s7, $s7, %lo(D_8009F670)
    /* 1E2F0 8001D6F0 45020004 */  bc1fl      .L8001D704
    /* 1E2F4 8001D6F4 A7AE0040 */   sh        $t6, 0x40($sp)
    /* 1E2F8 8001D6F8 10000002 */  b          .L8001D704
    /* 1E2FC 8001D6FC A7A00040 */   sh        $zero, 0x40($sp)
    /* 1E300 8001D700 A7AE0040 */  sh         $t6, 0x40($sp)
  .L8001D704:
    /* 1E304 8001D704 86A2000C */  lh         $v0, 0xC($s5)
    /* 1E308 8001D708 28417530 */  slti       $at, $v0, 0x7530
    /* 1E30C 8001D70C 50200006 */  beql       $at, $zero, .L8001D728
    /* 1E310 8001D710 8EB90000 */   lw        $t9, 0x0($s5)
    /* 1E314 8001D714 92AF000F */  lbu        $t7, 0xF($s5)
    /* 1E318 8001D718 004FC021 */  addu       $t8, $v0, $t7
    /* 1E31C 8001D71C A6B8000C */  sh         $t8, 0xC($s5)
    /* 1E320 8001D720 86A2000C */  lh         $v0, 0xC($s5)
    /* 1E324 8001D724 8EB90000 */  lw         $t9, 0x0($s5)
  .L8001D728:
    /* 1E328 8001D728 0002A400 */  sll        $s4, $v0, 16
    /* 1E32C 8001D72C 00145403 */  sra        $t2, $s4, 16
    /* 1E330 8001D730 AFB90048 */  sw         $t9, 0x48($sp)
    /* 1E334 8001D734 86B30008 */  lh         $s3, 0x8($s5)
    /* 1E338 8001D738 86BE000A */  lh         $fp, 0xA($s5)
    /* 1E33C 8001D73C 1940013C */  blez       $t2, .L8001DC30
    /* 1E340 8001D740 0140A025 */   or        $s4, $t2, $zero
    /* 1E344 8001D744 8FAB0048 */  lw         $t3, 0x48($sp)
  .L8001D748:
    /* 1E348 8001D748 8FAD0048 */  lw         $t5, 0x48($sp)
    /* 1E34C 8001D74C 91630000 */  lbu        $v1, 0x0($t3)
    /* 1E350 8001D750 25AE0001 */  addiu      $t6, $t5, 0x1
    /* 1E354 8001D754 14600004 */  bnez       $v1, .L8001D768
    /* 1E358 8001D758 306200FF */   andi      $v0, $v1, 0xFF
    /* 1E35C 8001D75C 240C0001 */  addiu      $t4, $zero, 0x1
    /* 1E360 8001D760 10000133 */  b          .L8001DC30
    /* 1E364 8001D764 A2AC000E */   sb        $t4, 0xE($s5)
  .L8001D768:
    /* 1E368 8001D768 2841003F */  slti       $at, $v0, 0x3F
    /* 1E36C 8001D76C AFAE0048 */  sw         $t6, 0x48($sp)
    /* 1E370 8001D770 14200006 */  bnez       $at, .L8001D78C
    /* 1E374 8001D774 00402825 */   or        $a1, $v0, $zero
    /* 1E378 8001D778 2401005C */  addiu      $at, $zero, 0x5C
    /* 1E37C 8001D77C 10410012 */  beq        $v0, $at, .L8001D7C8
    /* 1E380 8001D780 00000000 */   nop
    /* 1E384 8001D784 1000002C */  b          .L8001D838
    /* 1E388 8001D788 28A10030 */   slti      $at, $a1, 0x30
  .L8001D78C:
    /* 1E38C 8001D78C 24AFFFF7 */  addiu      $t7, $a1, -0x9
    /* 1E390 8001D790 2DE10036 */  sltiu      $at, $t7, 0x36
    /* 1E394 8001D794 10200027 */  beqz       $at, L8001D834
    /* 1E398 8001D798 000F7880 */   sll       $t7, $t7, 2
    /* 1E39C 8001D79C 3C018008 */  lui        $at, %hi(jtbl_80082E28)
    /* 1E3A0 8001D7A0 002F0821 */  addu       $at, $at, $t7
    /* 1E3A4 8001D7A4 8C2F2E28 */  lw         $t7, %lo(jtbl_80082E28)($at)
    /* 1E3A8 8001D7A8 01E00008 */  jr         $t7
    /* 1E3AC 8001D7AC 00000000 */   nop
  jlabel L8001D7B0
    /* 1E3B0 8001D7B0 86D8000A */  lh         $t8, 0xA($s6)
    /* 1E3B4 8001D7B4 86B30008 */  lh         $s3, 0x8($s5)
    /* 1E3B8 8001D7B8 03D8F021 */  addu       $fp, $fp, $t8
    /* 1E3BC 8001D7BC 001ECC00 */  sll        $t9, $fp, 16
    /* 1E3C0 8001D7C0 10000119 */  b          .L8001DC28
    /* 1E3C4 8001D7C4 0019F403 */   sra       $fp, $t9, 16
  .L8001D7C8:
    /* 1E3C8 8001D7C8 0C007BEC */  jal        func_8001EFB0
    /* 1E3CC 8001D7CC 8FA40048 */   lw        $a0, 0x48($sp)
    /* 1E3D0 8001D7D0 86CD0008 */  lh         $t5, 0x8($s6)
    /* 1E3D4 8001D7D4 86EB0178 */  lh         $t3, 0x178($s7)
    /* 1E3D8 8001D7D8 004D0019 */  multu      $v0, $t5
    /* 1E3DC 8001D7DC 000B6043 */  sra        $t4, $t3, 1
    /* 1E3E0 8001D7E0 00007012 */  mflo       $t6
    /* 1E3E4 8001D7E4 000E7843 */  sra        $t7, $t6, 1
    /* 1E3E8 8001D7E8 018F9823 */  subu       $s3, $t4, $t7
    /* 1E3EC 8001D7EC 0013C400 */  sll        $t8, $s3, 16
    /* 1E3F0 8001D7F0 1000010D */  b          .L8001DC28
    /* 1E3F4 8001D7F4 00189C03 */   sra       $s3, $t8, 16
  jlabel L8001D7F8
    /* 1E3F8 8001D7F8 86CA0008 */  lh         $t2, 0x8($s6)
    /* 1E3FC 8001D7FC 026A9821 */  addu       $s3, $s3, $t2
    /* 1E400 8001D800 00135C00 */  sll        $t3, $s3, 16
    /* 1E404 8001D804 10000108 */  b          .L8001DC28
    /* 1E408 8001D808 000B9C03 */   sra       $s3, $t3, 16
  jlabel L8001D80C
    /* 1E40C 8001D80C 1000001A */  b          .L8001D878
    /* 1E410 8001D810 24020024 */   addiu     $v0, $zero, 0x24
  jlabel L8001D814
    /* 1E414 8001D814 10000018 */  b          .L8001D878
    /* 1E418 8001D818 24020025 */   addiu     $v0, $zero, 0x25
  jlabel L8001D81C
    /* 1E41C 8001D81C 10000016 */  b          .L8001D878
    /* 1E420 8001D820 24020026 */   addiu     $v0, $zero, 0x26
  jlabel L8001D824
    /* 1E424 8001D824 10000014 */  b          .L8001D878
    /* 1E428 8001D828 24020027 */   addiu     $v0, $zero, 0x27
  jlabel L8001D82C
    /* 1E42C 8001D82C 10000012 */  b          .L8001D878
    /* 1E430 8001D830 24020028 */   addiu     $v0, $zero, 0x28
  jlabel L8001D834
    /* 1E434 8001D834 28A10030 */  slti       $at, $a1, 0x30
  .L8001D838:
    /* 1E438 8001D838 14200002 */  bnez       $at, .L8001D844
    /* 1E43C 8001D83C 28A1003A */   slti      $at, $a1, 0x3A
    /* 1E440 8001D840 14200004 */  bnez       $at, .L8001D854
  .L8001D844:
    /* 1E444 8001D844 28A10041 */   slti      $at, $a1, 0x41
    /* 1E448 8001D848 142000F7 */  bnez       $at, .L8001DC28
    /* 1E44C 8001D84C 28A1005B */   slti      $at, $a1, 0x5B
    /* 1E450 8001D850 102000F5 */  beqz       $at, .L8001DC28
  .L8001D854:
    /* 1E454 8001D854 28A10041 */   slti      $at, $a1, 0x41
    /* 1E458 8001D858 14200005 */  bnez       $at, .L8001D870
    /* 1E45C 8001D85C 24A2FFD0 */   addiu     $v0, $a1, -0x30
    /* 1E460 8001D860 24A2FFC9 */  addiu      $v0, $a1, -0x37
    /* 1E464 8001D864 304E00FF */  andi       $t6, $v0, 0xFF
    /* 1E468 8001D868 10000003 */  b          .L8001D878
    /* 1E46C 8001D86C 01C01025 */   or        $v0, $t6, $zero
  .L8001D870:
    /* 1E470 8001D870 304C00FF */  andi       $t4, $v0, 0xFF
    /* 1E474 8001D874 01801025 */  or         $v0, $t4, $zero
  .L8001D878:
    /* 1E478 8001D878 24010028 */  addiu      $at, $zero, 0x28
    /* 1E47C 8001D87C 10410070 */  beq        $v0, $at, .L8001DA40
    /* 1E480 8001D880 00402825 */   or        $a1, $v0, $zero
    /* 1E484 8001D884 8EF00004 */  lw         $s0, 0x4($s7)
    /* 1E488 8001D888 001E3880 */  sll        $a3, $fp, 2
    /* 1E48C 8001D88C 30F80FFF */  andi       $t8, $a3, 0xFFF
    /* 1E490 8001D890 8E060008 */  lw         $a2, 0x8($s0)
    /* 1E494 8001D894 03003825 */  or         $a3, $t8, $zero
    /* 1E498 8001D898 24090005 */  addiu      $t1, $zero, 0x5
    /* 1E49C 8001D89C 24CF0008 */  addiu      $t7, $a2, 0x8
    /* 1E4A0 8001D8A0 AE0F0008 */  sw         $t7, 0x8($s0)
    /* 1E4A4 8001D8A4 86C20008 */  lh         $v0, 0x8($s6)
    /* 1E4A8 8001D8A8 87AB0040 */  lh         $t3, 0x40($sp)
    /* 1E4AC 8001D8AC 02804025 */  or         $t0, $s4, $zero
    /* 1E4B0 8001D8B0 0282082A */  slt        $at, $s4, $v0
    /* 1E4B4 8001D8B4 14200003 */  bnez       $at, .L8001D8C4
    /* 1E4B8 8001D8B8 00000000 */   nop
    /* 1E4BC 8001D8BC 10000001 */  b          .L8001D8C4
    /* 1E4C0 8001D8C0 00404025 */   or        $t0, $v0, $zero
  .L8001D8C4:
    /* 1E4C4 8001D8C4 00A9001A */  div        $zero, $a1, $t1
    /* 1E4C8 8001D8C8 86D9000A */  lh         $t9, 0xA($s6)
    /* 1E4CC 8001D8CC 01137821 */  addu       $t7, $t0, $s3
    /* 1E4D0 8001D8D0 25F8FFFF */  addiu      $t8, $t7, -0x1
    /* 1E4D4 8001D8D4 03D95021 */  addu       $t2, $fp, $t9
    /* 1E4D8 8001D8D8 014B6823 */  subu       $t5, $t2, $t3
    /* 1E4DC 8001D8DC 0018C880 */  sll        $t9, $t8, 2
    /* 1E4E0 8001D8E0 332A0FFF */  andi       $t2, $t9, 0xFFF
    /* 1E4E4 8001D8E4 000D7080 */  sll        $t6, $t5, 2
    /* 1E4E8 8001D8E8 00137880 */  sll        $t7, $s3, 2
    /* 1E4EC 8001D8EC 31F80FFF */  andi       $t8, $t7, 0xFFF
    /* 1E4F0 8001D8F0 000A5B00 */  sll        $t3, $t2, 12
    /* 1E4F4 8001D8F4 3C01E400 */  lui        $at, (0xE4000000 >> 16)
    /* 1E4F8 8001D8F8 01616825 */  or         $t5, $t3, $at
    /* 1E4FC 8001D8FC 0018CB00 */  sll        $t9, $t8, 12
    /* 1E500 8001D900 31CC0FFF */  andi       $t4, $t6, 0xFFF
    /* 1E504 8001D904 01AC7025 */  or         $t6, $t5, $t4
    /* 1E508 8001D908 03275025 */  or         $t2, $t9, $a3
    /* 1E50C 8001D90C ACCA0004 */  sw         $t2, 0x4($a2)
    /* 1E510 8001D910 ACCE0000 */  sw         $t6, 0x0($a2)
    /* 1E514 8001D914 8EF00004 */  lw         $s0, 0x4($s7)
    /* 1E518 8001D918 00006010 */  mfhi       $t4
    /* 1E51C 8001D91C 000C7080 */  sll        $t6, $t4, 2
    /* 1E520 8001D920 8E110008 */  lw         $s1, 0x8($s0)
    /* 1E524 8001D924 00005012 */  mflo       $t2
    /* 1E528 8001D928 3C0DB400 */  lui        $t5, (0xB4000000 >> 16)
    /* 1E52C 8001D92C 262B0008 */  addiu      $t3, $s1, 0x8
    /* 1E530 8001D930 AE0B0008 */  sw         $t3, 0x8($s0)
    /* 1E534 8001D934 000A5900 */  sll        $t3, $t2, 4
    /* 1E538 8001D938 01CCC023 */  subu       $t8, $t6, $t4
    /* 1E53C 8001D93C AE2D0000 */  sw         $t5, 0x0($s1)
    /* 1E540 8001D940 000B6940 */  sll        $t5, $t3, 5
    /* 1E544 8001D944 31ACFFFF */  andi       $t4, $t5, 0xFFFF
    /* 1E548 8001D948 0018CDC0 */  sll        $t9, $t8, 23
    /* 1E54C 8001D94C 032C7025 */  or         $t6, $t9, $t4
    /* 1E550 8001D950 02201025 */  or         $v0, $s1, $zero
    /* 1E554 8001D954 AC4E0004 */  sw         $t6, 0x4($v0)
    /* 1E558 8001D958 8EF00004 */  lw         $s0, 0x4($s7)
    /* 1E55C 8001D95C 15200002 */  bnez       $t1, .L8001D968
    /* 1E560 8001D960 00000000 */   nop
    /* 1E564 8001D964 0007000D */  break      7
  .L8001D968:
    /* 1E568 8001D968 2401FFFF */  addiu      $at, $zero, -0x1
    /* 1E56C 8001D96C 15210004 */  bne        $t1, $at, .L8001D980
    /* 1E570 8001D970 3C018000 */   lui       $at, (0x80000000 >> 16)
    /* 1E574 8001D974 14A10002 */  bne        $a1, $at, .L8001D980
    /* 1E578 8001D978 00000000 */   nop
    /* 1E57C 8001D97C 0006000D */  break      6
  .L8001D980:
    /* 1E580 8001D980 8E110008 */  lw         $s1, 0x8($s0)
    /* 1E584 8001D984 3C18B300 */  lui        $t8, (0xB3000000 >> 16)
    /* 1E588 8001D988 3C014480 */  lui        $at, (0x44800000 >> 16)
    /* 1E58C 8001D98C 262F0008 */  addiu      $t7, $s1, 0x8
    /* 1E590 8001D990 AE0F0008 */  sw         $t7, 0x8($s0)
    /* 1E594 8001D994 AE380000 */  sw         $t8, 0x0($s1)
    /* 1E598 8001D998 C6CA0000 */  lwc1       $ft3, 0x0($s6)
    /* 1E59C 8001D99C 44814000 */  mtc1       $at, $ft2
    /* 1E5A0 8001D9A0 24040001 */  addiu      $a0, $zero, 0x1
    /* 1E5A4 8001D9A4 02201825 */  or         $v1, $s1, $zero
    /* 1E5A8 8001D9A8 460A4403 */  div.s      $ft4, $ft2, $ft3
    /* 1E5AC 8001D9AC 444AF800 */  cfc1       $t2, $31
    /* 1E5B0 8001D9B0 44C4F800 */  ctc1       $a0, $31
    /* 1E5B4 8001D9B4 00000000 */  nop
    /* 1E5B8 8001D9B8 460084A4 */  cvt.w.s    $ft5, $ft4
    /* 1E5BC 8001D9BC 4444F800 */  cfc1       $a0, $31
    /* 1E5C0 8001D9C0 00000000 */  nop
    /* 1E5C4 8001D9C4 30810004 */  andi       $at, $a0, 0x4
    /* 1E5C8 8001D9C8 30840078 */  andi       $a0, $a0, 0x78
    /* 1E5CC 8001D9CC 10800012 */  beqz       $a0, .L8001DA18
    /* 1E5D0 8001D9D0 3C014F00 */   lui       $at, (0x4F000000 >> 16)
    /* 1E5D4 8001D9D4 44819000 */  mtc1       $at, $ft5
    /* 1E5D8 8001D9D8 24040001 */  addiu      $a0, $zero, 0x1
    /* 1E5DC 8001D9DC 46128481 */  sub.s      $ft5, $ft4, $ft5
    /* 1E5E0 8001D9E0 44C4F800 */  ctc1       $a0, $31
    /* 1E5E4 8001D9E4 00000000 */  nop
    /* 1E5E8 8001D9E8 460094A4 */  cvt.w.s    $ft5, $ft5
    /* 1E5EC 8001D9EC 4444F800 */  cfc1       $a0, $31
    /* 1E5F0 8001D9F0 00000000 */  nop
    /* 1E5F4 8001D9F4 30840078 */  andi       $a0, $a0, 0x78
    /* 1E5F8 8001D9F8 14800005 */  bnez       $a0, .L8001DA10
    /* 1E5FC 8001D9FC 00000000 */   nop
    /* 1E600 8001DA00 44049000 */  mfc1       $a0, $ft5
    /* 1E604 8001DA04 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 1E608 8001DA08 10000007 */  b          .L8001DA28
    /* 1E60C 8001DA0C 00812025 */   or        $a0, $a0, $at
  .L8001DA10:
    /* 1E610 8001DA10 10000005 */  b          .L8001DA28
    /* 1E614 8001DA14 2404FFFF */   addiu     $a0, $zero, -0x1
  .L8001DA18:
    /* 1E618 8001DA18 44049000 */  mfc1       $a0, $ft5
    /* 1E61C 8001DA1C 00000000 */  nop
    /* 1E620 8001DA20 0480FFFB */  bltz       $a0, .L8001DA10
    /* 1E624 8001DA24 00000000 */   nop
  .L8001DA28:
    /* 1E628 8001DA28 308BFFFF */  andi       $t3, $a0, 0xFFFF
    /* 1E62C 8001DA2C 000B6C00 */  sll        $t5, $t3, 16
    /* 1E630 8001DA30 44CAF800 */  ctc1       $t2, $31
    /* 1E634 8001DA34 01ABC825 */  or         $t9, $t5, $t3
    /* 1E638 8001DA38 AC790004 */  sw         $t9, 0x4($v1)
    /* 1E63C 8001DA3C 01602025 */  or         $a0, $t3, $zero
  .L8001DA40:
    /* 1E640 8001DA40 92A30010 */  lbu        $v1, 0x10($s5)
    /* 1E644 8001DA44 0283082A */  slt        $at, $s4, $v1
    /* 1E648 8001DA48 50200071 */  beql       $at, $zero, .L8001DC10
    /* 1E64C 8001DA4C 86C20008 */   lh        $v0, 0x8($s6)
    /* 1E650 8001DA50 44942000 */  mtc1       $s4, $ft0
    /* 1E654 8001DA54 44834000 */  mtc1       $v1, $ft2
    /* 1E658 8001DA58 33D203FF */  andi       $s2, $fp, 0x3FF
    /* 1E65C 8001DA5C 468021A0 */  cvt.s.w    $ft1, $ft0
    /* 1E660 8001DA60 04610005 */  bgez       $v1, .L8001DA78
    /* 1E664 8001DA64 468042A0 */   cvt.s.w   $ft3, $ft2
    /* 1E668 8001DA68 3C014F80 */  lui        $at, (0x4F800000 >> 16)
    /* 1E66C 8001DA6C 44818000 */  mtc1       $at, $ft4
    /* 1E670 8001DA70 00000000 */  nop
    /* 1E674 8001DA74 46105280 */  add.s      $ft3, $ft3, $ft4
  .L8001DA78:
    /* 1E678 8001DA78 460A3483 */  div.s      $ft5, $ft1, $ft3
    /* 1E67C 8001DA7C 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 1E680 8001DA80 44812000 */  mtc1       $at, $ft0
    /* 1E684 8001DA84 3C01437F */  lui        $at, (0x437F0000 >> 16)
    /* 1E688 8001DA88 44814000 */  mtc1       $at, $ft2
    /* 1E68C 8001DA8C 24070001 */  addiu      $a3, $zero, 0x1
    /* 1E690 8001DA90 8EF00004 */  lw         $s0, 0x4($s7)
    /* 1E694 8001DA94 3C0EFCFF */  lui        $t6, (0xFCFFFFFF >> 16)
    /* 1E698 8001DA98 3C0FFFFD */  lui        $t7, (0xFFFDF6FB >> 16)
    /* 1E69C 8001DA9C 8E110008 */  lw         $s1, 0x8($s0)
    /* 1E6A0 8001DAA0 35EFF6FB */  ori        $t7, $t7, (0xFFFDF6FB & 0xFFFF)
    /* 1E6A4 8001DAA4 35CEFFFF */  ori        $t6, $t6, (0xFCFFFFFF & 0xFFFF)
    /* 1E6A8 8001DAA8 262C0008 */  addiu      $t4, $s1, 0x8
    /* 1E6AC 8001DAAC AE0C0008 */  sw         $t4, 0x8($s0)
    /* 1E6B0 8001DAB0 AE2F0004 */  sw         $t7, 0x4($s1)
    /* 1E6B4 8001DAB4 AE2E0000 */  sw         $t6, 0x0($s1)
    /* 1E6B8 8001DAB8 00125880 */  sll        $t3, $s2, 2
    /* 1E6BC 8001DABC 01609025 */  or         $s2, $t3, $zero
    /* 1E6C0 8001DAC0 92A6001C */  lbu        $a2, 0x1C($s5)
    /* 1E6C4 8001DAC4 92A5001B */  lbu        $a1, 0x1B($s5)
    /* 1E6C8 8001DAC8 92A4001A */  lbu        $a0, 0x1A($s5)
    /* 1E6CC 8001DACC 3C014F00 */  lui        $at, (0x4F000000 >> 16)
    /* 1E6D0 8001DAD0 46122001 */  sub.s      $fv0, $ft0, $ft5
    /* 1E6D4 8001DAD4 46080002 */  mul.s      $fv0, $fv0, $ft2
    /* 1E6D8 8001DAD8 4458F800 */  cfc1       $t8, $31
    /* 1E6DC 8001DADC 44C7F800 */  ctc1       $a3, $31
    /* 1E6E0 8001DAE0 00000000 */  nop
    /* 1E6E4 8001DAE4 46000424 */  cvt.w.s    $ft4, $fv0
    /* 1E6E8 8001DAE8 4447F800 */  cfc1       $a3, $31
    /* 1E6EC 8001DAEC 00000000 */  nop
    /* 1E6F0 8001DAF0 30E70078 */  andi       $a3, $a3, 0x78
    /* 1E6F4 8001DAF4 50E00013 */  beql       $a3, $zero, .L8001DB44
    /* 1E6F8 8001DAF8 44078000 */   mfc1      $a3, $ft4
    /* 1E6FC 8001DAFC 44818000 */  mtc1       $at, $ft4
    /* 1E700 8001DB00 24070001 */  addiu      $a3, $zero, 0x1
    /* 1E704 8001DB04 46100401 */  sub.s      $ft4, $fv0, $ft4
    /* 1E708 8001DB08 44C7F800 */  ctc1       $a3, $31
    /* 1E70C 8001DB0C 00000000 */  nop
    /* 1E710 8001DB10 46008424 */  cvt.w.s    $ft4, $ft4
    /* 1E714 8001DB14 4447F800 */  cfc1       $a3, $31
    /* 1E718 8001DB18 00000000 */  nop
    /* 1E71C 8001DB1C 30E70078 */  andi       $a3, $a3, 0x78
    /* 1E720 8001DB20 14E00005 */  bnez       $a3, .L8001DB38
    /* 1E724 8001DB24 00000000 */   nop
    /* 1E728 8001DB28 44078000 */  mfc1       $a3, $ft4
    /* 1E72C 8001DB2C 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* 1E730 8001DB30 10000007 */  b          .L8001DB50
    /* 1E734 8001DB34 00E13825 */   or        $a3, $a3, $at
  .L8001DB38:
    /* 1E738 8001DB38 10000005 */  b          .L8001DB50
    /* 1E73C 8001DB3C 2407FFFF */   addiu     $a3, $zero, -0x1
    /* 1E740 8001DB40 44078000 */  mfc1       $a3, $ft4
  .L8001DB44:
    /* 1E744 8001DB44 00000000 */  nop
    /* 1E748 8001DB48 04E0FFFB */  bltz       $a3, .L8001DB38
    /* 1E74C 8001DB4C 00000000 */   nop
  .L8001DB50:
    /* 1E750 8001DB50 44D8F800 */  ctc1       $t8, $31
    /* 1E754 8001DB54 30EA00FF */  andi       $t2, $a3, 0xFF
    /* 1E758 8001DB58 0C0081EA */  jal        func_800207A8
    /* 1E75C 8001DB5C 01403825 */   or        $a3, $t2, $zero
    /* 1E760 8001DB60 8EF00004 */  lw         $s0, 0x4($s7)
    /* 1E764 8001DB64 02804025 */  or         $t0, $s4, $zero
    /* 1E768 8001DB68 8E030008 */  lw         $v1, 0x8($s0)
    /* 1E76C 8001DB6C 246D0008 */  addiu      $t5, $v1, 0x8
    /* 1E770 8001DB70 AE0D0008 */  sw         $t5, 0x8($s0)
    /* 1E774 8001DB74 86C20008 */  lh         $v0, 0x8($s6)
    /* 1E778 8001DB78 87AE0040 */  lh         $t6, 0x40($sp)
    /* 1E77C 8001DB7C 0282082A */  slt        $at, $s4, $v0
    /* 1E780 8001DB80 14200003 */  bnez       $at, .L8001DB90
    /* 1E784 8001DB84 00000000 */   nop
    /* 1E788 8001DB88 10000001 */  b          .L8001DB90
    /* 1E78C 8001DB8C 00404025 */   or        $t0, $v0, $zero
  .L8001DB90:
    /* 1E790 8001DB90 86D9000A */  lh         $t9, 0xA($s6)
    /* 1E794 8001DB94 01135821 */  addu       $t3, $t0, $s3
    /* 1E798 8001DB98 316D03FF */  andi       $t5, $t3, 0x3FF
    /* 1E79C 8001DB9C 03D96021 */  addu       $t4, $fp, $t9
    /* 1E7A0 8001DBA0 018E7823 */  subu       $t7, $t4, $t6
    /* 1E7A4 8001DBA4 31F803FF */  andi       $t8, $t7, 0x3FF
    /* 1E7A8 8001DBA8 00185080 */  sll        $t2, $t8, 2
    /* 1E7AC 8001DBAC 326F03FF */  andi       $t7, $s3, 0x3FF
    /* 1E7B0 8001DBB0 000DCB80 */  sll        $t9, $t5, 14
    /* 1E7B4 8001DBB4 3C01F600 */  lui        $at, (0xF6000000 >> 16)
    /* 1E7B8 8001DBB8 03216025 */  or         $t4, $t9, $at
    /* 1E7BC 8001DBBC 000FC380 */  sll        $t8, $t7, 14
    /* 1E7C0 8001DBC0 03125825 */  or         $t3, $t8, $s2
    /* 1E7C4 8001DBC4 018A7025 */  or         $t6, $t4, $t2
    /* 1E7C8 8001DBC8 AC6E0000 */  sw         $t6, 0x0($v1)
    /* 1E7CC 8001DBCC AC6B0004 */  sw         $t3, 0x4($v1)
    /* 1E7D0 8001DBD0 8EF00004 */  lw         $s0, 0x4($s7)
    /* 1E7D4 8001DBD4 3C0CFF2F */  lui        $t4, (0xFF2FFFFF >> 16)
    /* 1E7D8 8001DBD8 3C19FC11 */  lui        $t9, (0xFC119623 >> 16)
    /* 1E7DC 8001DBDC 8E110008 */  lw         $s1, 0x8($s0)
    /* 1E7E0 8001DBE0 37399623 */  ori        $t9, $t9, (0xFC119623 & 0xFFFF)
    /* 1E7E4 8001DBE4 358CFFFF */  ori        $t4, $t4, (0xFF2FFFFF & 0xFFFF)
    /* 1E7E8 8001DBE8 262D0008 */  addiu      $t5, $s1, 0x8
    /* 1E7EC 8001DBEC AE0D0008 */  sw         $t5, 0x8($s0)
    /* 1E7F0 8001DBF0 AE2C0004 */  sw         $t4, 0x4($s1)
    /* 1E7F4 8001DBF4 AE390000 */  sw         $t9, 0x0($s1)
    /* 1E7F8 8001DBF8 86A70018 */  lh         $a3, 0x18($s5)
    /* 1E7FC 8001DBFC 86A60016 */  lh         $a2, 0x16($s5)
    /* 1E800 8001DC00 86A50014 */  lh         $a1, 0x14($s5)
    /* 1E804 8001DC04 0C0073F8 */  jal        func_8001CFE0
    /* 1E808 8001DC08 86A40012 */   lh        $a0, 0x12($s5)
    /* 1E80C 8001DC0C 86C20008 */  lh         $v0, 0x8($s6)
  .L8001DC10:
    /* 1E810 8001DC10 02629821 */  addu       $s3, $s3, $v0
    /* 1E814 8001DC14 0282A023 */  subu       $s4, $s4, $v0
    /* 1E818 8001DC18 00135400 */  sll        $t2, $s3, 16
    /* 1E81C 8001DC1C 00147C00 */  sll        $t7, $s4, 16
    /* 1E820 8001DC20 000A9C03 */  sra        $s3, $t2, 16
    /* 1E824 8001DC24 000FA403 */  sra        $s4, $t7, 16
  .L8001DC28:
    /* 1E828 8001DC28 5E80FEC7 */  bgtzl      $s4, .L8001D748
    /* 1E82C 8001DC2C 8FAB0048 */   lw        $t3, 0x48($sp)
  .L8001DC30:
    /* 1E830 8001DC30 8FBF003C */  lw         $ra, 0x3C($sp)
    /* 1E834 8001DC34 8FB00018 */  lw         $s0, 0x18($sp)
    /* 1E838 8001DC38 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 1E83C 8001DC3C 8FB20020 */  lw         $s2, 0x20($sp)
    /* 1E840 8001DC40 8FB30024 */  lw         $s3, 0x24($sp)
    /* 1E844 8001DC44 8FB40028 */  lw         $s4, 0x28($sp)
    /* 1E848 8001DC48 8FB5002C */  lw         $s5, 0x2C($sp)
    /* 1E84C 8001DC4C 8FB60030 */  lw         $s6, 0x30($sp)
    /* 1E850 8001DC50 8FB70034 */  lw         $s7, 0x34($sp)
    /* 1E854 8001DC54 8FBE0038 */  lw         $fp, 0x38($sp)
    /* 1E858 8001DC58 03E00008 */  jr         $ra
    /* 1E85C 8001DC5C 27BD0050 */   addiu     $sp, $sp, 0x50
