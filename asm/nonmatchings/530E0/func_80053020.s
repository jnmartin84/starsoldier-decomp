glabel func_80053020
    /* 53C20 80053020 3C018008 */  lui        $at, %hi(D_8007FFD4)
    /* 53C24 80053024 3C07800B */  lui        $a3, %hi(D_800A9A20)
    /* 53C28 80053028 AC20FFD4 */  sw         $zero, %lo(D_8007FFD4)($at)
    /* 53C2C 8005302C 24E79A20 */  addiu      $a3, $a3, %lo(D_800A9A20)
    /* 53C30 80053030 27BDFFE0 */  addiu      $sp, $sp, -0x20
    /* 53C34 80053034 3C013F80 */  lui        $at, (0x3F800000 >> 16)
    /* 53C38 80053038 44812000 */  mtc1       $at, $ft0
    /* 53C3C 8005303C AFBF001C */  sw         $ra, 0x1C($sp)
    /* 53C40 80053040 AFA40020 */  sw         $a0, 0x20($sp)
    /* 53C44 80053044 AFA50024 */  sw         $a1, 0x24($sp)
    /* 53C48 80053048 ACE00240 */  sw         $zero, 0x240($a3)
    /* 53C4C 8005304C ACE00244 */  sw         $zero, 0x244($a3)
    /* 53C50 80053050 ACE0024C */  sw         $zero, 0x24C($a3)
    /* 53C54 80053054 ACE00248 */  sw         $zero, 0x248($a3)
    /* 53C58 80053058 ACE0025C */  sw         $zero, 0x25C($a3)
    /* 53C5C 8005305C ACE00260 */  sw         $zero, 0x260($a3)
    /* 53C60 80053060 A4E00264 */  sh         $zero, 0x264($a3)
    /* 53C64 80053064 A0E00267 */  sb         $zero, 0x267($a3)
    /* 53C68 80053068 A0E00268 */  sb         $zero, 0x268($a3)
    /* 53C6C 8005306C 24040003 */  addiu      $a0, $zero, 0x3
    /* 53C70 80053070 0C014948 */  jal        func_80052520
    /* 53C74 80053074 E4E40258 */   swc1      $ft0, 0x258($a3)
    /* 53C78 80053078 3C04800B */  lui        $a0, %hi(D_800A9C50)
    /* 53C7C 8005307C 0C014A0D */  jal        func_80052834
    /* 53C80 80053080 24849C50 */   addiu     $a0, $a0, %lo(D_800A9C50)
    /* 53C84 80053084 3C04800B */  lui        $a0, %hi(D_800A9C58)
    /* 53C88 80053088 0C014A0D */  jal        func_80052834
    /* 53C8C 8005308C 24849C58 */   addiu     $a0, $a0, %lo(D_800A9C58)
    /* 53C90 80053090 3C07800B */  lui        $a3, %hi(D_800A9A20)
    /* 53C94 80053094 3C03800B */  lui        $v1, %hi(D_800A9C90)
    /* 53C98 80053098 24E79A20 */  addiu      $a3, $a3, %lo(D_800A9A20)
    /* 53C9C 8005309C 24639C90 */  addiu      $v1, $v1, %lo(D_800A9C90)
    /* 53CA0 800530A0 00001025 */  or         $v0, $zero, $zero
  .L800530A4:
    /* 53CA4 800530A4 00627021 */  addu       $t6, $v1, $v0
    /* 53CA8 800530A8 24420001 */  addiu      $v0, $v0, 0x1
    /* 53CAC 800530AC 00027C00 */  sll        $t7, $v0, 16
    /* 53CB0 800530B0 000F1403 */  sra        $v0, $t7, 16
    /* 53CB4 800530B4 28410005 */  slti       $at, $v0, 0x5
    /* 53CB8 800530B8 1420FFFA */  bnez       $at, .L800530A4
    /* 53CBC 800530BC A1C00000 */   sb        $zero, 0x0($t6)
    /* 53CC0 800530C0 3C04800B */  lui        $a0, %hi(D_800A9B20)
    /* 53CC4 800530C4 24849B20 */  addiu      $a0, $a0, %lo(D_800A9B20)
    /* 53CC8 800530C8 00E02825 */  or         $a1, $a3, $zero
    /* 53CCC 800530CC 0C015E48 */  jal        osCreateMesgQueue
    /* 53CD0 800530D0 24060040 */   addiu     $a2, $zero, 0x40
    /* 53CD4 800530D4 3C04800B */  lui        $a0, %hi(D_800A9C38)
    /* 53CD8 800530D8 3C05800B */  lui        $a1, %hi(D_800A9B38)
    /* 53CDC 800530DC 24A59B38 */  addiu      $a1, $a1, %lo(D_800A9B38)
    /* 53CE0 800530E0 24849C38 */  addiu      $a0, $a0, %lo(D_800A9C38)
    /* 53CE4 800530E4 0C015E48 */  jal        osCreateMesgQueue
    /* 53CE8 800530E8 24060040 */   addiu     $a2, $zero, 0x40
    /* 53CEC 800530EC 0C017738 */  jal        func_8005DCE0
    /* 53CF0 800530F0 240400FE */   addiu     $a0, $zero, 0xFE
    /* 53CF4 800530F4 0C01495A */  jal        func_80052568
    /* 53CF8 800530F8 93A40027 */   lbu       $a0, 0x27($sp)
    /* 53CFC 800530FC 3C05800B */  lui        $a1, %hi(D_800A9B20)
    /* 53D00 80053100 24A59B20 */  addiu      $a1, $a1, %lo(D_800A9B20)
    /* 53D04 80053104 24040004 */  addiu      $a0, $zero, 0x4
    /* 53D08 80053108 0C016FA4 */  jal        osSetEventMesg
    /* 53D0C 8005310C 24060001 */   addiu     $a2, $zero, 0x1
    /* 53D10 80053110 3C05800B */  lui        $a1, %hi(D_800A9B20)
    /* 53D14 80053114 24A59B20 */  addiu      $a1, $a1, %lo(D_800A9B20)
    /* 53D18 80053118 24040009 */  addiu      $a0, $zero, 0x9
    /* 53D1C 8005311C 0C016FA4 */  jal        osSetEventMesg
    /* 53D20 80053120 24060002 */   addiu     $a2, $zero, 0x2
    /* 53D24 80053124 3C05800B */  lui        $a1, %hi(D_800A9B20)
    /* 53D28 80053128 24A59B20 */  addiu      $a1, $a1, %lo(D_800A9B20)
    /* 53D2C 8005312C 2404000E */  addiu      $a0, $zero, 0xE
    /* 53D30 80053130 0C016FA4 */  jal        osSetEventMesg
    /* 53D34 80053134 24060004 */   addiu     $a2, $zero, 0x4
    /* 53D38 80053138 3C04800B */  lui        $a0, %hi(D_800A9B20)
    /* 53D3C 8005313C 24849B20 */  addiu      $a0, $a0, %lo(D_800A9B20)
    /* 53D40 80053140 00002825 */  or         $a1, $zero, $zero
    /* 53D44 80053144 0C0177FC */  jal        osViSetEvent
    /* 53D48 80053148 24060001 */   addiu     $a2, $zero, 0x1
    /* 53D4C 8005314C 3C19800C */  lui        $t9, %hi(D_800B87B0)
    /* 53D50 80053150 273987B0 */  addiu      $t9, $t9, %lo(D_800B87B0)
    /* 53D54 80053154 3C04800B */  lui        $a0, %hi(D_800A9870)
    /* 53D58 80053158 3C068005 */  lui        $a2, %hi(func_80052EAC)
    /* 53D5C 8005315C 2408000D */  addiu      $t0, $zero, 0xD
    /* 53D60 80053160 AFA80014 */  sw         $t0, 0x14($sp)
    /* 53D64 80053164 24C62EAC */  addiu      $a2, $a2, %lo(func_80052EAC)
    /* 53D68 80053168 24849870 */  addiu      $a0, $a0, %lo(D_800A9870)
    /* 53D6C 8005316C AFB90010 */  sw         $t9, 0x10($sp)
    /* 53D70 80053170 24050005 */  addiu      $a1, $zero, 0x5
    /* 53D74 80053174 0C016AC8 */  jal        osCreateThread
    /* 53D78 80053178 00003825 */   or        $a3, $zero, $zero
    /* 53D7C 8005317C 8FA90020 */  lw         $t1, 0x20($sp)
    /* 53D80 80053180 3C04800B */  lui        $a0, %hi(D_800A9870)
    /* 53D84 80053184 55200004 */  bnel       $t1, $zero, .L80053198
    /* 53D88 80053188 8FBF001C */   lw        $ra, 0x1C($sp)
    /* 53D8C 8005318C 0C016B1C */  jal        osStartThread
    /* 53D90 80053190 24849870 */   addiu     $a0, $a0, %lo(D_800A9870)
    /* 53D94 80053194 8FBF001C */  lw         $ra, 0x1C($sp)
  .L80053198:
    /* 53D98 80053198 27BD0020 */  addiu      $sp, $sp, 0x20
    /* 53D9C 8005319C 03E00008 */  jr         $ra
    /* 53DA0 800531A0 00000000 */   nop
