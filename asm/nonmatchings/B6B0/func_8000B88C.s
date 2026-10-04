glabel func_8000B88C
    /* C48C 8000B88C 3C08800A */  lui        $t0, %hi(D_8009F670)
    /* C490 8000B890 2508F670 */  addiu      $t0, $t0, %lo(D_8009F670)
    /* C494 8000B894 27BDFF50 */  addiu      $sp, $sp, -0xB0
    /* C498 8000B898 8D020004 */  lw         $v0, 0x4($t0)
    /* C49C 8000B89C AFB00004 */  sw         $s0, 0x4($sp)
    /* C4A0 8000B8A0 AFA600B8 */  sw         $a2, 0xB8($sp)
    /* C4A4 8000B8A4 AFA700BC */  sw         $a3, 0xBC($sp)
    /* C4A8 8000B8A8 8C430008 */  lw         $v1, 0x8($v0)
    /* C4AC 8000B8AC 3C18E700 */  lui        $t8, (0xE7000000 >> 16)
    /* C4B0 8000B8B0 30CE00FF */  andi       $t6, $a2, 0xFF
    /* C4B4 8000B8B4 246F0008 */  addiu      $t7, $v1, 0x8
    /* C4B8 8000B8B8 AC4F0008 */  sw         $t7, 0x8($v0)
    /* C4BC 8000B8BC AC600004 */  sw         $zero, 0x4($v1)
    /* C4C0 8000B8C0 AC780000 */  sw         $t8, 0x0($v1)
    /* C4C4 8000B8C4 8D020004 */  lw         $v0, 0x4($t0)
    /* C4C8 8000B8C8 01C03025 */  or         $a2, $t6, $zero
    /* C4CC 8000B8CC 3C0EBC00 */  lui        $t6, (0xBC000406 >> 16)
    /* C4D0 8000B8D0 8C4A0008 */  lw         $t2, 0x8($v0)
    /* C4D4 8000B8D4 35CE0406 */  ori        $t6, $t6, (0xBC000406 & 0xFFFF)
    /* C4D8 8000B8D8 00808025 */  or         $s0, $a0, $zero
    /* C4DC 8000B8DC 25590008 */  addiu      $t9, $t2, 0x8
    /* C4E0 8000B8E0 AC590008 */  sw         $t9, 0x8($v0)
    /* C4E4 8000B8E4 AD4E0000 */  sw         $t6, 0x0($t2)
    /* C4E8 8000B8E8 8C8B0010 */  lw         $t3, 0x10($a0)
    /* C4EC 8000B8EC 3C018000 */  lui        $at, (0x80000000 >> 16)
    /* C4F0 8000B8F0 15600003 */  bnez       $t3, .L8000B900
    /* C4F4 8000B8F4 01602025 */   or        $a0, $t3, $zero
    /* C4F8 8000B8F8 10000001 */  b          .L8000B900
    /* C4FC 8000B8FC 00A02025 */   or        $a0, $a1, $zero
  .L8000B900:
    /* C500 8000B900 00817821 */  addu       $t7, $a0, $at
    /* C504 8000B904 AD4F0004 */  sw         $t7, 0x4($t2)
    /* C508 8000B908 8D020004 */  lw         $v0, 0x4($t0)
    /* C50C 8000B90C 3C19BB00 */  lui        $t9, (0xBB000001 >> 16)
    /* C510 8000B910 37390001 */  ori        $t9, $t9, (0xBB000001 & 0xFFFF)
    /* C514 8000B914 8C430008 */  lw         $v1, 0x8($v0)
    /* C518 8000B918 240EFFFF */  addiu      $t6, $zero, -0x1
    /* C51C 8000B91C 24780008 */  addiu      $t8, $v1, 0x8
    /* C520 8000B920 AC580008 */  sw         $t8, 0x8($v0)
    /* C524 8000B924 30D80002 */  andi       $t8, $a2, 0x2
    /* C528 8000B928 AC6E0004 */  sw         $t6, 0x4($v1)
    /* C52C 8000B92C AC790000 */  sw         $t9, 0x0($v1)
    /* C530 8000B930 AFB8000C */  sw         $t8, 0xC($sp)
    /* C534 8000B934 1300000B */  beqz       $t8, .L8000B964
    /* C538 8000B938 AFA60010 */   sw        $a2, 0x10($sp)
    /* C53C 8000B93C 8D020004 */  lw         $v0, 0x4($t0)
    /* C540 8000B940 3C0EBA00 */  lui        $t6, (0xBA001301 >> 16)
    /* C544 8000B944 35CE1301 */  ori        $t6, $t6, (0xBA001301 & 0xFFFF)
    /* C548 8000B948 8C430008 */  lw         $v1, 0x8($v0)
    /* C54C 8000B94C 3C0F0008 */  lui        $t7, (0x80000 >> 16)
    /* C550 8000B950 24790008 */  addiu      $t9, $v1, 0x8
    /* C554 8000B954 AC590008 */  sw         $t9, 0x8($v0)
    /* C558 8000B958 AC6F0004 */  sw         $t7, 0x4($v1)
    /* C55C 8000B95C 10000009 */  b          .L8000B984
    /* C560 8000B960 AC6E0000 */   sw        $t6, 0x0($v1)
  .L8000B964:
    /* C564 8000B964 8D020004 */  lw         $v0, 0x4($t0)
    /* C568 8000B968 3C19BA00 */  lui        $t9, (0xBA001301 >> 16)
    /* C56C 8000B96C 37391301 */  ori        $t9, $t9, (0xBA001301 & 0xFFFF)
    /* C570 8000B970 8C430008 */  lw         $v1, 0x8($v0)
    /* C574 8000B974 24780008 */  addiu      $t8, $v1, 0x8
    /* C578 8000B978 AC580008 */  sw         $t8, 0x8($v0)
    /* C57C 8000B97C AC600004 */  sw         $zero, 0x4($v1)
    /* C580 8000B980 AC790000 */  sw         $t9, 0x0($v1)
  .L8000B984:
    /* C584 8000B984 960E0002 */  lhu        $t6, 0x2($s0)
    /* C588 8000B988 24010002 */  addiu      $at, $zero, 0x2
    /* C58C 8000B98C 55C1015C */  bnel       $t6, $at, .L8000BF00
    /* C590 8000B990 8FB80010 */   lw        $t8, 0x10($sp)
    /* C594 8000B994 8D020004 */  lw         $v0, 0x4($t0)
    /* C598 8000B998 3C18BA00 */  lui        $t8, (0xBA000E02 >> 16)
    /* C59C 8000B99C 37180E02 */  ori        $t8, $t8, (0xBA000E02 & 0xFFFF)
    /* C5A0 8000B9A0 8C430008 */  lw         $v1, 0x8($v0)
    /* C5A4 8000B9A4 34198000 */  ori        $t9, $zero, 0x8000
    /* C5A8 8000B9A8 246F0008 */  addiu      $t7, $v1, 0x8
    /* C5AC 8000B9AC AC4F0008 */  sw         $t7, 0x8($v0)
    /* C5B0 8000B9B0 AC790004 */  sw         $t9, 0x4($v1)
    /* C5B4 8000B9B4 AC780000 */  sw         $t8, 0x0($v1)
    /* C5B8 8000B9B8 960E0000 */  lhu        $t6, 0x0($s0)
    /* C5BC 8000B9BC 55C000AA */  bnel       $t6, $zero, .L8000BC68
    /* C5C0 8000B9C0 8D020004 */   lw        $v0, 0x4($t0)
    /* C5C4 8000B9C4 8D020004 */  lw         $v0, 0x4($t0)
    /* C5C8 8000B9C8 3C18FD10 */  lui        $t8, (0xFD100000 >> 16)
    /* C5CC 8000B9CC 240607FF */  addiu      $a2, $zero, 0x7FF
    /* C5D0 8000B9D0 8C430008 */  lw         $v1, 0x8($v0)
    /* C5D4 8000B9D4 246F0008 */  addiu      $t7, $v1, 0x8
    /* C5D8 8000B9D8 AC4F0008 */  sw         $t7, 0x8($v0)
    /* C5DC 8000B9DC AC780000 */  sw         $t8, 0x0($v1)
    /* C5E0 8000B9E0 8E19000C */  lw         $t9, 0xC($s0)
    /* C5E4 8000B9E4 3C0FE800 */  lui        $t7, (0xE8000000 >> 16)
    /* C5E8 8000B9E8 AC790004 */  sw         $t9, 0x4($v1)
    /* C5EC 8000B9EC 8D020004 */  lw         $v0, 0x4($t0)
    /* C5F0 8000B9F0 3C19F500 */  lui        $t9, (0xF5000100 >> 16)
    /* C5F4 8000B9F4 37390100 */  ori        $t9, $t9, (0xF5000100 & 0xFFFF)
    /* C5F8 8000B9F8 8C430008 */  lw         $v1, 0x8($v0)
    /* C5FC 8000B9FC 246E0008 */  addiu      $t6, $v1, 0x8
    /* C600 8000BA00 AC4E0008 */  sw         $t6, 0x8($v0)
    /* C604 8000BA04 AC6F0000 */  sw         $t7, 0x0($v1)
    /* C608 8000BA08 AC600004 */  sw         $zero, 0x4($v1)
    /* C60C 8000BA0C 8D020004 */  lw         $v0, 0x4($t0)
    /* C610 8000BA10 3C0E0700 */  lui        $t6, (0x7000000 >> 16)
    /* C614 8000BA14 8C430008 */  lw         $v1, 0x8($v0)
    /* C618 8000BA18 24780008 */  addiu      $t8, $v1, 0x8
    /* C61C 8000BA1C AC580008 */  sw         $t8, 0x8($v0)
    /* C620 8000BA20 AC790000 */  sw         $t9, 0x0($v1)
    /* C624 8000BA24 AC6E0004 */  sw         $t6, 0x4($v1)
    /* C628 8000BA28 8D020004 */  lw         $v0, 0x4($t0)
    /* C62C 8000BA2C 3C18E600 */  lui        $t8, (0xE6000000 >> 16)
    /* C630 8000BA30 3C0EF000 */  lui        $t6, (0xF0000000 >> 16)
    /* C634 8000BA34 8C430008 */  lw         $v1, 0x8($v0)
    /* C638 8000BA38 246F0008 */  addiu      $t7, $v1, 0x8
    /* C63C 8000BA3C AC4F0008 */  sw         $t7, 0x8($v0)
    /* C640 8000BA40 AC780000 */  sw         $t8, 0x0($v1)
    /* C644 8000BA44 AC600004 */  sw         $zero, 0x4($v1)
    /* C648 8000BA48 8D020004 */  lw         $v0, 0x4($t0)
    /* C64C 8000BA4C 3C0F0703 */  lui        $t7, (0x703C000 >> 16)
    /* C650 8000BA50 35EFC000 */  ori        $t7, $t7, (0x703C000 & 0xFFFF)
    /* C654 8000BA54 8C430008 */  lw         $v1, 0x8($v0)
    /* C658 8000BA58 24790008 */  addiu      $t9, $v1, 0x8
    /* C65C 8000BA5C AC590008 */  sw         $t9, 0x8($v0)
    /* C660 8000BA60 AC6E0000 */  sw         $t6, 0x0($v1)
    /* C664 8000BA64 AC6F0004 */  sw         $t7, 0x4($v1)
    /* C668 8000BA68 8D020004 */  lw         $v0, 0x4($t0)
    /* C66C 8000BA6C 00604825 */  or         $t1, $v1, $zero
    /* C670 8000BA70 3C19E700 */  lui        $t9, (0xE7000000 >> 16)
    /* C674 8000BA74 8C430008 */  lw         $v1, 0x8($v0)
    /* C678 8000BA78 3C0FFD50 */  lui        $t7, (0xFD500000 >> 16)
    /* C67C 8000BA7C 24780008 */  addiu      $t8, $v1, 0x8
    /* C680 8000BA80 AC580008 */  sw         $t8, 0x8($v0)
    /* C684 8000BA84 AC790000 */  sw         $t9, 0x0($v1)
    /* C688 8000BA88 AC600004 */  sw         $zero, 0x4($v1)
    /* C68C 8000BA8C 8D020004 */  lw         $v0, 0x4($t0)
    /* C690 8000BA90 00605025 */  or         $t2, $v1, $zero
    /* C694 8000BA94 8C430008 */  lw         $v1, 0x8($v0)
    /* C698 8000BA98 246E0008 */  addiu      $t6, $v1, 0x8
    /* C69C 8000BA9C AC4E0008 */  sw         $t6, 0x8($v0)
    /* C6A0 8000BAA0 AC6F0000 */  sw         $t7, 0x0($v1)
    /* C6A4 8000BAA4 8E180008 */  lw         $t8, 0x8($s0)
    /* C6A8 8000BAA8 00605825 */  or         $t3, $v1, $zero
    /* C6AC 8000BAAC 3C0F0700 */  lui        $t7, (0x7000000 >> 16)
    /* C6B0 8000BAB0 AC780004 */  sw         $t8, 0x4($v1)
    /* C6B4 8000BAB4 8D020004 */  lw         $v0, 0x4($t0)
    /* C6B8 8000BAB8 3C0EF550 */  lui        $t6, (0xF5500000 >> 16)
    /* C6BC 8000BABC 8C430008 */  lw         $v1, 0x8($v0)
    /* C6C0 8000BAC0 24790008 */  addiu      $t9, $v1, 0x8
    /* C6C4 8000BAC4 AC590008 */  sw         $t9, 0x8($v0)
    /* C6C8 8000BAC8 AC6E0000 */  sw         $t6, 0x0($v1)
    /* C6CC 8000BACC AC6F0004 */  sw         $t7, 0x4($v1)
    /* C6D0 8000BAD0 8D020004 */  lw         $v0, 0x4($t0)
    /* C6D4 8000BAD4 00606025 */  or         $t4, $v1, $zero
    /* C6D8 8000BAD8 3C19E600 */  lui        $t9, (0xE6000000 >> 16)
    /* C6DC 8000BADC 8C430008 */  lw         $v1, 0x8($v0)
    /* C6E0 8000BAE0 3C0FF300 */  lui        $t7, (0xF3000000 >> 16)
    /* C6E4 8000BAE4 24780008 */  addiu      $t8, $v1, 0x8
    /* C6E8 8000BAE8 AC580008 */  sw         $t8, 0x8($v0)
    /* C6EC 8000BAEC AC790000 */  sw         $t9, 0x0($v1)
    /* C6F0 8000BAF0 AC600004 */  sw         $zero, 0x4($v1)
    /* C6F4 8000BAF4 8D020004 */  lw         $v0, 0x4($t0)
    /* C6F8 8000BAF8 00606825 */  or         $t5, $v1, $zero
    /* C6FC 8000BAFC 8C430008 */  lw         $v1, 0x8($v0)
    /* C700 8000BB00 246E0008 */  addiu      $t6, $v1, 0x8
    /* C704 8000BB04 AC4E0008 */  sw         $t6, 0x8($v0)
    /* C708 8000BB08 AC6F0000 */  sw         $t7, 0x0($v1)
    /* C70C 8000BB0C 96180006 */  lhu        $t8, 0x6($s0)
    /* C710 8000BB10 96040004 */  lhu        $a0, 0x4($s0)
    /* C714 8000BB14 00603825 */  or         $a3, $v1, $zero
    /* C718 8000BB18 00980019 */  multu      $a0, $t8
    /* C71C 8000BB1C 00002812 */  mflo       $a1
    /* C720 8000BB20 24A50003 */  addiu      $a1, $a1, 0x3
    /* C724 8000BB24 0005C883 */  sra        $t9, $a1, 2
    /* C728 8000BB28 2725FFFF */  addiu      $a1, $t9, -0x1
    /* C72C 8000BB2C 28A107FF */  slti       $at, $a1, 0x7FF
    /* C730 8000BB30 10200003 */  beqz       $at, .L8000BB40
    /* C734 8000BB34 00000000 */   nop
    /* C738 8000BB38 10000001 */  b          .L8000BB40
    /* C73C 8000BB3C 00A03025 */   or        $a2, $a1, $zero
  .L8000BB40:
    /* C740 8000BB40 04810003 */  bgez       $a0, .L8000BB50
    /* C744 8000BB44 00041103 */   sra       $v0, $a0, 4
    /* C748 8000BB48 2481000F */  addiu      $at, $a0, 0xF
    /* C74C 8000BB4C 00011103 */  sra        $v0, $at, 4
  .L8000BB50:
    /* C750 8000BB50 1C400003 */  bgtz       $v0, .L8000BB60
    /* C754 8000BB54 00402825 */   or        $a1, $v0, $zero
    /* C758 8000BB58 10000001 */  b          .L8000BB60
    /* C75C 8000BB5C 24050001 */   addiu     $a1, $zero, 0x1
  .L8000BB60:
    /* C760 8000BB60 1C400003 */  bgtz       $v0, .L8000BB70
    /* C764 8000BB64 24AE07FF */   addiu     $t6, $a1, 0x7FF
    /* C768 8000BB68 10000002 */  b          .L8000BB74
    /* C76C 8000BB6C 24040001 */   addiu     $a0, $zero, 0x1
  .L8000BB70:
    /* C770 8000BB70 00402025 */  or         $a0, $v0, $zero
  .L8000BB74:
    /* C774 8000BB74 01C4001A */  div        $zero, $t6, $a0
    /* C778 8000BB78 14800002 */  bnez       $a0, .L8000BB84
    /* C77C 8000BB7C 00000000 */   nop
    /* C780 8000BB80 0007000D */  break      7
  .L8000BB84:
    /* C784 8000BB84 2401FFFF */  addiu      $at, $zero, -0x1
    /* C788 8000BB88 14810004 */  bne        $a0, $at, .L8000BB9C
    /* C78C 8000BB8C 3C018000 */   lui       $at, (0x80000000 >> 16)
    /* C790 8000BB90 15C10002 */  bne        $t6, $at, .L8000BB9C
    /* C794 8000BB94 00000000 */   nop
    /* C798 8000BB98 0006000D */  break      6
  .L8000BB9C:
    /* C79C 8000BB9C 00007812 */  mflo       $t7
    /* C7A0 8000BBA0 31F80FFF */  andi       $t8, $t7, 0xFFF
    /* C7A4 8000BBA4 3C010700 */  lui        $at, (0x7000000 >> 16)
    /* C7A8 8000BBA8 30CE0FFF */  andi       $t6, $a2, 0xFFF
    /* C7AC 8000BBAC 000E7B00 */  sll        $t7, $t6, 12
    /* C7B0 8000BBB0 0301C825 */  or         $t9, $t8, $at
    /* C7B4 8000BBB4 032FC025 */  or         $t8, $t9, $t7
    /* C7B8 8000BBB8 ACF80004 */  sw         $t8, 0x4($a3)
    /* C7BC 8000BBBC 8D020004 */  lw         $v0, 0x4($t0)
    /* C7C0 8000BBC0 3C19E700 */  lui        $t9, (0xE7000000 >> 16)
    /* C7C4 8000BBC4 3C01F540 */  lui        $at, (0xF5400000 >> 16)
    /* C7C8 8000BBC8 8C430008 */  lw         $v1, 0x8($v0)
    /* C7CC 8000BBCC 246E0008 */  addiu      $t6, $v1, 0x8
    /* C7D0 8000BBD0 AC4E0008 */  sw         $t6, 0x8($v0)
    /* C7D4 8000BBD4 AC600004 */  sw         $zero, 0x4($v1)
    /* C7D8 8000BBD8 AC790000 */  sw         $t9, 0x0($v1)
    /* C7DC 8000BBDC 8D020004 */  lw         $v0, 0x4($t0)
    /* C7E0 8000BBE0 00604825 */  or         $t1, $v1, $zero
    /* C7E4 8000BBE4 8C430008 */  lw         $v1, 0x8($v0)
    /* C7E8 8000BBE8 246F0008 */  addiu      $t7, $v1, 0x8
    /* C7EC 8000BBEC AC4F0008 */  sw         $t7, 0x8($v0)
    /* C7F0 8000BBF0 96180004 */  lhu        $t8, 0x4($s0)
    /* C7F4 8000BBF4 AC600004 */  sw         $zero, 0x4($v1)
    /* C7F8 8000BBF8 00605025 */  or         $t2, $v1, $zero
    /* C7FC 8000BBFC 00187043 */  sra        $t6, $t8, 1
    /* C800 8000BC00 25D90007 */  addiu      $t9, $t6, 0x7
    /* C804 8000BC04 001978C3 */  sra        $t7, $t9, 3
    /* C808 8000BC08 31F801FF */  andi       $t8, $t7, 0x1FF
    /* C80C 8000BC0C 00187240 */  sll        $t6, $t8, 9
    /* C810 8000BC10 01C1C825 */  or         $t9, $t6, $at
    /* C814 8000BC14 AC790000 */  sw         $t9, 0x0($v1)
    /* C818 8000BC18 8D020004 */  lw         $v0, 0x4($t0)
    /* C81C 8000BC1C 3C18F200 */  lui        $t8, (0xF2000000 >> 16)
    /* C820 8000BC20 8C430008 */  lw         $v1, 0x8($v0)
    /* C824 8000BC24 246F0008 */  addiu      $t7, $v1, 0x8
    /* C828 8000BC28 AC4F0008 */  sw         $t7, 0x8($v0)
    /* C82C 8000BC2C AC780000 */  sw         $t8, 0x0($v1)
    /* C830 8000BC30 960E0004 */  lhu        $t6, 0x4($s0)
    /* C834 8000BC34 00605825 */  or         $t3, $v1, $zero
    /* C838 8000BC38 25D9FFFF */  addiu      $t9, $t6, -0x1
    /* C83C 8000BC3C 00197880 */  sll        $t7, $t9, 2
    /* C840 8000BC40 96190006 */  lhu        $t9, 0x6($s0)
    /* C844 8000BC44 31F80FFF */  andi       $t8, $t7, 0xFFF
    /* C848 8000BC48 00187300 */  sll        $t6, $t8, 12
    /* C84C 8000BC4C 272FFFFF */  addiu      $t7, $t9, -0x1
    /* C850 8000BC50 000FC080 */  sll        $t8, $t7, 2
    /* C854 8000BC54 33190FFF */  andi       $t9, $t8, 0xFFF
    /* C858 8000BC58 01D97825 */  or         $t7, $t6, $t9
    /* C85C 8000BC5C 100000A7 */  b          .L8000BEFC
    /* C860 8000BC60 AC6F0004 */   sw        $t7, 0x4($v1)
    /* C864 8000BC64 8D020004 */  lw         $v0, 0x4($t0)
  .L8000BC68:
    /* C868 8000BC68 3C0EFD10 */  lui        $t6, (0xFD100000 >> 16)
    /* C86C 8000BC6C 240607FF */  addiu      $a2, $zero, 0x7FF
    /* C870 8000BC70 8C430008 */  lw         $v1, 0x8($v0)
    /* C874 8000BC74 24780008 */  addiu      $t8, $v1, 0x8
    /* C878 8000BC78 AC580008 */  sw         $t8, 0x8($v0)
    /* C87C 8000BC7C AC6E0000 */  sw         $t6, 0x0($v1)
    /* C880 8000BC80 8E19000C */  lw         $t9, 0xC($s0)
    /* C884 8000BC84 3C18E800 */  lui        $t8, (0xE8000000 >> 16)
    /* C888 8000BC88 AC790004 */  sw         $t9, 0x4($v1)
    /* C88C 8000BC8C 8D020004 */  lw         $v0, 0x4($t0)
    /* C890 8000BC90 3C19F500 */  lui        $t9, (0xF5000100 >> 16)
    /* C894 8000BC94 37390100 */  ori        $t9, $t9, (0xF5000100 & 0xFFFF)
    /* C898 8000BC98 8C430008 */  lw         $v1, 0x8($v0)
    /* C89C 8000BC9C 246F0008 */  addiu      $t7, $v1, 0x8
    /* C8A0 8000BCA0 AC4F0008 */  sw         $t7, 0x8($v0)
    /* C8A4 8000BCA4 AC780000 */  sw         $t8, 0x0($v1)
    /* C8A8 8000BCA8 AC600004 */  sw         $zero, 0x4($v1)
    /* C8AC 8000BCAC 8D020004 */  lw         $v0, 0x4($t0)
    /* C8B0 8000BCB0 3C0F0700 */  lui        $t7, (0x7000000 >> 16)
    /* C8B4 8000BCB4 8C430008 */  lw         $v1, 0x8($v0)
    /* C8B8 8000BCB8 246E0008 */  addiu      $t6, $v1, 0x8
    /* C8BC 8000BCBC AC4E0008 */  sw         $t6, 0x8($v0)
    /* C8C0 8000BCC0 AC790000 */  sw         $t9, 0x0($v1)
    /* C8C4 8000BCC4 AC6F0004 */  sw         $t7, 0x4($v1)
    /* C8C8 8000BCC8 8D020004 */  lw         $v0, 0x4($t0)
    /* C8CC 8000BCCC 3C0EE600 */  lui        $t6, (0xE6000000 >> 16)
    /* C8D0 8000BCD0 3C0FF000 */  lui        $t7, (0xF0000000 >> 16)
    /* C8D4 8000BCD4 8C430008 */  lw         $v1, 0x8($v0)
    /* C8D8 8000BCD8 24780008 */  addiu      $t8, $v1, 0x8
    /* C8DC 8000BCDC AC580008 */  sw         $t8, 0x8($v0)
    /* C8E0 8000BCE0 AC6E0000 */  sw         $t6, 0x0($v1)
    /* C8E4 8000BCE4 AC600004 */  sw         $zero, 0x4($v1)
    /* C8E8 8000BCE8 8D020004 */  lw         $v0, 0x4($t0)
    /* C8EC 8000BCEC 3C18073F */  lui        $t8, (0x73FC000 >> 16)
    /* C8F0 8000BCF0 3718C000 */  ori        $t8, $t8, (0x73FC000 & 0xFFFF)
    /* C8F4 8000BCF4 8C430008 */  lw         $v1, 0x8($v0)
    /* C8F8 8000BCF8 24790008 */  addiu      $t9, $v1, 0x8
    /* C8FC 8000BCFC AC590008 */  sw         $t9, 0x8($v0)
    /* C900 8000BD00 AC6F0000 */  sw         $t7, 0x0($v1)
    /* C904 8000BD04 AC780004 */  sw         $t8, 0x4($v1)
    /* C908 8000BD08 8D020004 */  lw         $v0, 0x4($t0)
    /* C90C 8000BD0C 00604825 */  or         $t1, $v1, $zero
    /* C910 8000BD10 3C19E700 */  lui        $t9, (0xE7000000 >> 16)
    /* C914 8000BD14 8C430008 */  lw         $v1, 0x8($v0)
    /* C918 8000BD18 3C18FD50 */  lui        $t8, (0xFD500000 >> 16)
    /* C91C 8000BD1C 246E0008 */  addiu      $t6, $v1, 0x8
    /* C920 8000BD20 AC4E0008 */  sw         $t6, 0x8($v0)
    /* C924 8000BD24 AC790000 */  sw         $t9, 0x0($v1)
    /* C928 8000BD28 AC600004 */  sw         $zero, 0x4($v1)
    /* C92C 8000BD2C 8D020004 */  lw         $v0, 0x4($t0)
    /* C930 8000BD30 00605025 */  or         $t2, $v1, $zero
    /* C934 8000BD34 8C430008 */  lw         $v1, 0x8($v0)
    /* C938 8000BD38 246F0008 */  addiu      $t7, $v1, 0x8
    /* C93C 8000BD3C AC4F0008 */  sw         $t7, 0x8($v0)
    /* C940 8000BD40 AC780000 */  sw         $t8, 0x0($v1)
    /* C944 8000BD44 8E0E0008 */  lw         $t6, 0x8($s0)
    /* C948 8000BD48 00605825 */  or         $t3, $v1, $zero
    /* C94C 8000BD4C 3C180700 */  lui        $t8, (0x7000000 >> 16)
    /* C950 8000BD50 AC6E0004 */  sw         $t6, 0x4($v1)
    /* C954 8000BD54 8D020004 */  lw         $v0, 0x4($t0)
    /* C958 8000BD58 3C0FF550 */  lui        $t7, (0xF5500000 >> 16)
    /* C95C 8000BD5C 8C430008 */  lw         $v1, 0x8($v0)
    /* C960 8000BD60 24790008 */  addiu      $t9, $v1, 0x8
    /* C964 8000BD64 AC590008 */  sw         $t9, 0x8($v0)
    /* C968 8000BD68 AC6F0000 */  sw         $t7, 0x0($v1)
    /* C96C 8000BD6C AC780004 */  sw         $t8, 0x4($v1)
    /* C970 8000BD70 8D020004 */  lw         $v0, 0x4($t0)
    /* C974 8000BD74 00606025 */  or         $t4, $v1, $zero
    /* C978 8000BD78 3C19E600 */  lui        $t9, (0xE6000000 >> 16)
    /* C97C 8000BD7C 8C430008 */  lw         $v1, 0x8($v0)
    /* C980 8000BD80 3C18F300 */  lui        $t8, (0xF3000000 >> 16)
    /* C984 8000BD84 246E0008 */  addiu      $t6, $v1, 0x8
    /* C988 8000BD88 AC4E0008 */  sw         $t6, 0x8($v0)
    /* C98C 8000BD8C AC790000 */  sw         $t9, 0x0($v1)
    /* C990 8000BD90 AC600004 */  sw         $zero, 0x4($v1)
    /* C994 8000BD94 8D020004 */  lw         $v0, 0x4($t0)
    /* C998 8000BD98 00606825 */  or         $t5, $v1, $zero
    /* C99C 8000BD9C 8C430008 */  lw         $v1, 0x8($v0)
    /* C9A0 8000BDA0 246F0008 */  addiu      $t7, $v1, 0x8
    /* C9A4 8000BDA4 AC4F0008 */  sw         $t7, 0x8($v0)
    /* C9A8 8000BDA8 AC780000 */  sw         $t8, 0x0($v1)
    /* C9AC 8000BDAC 960E0006 */  lhu        $t6, 0x6($s0)
    /* C9B0 8000BDB0 96040004 */  lhu        $a0, 0x4($s0)
    /* C9B4 8000BDB4 00603825 */  or         $a3, $v1, $zero
    /* C9B8 8000BDB8 008E0019 */  multu      $a0, $t6
    /* C9BC 8000BDBC 00002812 */  mflo       $a1
    /* C9C0 8000BDC0 24A50001 */  addiu      $a1, $a1, 0x1
    /* C9C4 8000BDC4 0005C843 */  sra        $t9, $a1, 1
    /* C9C8 8000BDC8 2725FFFF */  addiu      $a1, $t9, -0x1
    /* C9CC 8000BDCC 28A107FF */  slti       $at, $a1, 0x7FF
    /* C9D0 8000BDD0 10200003 */  beqz       $at, .L8000BDE0
    /* C9D4 8000BDD4 00000000 */   nop
    /* C9D8 8000BDD8 10000001 */  b          .L8000BDE0
    /* C9DC 8000BDDC 00A03025 */   or        $a2, $a1, $zero
  .L8000BDE0:
    /* C9E0 8000BDE0 04810003 */  bgez       $a0, .L8000BDF0
    /* C9E4 8000BDE4 000410C3 */   sra       $v0, $a0, 3
    /* C9E8 8000BDE8 24810007 */  addiu      $at, $a0, 0x7
    /* C9EC 8000BDEC 000110C3 */  sra        $v0, $at, 3
  .L8000BDF0:
    /* C9F0 8000BDF0 1C400003 */  bgtz       $v0, .L8000BE00
    /* C9F4 8000BDF4 00402825 */   or        $a1, $v0, $zero
    /* C9F8 8000BDF8 10000001 */  b          .L8000BE00
    /* C9FC 8000BDFC 24050001 */   addiu     $a1, $zero, 0x1
  .L8000BE00:
    /* CA00 8000BE00 1C400003 */  bgtz       $v0, .L8000BE10
    /* CA04 8000BE04 24AF07FF */   addiu     $t7, $a1, 0x7FF
    /* CA08 8000BE08 10000002 */  b          .L8000BE14
    /* CA0C 8000BE0C 24040001 */   addiu     $a0, $zero, 0x1
  .L8000BE10:
    /* CA10 8000BE10 00402025 */  or         $a0, $v0, $zero
  .L8000BE14:
    /* CA14 8000BE14 01E4001A */  div        $zero, $t7, $a0
    /* CA18 8000BE18 14800002 */  bnez       $a0, .L8000BE24
    /* CA1C 8000BE1C 00000000 */   nop
    /* CA20 8000BE20 0007000D */  break      7
  .L8000BE24:
    /* CA24 8000BE24 2401FFFF */  addiu      $at, $zero, -0x1
    /* CA28 8000BE28 14810004 */  bne        $a0, $at, .L8000BE3C
    /* CA2C 8000BE2C 3C018000 */   lui       $at, (0x80000000 >> 16)
    /* CA30 8000BE30 15E10002 */  bne        $t7, $at, .L8000BE3C
    /* CA34 8000BE34 00000000 */   nop
    /* CA38 8000BE38 0006000D */  break      6
  .L8000BE3C:
    /* CA3C 8000BE3C 0000C012 */  mflo       $t8
    /* CA40 8000BE40 330E0FFF */  andi       $t6, $t8, 0xFFF
    /* CA44 8000BE44 3C010700 */  lui        $at, (0x7000000 >> 16)
    /* CA48 8000BE48 30CF0FFF */  andi       $t7, $a2, 0xFFF
    /* CA4C 8000BE4C 000FC300 */  sll        $t8, $t7, 12
    /* CA50 8000BE50 01C1C825 */  or         $t9, $t6, $at
    /* CA54 8000BE54 03387025 */  or         $t6, $t9, $t8
    /* CA58 8000BE58 ACEE0004 */  sw         $t6, 0x4($a3)
    /* CA5C 8000BE5C 8D020004 */  lw         $v0, 0x4($t0)
    /* CA60 8000BE60 3C19E700 */  lui        $t9, (0xE7000000 >> 16)
    /* CA64 8000BE64 3C01F548 */  lui        $at, (0xF5480000 >> 16)
    /* CA68 8000BE68 8C430008 */  lw         $v1, 0x8($v0)
    /* CA6C 8000BE6C 246F0008 */  addiu      $t7, $v1, 0x8
    /* CA70 8000BE70 AC4F0008 */  sw         $t7, 0x8($v0)
    /* CA74 8000BE74 AC600004 */  sw         $zero, 0x4($v1)
    /* CA78 8000BE78 AC790000 */  sw         $t9, 0x0($v1)
    /* CA7C 8000BE7C 8D020004 */  lw         $v0, 0x4($t0)
    /* CA80 8000BE80 00604825 */  or         $t1, $v1, $zero
    /* CA84 8000BE84 8C430008 */  lw         $v1, 0x8($v0)
    /* CA88 8000BE88 24780008 */  addiu      $t8, $v1, 0x8
    /* CA8C 8000BE8C AC580008 */  sw         $t8, 0x8($v0)
    /* CA90 8000BE90 960E0004 */  lhu        $t6, 0x4($s0)
    /* CA94 8000BE94 AC600004 */  sw         $zero, 0x4($v1)
    /* CA98 8000BE98 00605025 */  or         $t2, $v1, $zero
    /* CA9C 8000BE9C 25CF0007 */  addiu      $t7, $t6, 0x7
    /* CAA0 8000BEA0 000FC8C3 */  sra        $t9, $t7, 3
    /* CAA4 8000BEA4 333801FF */  andi       $t8, $t9, 0x1FF
    /* CAA8 8000BEA8 00187240 */  sll        $t6, $t8, 9
    /* CAAC 8000BEAC 01C17825 */  or         $t7, $t6, $at
    /* CAB0 8000BEB0 AC6F0000 */  sw         $t7, 0x0($v1)
    /* CAB4 8000BEB4 8D020004 */  lw         $v0, 0x4($t0)
    /* CAB8 8000BEB8 3C18F200 */  lui        $t8, (0xF2000000 >> 16)
    /* CABC 8000BEBC 8C430008 */  lw         $v1, 0x8($v0)
    /* CAC0 8000BEC0 24790008 */  addiu      $t9, $v1, 0x8
    /* CAC4 8000BEC4 AC590008 */  sw         $t9, 0x8($v0)
    /* CAC8 8000BEC8 AC780000 */  sw         $t8, 0x0($v1)
    /* CACC 8000BECC 960E0004 */  lhu        $t6, 0x4($s0)
    /* CAD0 8000BED0 00605825 */  or         $t3, $v1, $zero
    /* CAD4 8000BED4 25CFFFFF */  addiu      $t7, $t6, -0x1
    /* CAD8 8000BED8 000FC880 */  sll        $t9, $t7, 2
    /* CADC 8000BEDC 960F0006 */  lhu        $t7, 0x6($s0)
    /* CAE0 8000BEE0 33380FFF */  andi       $t8, $t9, 0xFFF
    /* CAE4 8000BEE4 00187300 */  sll        $t6, $t8, 12
    /* CAE8 8000BEE8 25F9FFFF */  addiu      $t9, $t7, -0x1
    /* CAEC 8000BEEC 0019C080 */  sll        $t8, $t9, 2
    /* CAF0 8000BEF0 330F0FFF */  andi       $t7, $t8, 0xFFF
    /* CAF4 8000BEF4 01CFC825 */  or         $t9, $t6, $t7
    /* CAF8 8000BEF8 AC790004 */  sw         $t9, 0x4($v1)
  .L8000BEFC:
    /* CAFC 8000BEFC 8FB80010 */  lw         $t8, 0x10($sp)
  .L8000BF00:
    /* CB00 8000BF00 330E0001 */  andi       $t6, $t8, 0x1
    /* CB04 8000BF04 51C0002C */  beql       $t6, $zero, .L8000BFB8
    /* CB08 8000BF08 8FAE000C */   lw        $t6, 0xC($sp)
    /* CB0C 8000BF0C 8D020004 */  lw         $v0, 0x4($t0)
    /* CB10 8000BF10 3C01E400 */  lui        $at, (0xE4000000 >> 16)
    /* CB14 8000BF14 8C430008 */  lw         $v1, 0x8($v0)
    /* CB18 8000BF18 246F0008 */  addiu      $t7, $v1, 0x8
    /* CB1C 8000BF1C AC4F0008 */  sw         $t7, 0x8($v0)
    /* CB20 8000BF20 96190004 */  lhu        $t9, 0x4($s0)
    /* CB24 8000BF24 97A500BE */  lhu        $a1, 0xBE($sp)
    /* CB28 8000BF28 97A600C2 */  lhu        $a2, 0xC2($sp)
    /* CB2C 8000BF2C 00B9C021 */  addu       $t8, $a1, $t9
    /* CB30 8000BF30 00187080 */  sll        $t6, $t8, 2
    /* CB34 8000BF34 31CF0FFF */  andi       $t7, $t6, 0xFFF
    /* CB38 8000BF38 960E0006 */  lhu        $t6, 0x6($s0)
    /* CB3C 8000BF3C 000FCB00 */  sll        $t9, $t7, 12
    /* CB40 8000BF40 0321C025 */  or         $t8, $t9, $at
    /* CB44 8000BF44 00CE7821 */  addu       $t7, $a2, $t6
    /* CB48 8000BF48 000FC880 */  sll        $t9, $t7, 2
    /* CB4C 8000BF4C 332E0FFF */  andi       $t6, $t9, 0xFFF
    /* CB50 8000BF50 030E7825 */  or         $t7, $t8, $t6
    /* CB54 8000BF54 0005C880 */  sll        $t9, $a1, 2
    /* CB58 8000BF58 33380FFF */  andi       $t8, $t9, 0xFFF
    /* CB5C 8000BF5C AC6F0000 */  sw         $t7, 0x0($v1)
    /* CB60 8000BF60 00067880 */  sll        $t7, $a2, 2
    /* CB64 8000BF64 31F90FFF */  andi       $t9, $t7, 0xFFF
    /* CB68 8000BF68 00187300 */  sll        $t6, $t8, 12
    /* CB6C 8000BF6C 01D9C025 */  or         $t8, $t6, $t9
    /* CB70 8000BF70 AC780004 */  sw         $t8, 0x4($v1)
    /* CB74 8000BF74 8D020004 */  lw         $v0, 0x4($t0)
    /* CB78 8000BF78 3C0EB400 */  lui        $t6, (0xB4000000 >> 16)
    /* CB7C 8000BF7C 3C18B300 */  lui        $t8, (0xB3000000 >> 16)
    /* CB80 8000BF80 8C430008 */  lw         $v1, 0x8($v0)
    /* CB84 8000BF84 246F0008 */  addiu      $t7, $v1, 0x8
    /* CB88 8000BF88 AC4F0008 */  sw         $t7, 0x8($v0)
    /* CB8C 8000BF8C AC600004 */  sw         $zero, 0x4($v1)
    /* CB90 8000BF90 AC6E0000 */  sw         $t6, 0x0($v1)
    /* CB94 8000BF94 8D020004 */  lw         $v0, 0x4($t0)
    /* CB98 8000BF98 3C0F0400 */  lui        $t7, (0x4000400 >> 16)
    /* CB9C 8000BF9C 35EF0400 */  ori        $t7, $t7, (0x4000400 & 0xFFFF)
    /* CBA0 8000BFA0 8C430008 */  lw         $v1, 0x8($v0)
    /* CBA4 8000BFA4 24790008 */  addiu      $t9, $v1, 0x8
    /* CBA8 8000BFA8 AC590008 */  sw         $t9, 0x8($v0)
    /* CBAC 8000BFAC AC6F0004 */  sw         $t7, 0x4($v1)
    /* CBB0 8000BFB0 AC780000 */  sw         $t8, 0x0($v1)
    /* CBB4 8000BFB4 8FAE000C */  lw         $t6, 0xC($sp)
  .L8000BFB8:
    /* CBB8 8000BFB8 55C0000B */  bnel       $t6, $zero, .L8000BFE8
    /* CBBC 8000BFBC 8FB00004 */   lw        $s0, 0x4($sp)
    /* CBC0 8000BFC0 8D020004 */  lw         $v0, 0x4($t0)
    /* CBC4 8000BFC4 3C18BA00 */  lui        $t8, (0xBA001301 >> 16)
    /* CBC8 8000BFC8 37181301 */  ori        $t8, $t8, (0xBA001301 & 0xFFFF)
    /* CBCC 8000BFCC 8C430008 */  lw         $v1, 0x8($v0)
    /* CBD0 8000BFD0 3C0F0008 */  lui        $t7, (0x80000 >> 16)
    /* CBD4 8000BFD4 24790008 */  addiu      $t9, $v1, 0x8
    /* CBD8 8000BFD8 AC590008 */  sw         $t9, 0x8($v0)
    /* CBDC 8000BFDC AC6F0004 */  sw         $t7, 0x4($v1)
    /* CBE0 8000BFE0 AC780000 */  sw         $t8, 0x0($v1)
    /* CBE4 8000BFE4 8FB00004 */  lw         $s0, 0x4($sp)
  .L8000BFE8:
    /* CBE8 8000BFE8 03E00008 */  jr         $ra
    /* CBEC 8000BFEC 27BD00B0 */   addiu     $sp, $sp, 0xB0
