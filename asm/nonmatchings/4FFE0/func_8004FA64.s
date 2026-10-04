glabel func_8004FA64
    /* 50664 8004FA64 3C0E800A */  lui        $t6, %hi(D_8009F674)
    /* 50668 8004FA68 8DCEF674 */  lw         $t6, %lo(D_8009F674)($t6)
    /* 5066C 8004FA6C 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* 50670 8004FA70 AFBF0014 */  sw         $ra, 0x14($sp)
    /* 50674 8004FA74 25C27FFF */  addiu      $v0, $t6, 0x7FFF
    /* 50678 8004FA78 8C426359 */  lw         $v0, 0x6359($v0)
    /* 5067C 8004FA7C 3C06800A */  lui        $a2, %hi(D_800A3644)
    /* 50680 8004FA80 240700FF */  addiu      $a3, $zero, 0xFF
    /* 50684 8004FA84 00027900 */  sll        $t7, $v0, 4
    /* 50688 8004FA88 31F801FF */  andi       $t8, $t7, 0x1FF
    /* 5068C 8004FA8C 0018CC00 */  sll        $t9, $t8, 16
    /* 50690 8004FA90 00194403 */  sra        $t0, $t9, 16
    /* 50694 8004FA94 29010100 */  slti       $at, $t0, 0x100
    /* 50698 8004FA98 14200005 */  bnez       $at, .L8004FAB0
    /* 5069C 8004FA9C 01001025 */   or        $v0, $t0, $zero
    /* 506A0 8004FAA0 240901FF */  addiu      $t1, $zero, 0x1FF
    /* 506A4 8004FAA4 01281023 */  subu       $v0, $t1, $t0
    /* 506A8 8004FAA8 00025400 */  sll        $t2, $v0, 16
    /* 506AC 8004FAAC 000A1403 */  sra        $v0, $t2, 16
  .L8004FAB0:
    /* 506B0 8004FAB0 84C63644 */  lh         $a2, %lo(D_800A3644)($a2)
    /* 506B4 8004FAB4 00401825 */  or         $v1, $v0, $zero
    /* 506B8 8004FAB8 304400FF */  andi       $a0, $v0, 0xFF
    /* 506BC 8004FABC 28C103E8 */  slti       $at, $a2, 0x3E8
    /* 506C0 8004FAC0 10200002 */  beqz       $at, .L8004FACC
    /* 506C4 8004FAC4 240500FF */   addiu     $a1, $zero, 0xFF
    /* 506C8 8004FAC8 240400FF */  addiu      $a0, $zero, 0xFF
  .L8004FACC:
    /* 506CC 8004FACC 28C10064 */  slti       $at, $a2, 0x64
    /* 506D0 8004FAD0 10200003 */  beqz       $at, .L8004FAE0
    /* 506D4 8004FAD4 00000000 */   nop
    /* 506D8 8004FAD8 240400FF */  addiu      $a0, $zero, 0xFF
    /* 506DC 8004FADC 306500FF */  andi       $a1, $v1, 0xFF
  .L8004FAE0:
    /* 506E0 8004FAE0 0C0081EA */  jal        func_800207A8
    /* 506E4 8004FAE4 306600FF */   andi      $a2, $v1, 0xFF
    /* 506E8 8004FAE8 8FBF0014 */  lw         $ra, 0x14($sp)
    /* 506EC 8004FAEC 27BD0018 */  addiu      $sp, $sp, 0x18
    /* 506F0 8004FAF0 03E00008 */  jr         $ra
    /* 506F4 8004FAF4 00000000 */   nop
