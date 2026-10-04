glabel func_8000B7D0
    /* C3D0 8000B7D0 27BDFFE8 */  addiu      $sp, $sp, -0x18
    /* C3D4 8000B7D4 AFBF0014 */  sw         $ra, 0x14($sp)
    /* C3D8 8000B7D8 AFA40018 */  sw         $a0, 0x18($sp)
    /* C3DC 8000B7DC 308500FF */  andi       $a1, $a0, 0xFF
    /* C3E0 8000B7E0 0C008202 */  jal        func_80020808
    /* C3E4 8000B7E4 24040004 */   addiu     $a0, $zero, 0x4
    /* C3E8 8000B7E8 3C08800A */  lui        $t0, %hi(D_8009F670)
    /* C3EC 8000B7EC 2508F670 */  addiu      $t0, $t0, %lo(D_8009F670)
    /* C3F0 8000B7F0 8D020004 */  lw         $v0, 0x4($t0)
    /* C3F4 8000B7F4 3C097F7F */  lui        $t1, (0x7F7F7F00 >> 16)
    /* C3F8 8000B7F8 3C0FBC00 */  lui        $t7, (0xBC00000A >> 16)
    /* C3FC 8000B7FC 8C430008 */  lw         $v1, 0x8($v0)
    /* C400 8000B800 35297F00 */  ori        $t1, $t1, (0x7F7F7F00 & 0xFFFF)
    /* C404 8000B804 35EF000A */  ori        $t7, $t7, (0xBC00000A & 0xFFFF)
    /* C408 8000B808 246E0008 */  addiu      $t6, $v1, 0x8
    /* C40C 8000B80C AC4E0008 */  sw         $t6, 0x8($v0)
    /* C410 8000B810 AC690004 */  sw         $t1, 0x4($v1)
    /* C414 8000B814 AC6F0000 */  sw         $t7, 0x0($v1)
    /* C418 8000B818 8D020004 */  lw         $v0, 0x4($t0)
    /* C41C 8000B81C 3C19BC00 */  lui        $t9, (0xBC00040A >> 16)
    /* C420 8000B820 3739040A */  ori        $t9, $t9, (0xBC00040A & 0xFFFF)
    /* C424 8000B824 8C430008 */  lw         $v1, 0x8($v0)
    /* C428 8000B828 3C0CBC00 */  lui        $t4, (0xBC00200A >> 16)
    /* C42C 8000B82C 240AFF00 */  addiu      $t2, $zero, -0x100
    /* C430 8000B830 24780008 */  addiu      $t8, $v1, 0x8
    /* C434 8000B834 AC580008 */  sw         $t8, 0x8($v0)
    /* C438 8000B838 AC690004 */  sw         $t1, 0x4($v1)
    /* C43C 8000B83C AC790000 */  sw         $t9, 0x0($v1)
    /* C440 8000B840 8D020004 */  lw         $v0, 0x4($t0)
    /* C444 8000B844 358C200A */  ori        $t4, $t4, (0xBC00200A & 0xFFFF)
    /* C448 8000B848 3C0EBC00 */  lui        $t6, (0xBC00240A >> 16)
    /* C44C 8000B84C 8C430008 */  lw         $v1, 0x8($v0)
    /* C450 8000B850 35CE240A */  ori        $t6, $t6, (0xBC00240A & 0xFFFF)
    /* C454 8000B854 246B0008 */  addiu      $t3, $v1, 0x8
    /* C458 8000B858 AC4B0008 */  sw         $t3, 0x8($v0)
    /* C45C 8000B85C AC6A0004 */  sw         $t2, 0x4($v1)
    /* C460 8000B860 AC6C0000 */  sw         $t4, 0x0($v1)
    /* C464 8000B864 8D020004 */  lw         $v0, 0x4($t0)
    /* C468 8000B868 8C430008 */  lw         $v1, 0x8($v0)
    /* C46C 8000B86C 246D0008 */  addiu      $t5, $v1, 0x8
    /* C470 8000B870 AC4D0008 */  sw         $t5, 0x8($v0)
    /* C474 8000B874 AC6A0004 */  sw         $t2, 0x4($v1)
    /* C478 8000B878 AC6E0000 */  sw         $t6, 0x0($v1)
    /* C47C 8000B87C 8FBF0014 */  lw         $ra, 0x14($sp)
    /* C480 8000B880 27BD0018 */  addiu      $sp, $sp, 0x18
    /* C484 8000B884 03E00008 */  jr         $ra
    /* C488 8000B888 00000000 */   nop
