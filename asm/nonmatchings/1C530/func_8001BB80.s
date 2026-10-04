glabel func_8001BB80
    /* 1C780 8001BB80 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* 1C784 8001BB84 AFB00018 */  sw         $s0, 0x18($sp)
    /* 1C788 8001BB88 AFB20020 */  sw         $s2, 0x20($sp)
    /* 1C78C 8001BB8C AFB1001C */  sw         $s1, 0x1C($sp)
    /* 1C790 8001BB90 3C10800A */  lui        $s0, %hi(D_8009E14C)
    /* 1C794 8001BB94 AFBF0024 */  sw         $ra, 0x24($sp)
    /* 1C798 8001BB98 2610E14C */  addiu      $s0, $s0, %lo(D_8009E14C)
    /* 1C79C 8001BB9C 00008825 */  or         $s1, $zero, $zero
    /* 1C7A0 8001BBA0 2412FFFF */  addiu      $s2, $zero, -0x1
  .L8001BBA4:
    /* 1C7A4 8001BBA4 860E002A */  lh         $t6, 0x2A($s0)
    /* 1C7A8 8001BBA8 524E0020 */  beql       $s2, $t6, .L8001BC2C
    /* 1C7AC 8001BBAC 26310001 */   addiu     $s1, $s1, 0x1
    /* 1C7B0 8001BBB0 860F0028 */  lh         $t7, 0x28($s0)
    /* 1C7B4 8001BBB4 25F8FFFE */  addiu      $t8, $t7, -0x2
    /* 1C7B8 8001BBB8 A6180028 */  sh         $t8, 0x28($s0)
    /* 1C7BC 8001BBBC 86190028 */  lh         $t9, 0x28($s0)
    /* 1C7C0 8001BBC0 07210019 */  bgez       $t9, .L8001BC28
    /* 1C7C4 8001BBC4 02002025 */   or        $a0, $s0, $zero
  .L8001BBC8:
    /* 1C7C8 8001BBC8 0C006E9C */  jal        func_8001BA70
    /* 1C7CC 8001BBCC 8605002A */   lh        $a1, 0x2A($s0)
    /* 1C7D0 8001BBD0 54400005 */  bnel       $v0, $zero, .L8001BBE8
    /* 1C7D4 8001BBD4 8609002A */   lh        $t1, 0x2A($s0)
    /* 1C7D8 8001BBD8 86080020 */  lh         $t0, 0x20($s0)
    /* 1C7DC 8001BBDC 10000012 */  b          .L8001BC28
    /* 1C7E0 8001BBE0 A6080028 */   sh        $t0, 0x28($s0)
    /* 1C7E4 8001BBE4 8609002A */  lh         $t1, 0x2A($s0)
  .L8001BBE8:
    /* 1C7E8 8001BBE8 252AFFFF */  addiu      $t2, $t1, -0x1
    /* 1C7EC 8001BBEC A60A002A */  sh         $t2, 0x2A($s0)
    /* 1C7F0 8001BBF0 860B002A */  lh         $t3, 0x2A($s0)
    /* 1C7F4 8001BBF4 19600004 */  blez       $t3, .L8001BC08
    /* 1C7F8 8001BBF8 00000000 */   nop
    /* 1C7FC 8001BBFC 860C0020 */  lh         $t4, 0x20($s0)
    /* 1C800 8001BC00 10000003 */  b          .L8001BC10
    /* 1C804 8001BC04 A60C0028 */   sh        $t4, 0x28($s0)
  .L8001BC08:
    /* 1C808 8001BC08 10000007 */  b          .L8001BC28
    /* 1C80C 8001BC0C A612002A */   sh        $s2, 0x2A($s0)
  .L8001BC10:
    /* 1C810 8001BC10 860D0028 */  lh         $t5, 0x28($s0)
    /* 1C814 8001BC14 25AEFFFE */  addiu      $t6, $t5, -0x2
    /* 1C818 8001BC18 A60E0028 */  sh         $t6, 0x28($s0)
    /* 1C81C 8001BC1C 860F0028 */  lh         $t7, 0x28($s0)
    /* 1C820 8001BC20 05E2FFE9 */  bltzl      $t7, .L8001BBC8
    /* 1C824 8001BC24 02002025 */   or        $a0, $s0, $zero
  .L8001BC28:
    /* 1C828 8001BC28 26310001 */  addiu      $s1, $s1, 0x1
  .L8001BC2C:
    /* 1C82C 8001BC2C 0011C400 */  sll        $t8, $s1, 16
    /* 1C830 8001BC30 00188C03 */  sra        $s1, $t8, 16
    /* 1C834 8001BC34 2A210010 */  slti       $at, $s1, 0x10
    /* 1C838 8001BC38 1420FFDA */  bnez       $at, .L8001BBA4
    /* 1C83C 8001BC3C 2610002C */   addiu     $s0, $s0, 0x2C
    /* 1C840 8001BC40 8FBF0024 */  lw         $ra, 0x24($sp)
    /* 1C844 8001BC44 8FB00018 */  lw         $s0, 0x18($sp)
    /* 1C848 8001BC48 8FB1001C */  lw         $s1, 0x1C($sp)
    /* 1C84C 8001BC4C 8FB20020 */  lw         $s2, 0x20($sp)
    /* 1C850 8001BC50 03E00008 */  jr         $ra
    /* 1C854 8001BC54 27BD0028 */   addiu     $sp, $sp, 0x28
