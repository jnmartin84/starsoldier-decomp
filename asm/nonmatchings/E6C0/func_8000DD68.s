glabel func_8000DD68
    /* E968 8000DD68 27BDFFD8 */  addiu      $sp, $sp, -0x28
    /* E96C 8000DD6C AFB00020 */  sw         $s0, 0x20($sp)
    /* E970 8000DD70 3C108009 */  lui        $s0, %hi(D_800899D0)
    /* E974 8000DD74 261099D0 */  addiu      $s0, $s0, %lo(D_800899D0)
    /* E978 8000DD78 AFBF0024 */  sw         $ra, 0x24($sp)
    /* E97C 8000DD7C 3C058009 */  lui        $a1, %hi(D_800899E8)
    /* E980 8000DD80 24A599E8 */  addiu      $a1, $a1, %lo(D_800899E8)
    /* E984 8000DD84 02002025 */  or         $a0, $s0, $zero
    /* E988 8000DD88 0C015E48 */  jal        osCreateMesgQueue
    /* E98C 8000DD8C 24060001 */   addiu     $a2, $zero, 0x1
    /* E990 8000DD90 24040005 */  addiu      $a0, $zero, 0x5
    /* E994 8000DD94 02002825 */  or         $a1, $s0, $zero
    /* E998 8000DD98 0C016FA4 */  jal        osSetEventMesg
    /* E99C 8000DD9C 00003025 */   or        $a2, $zero, $zero
    /* E9A0 8000DDA0 3C058009 */  lui        $a1, %hi(D_80089A4B)
    /* E9A4 8000DDA4 3C068009 */  lui        $a2, %hi(D_800899EC)
    /* E9A8 8000DDA8 24C699EC */  addiu      $a2, $a2, %lo(D_800899EC)
    /* E9AC 8000DDAC 24A59A4B */  addiu      $a1, $a1, %lo(D_80089A4B)
    /* E9B0 8000DDB0 0C016FC0 */  jal        osContInit
    /* E9B4 8000DDB4 02002025 */   or        $a0, $s0, $zero
    /* E9B8 8000DDB8 920E007B */  lbu        $t6, 0x7B($s0)
    /* E9BC 8000DDBC 24040001 */  addiu      $a0, $zero, 0x1
    /* E9C0 8000DDC0 31CF0001 */  andi       $t7, $t6, 0x1
    /* E9C4 8000DDC4 0C017090 */  jal        osContSetCh
    /* E9C8 8000DDC8 A20F007A */   sb        $t7, 0x7A($s0)
    /* E9CC 8000DDCC 3C048009 */  lui        $a0, %hi(D_80089A14)
    /* E9D0 8000DDD0 24849A14 */  addiu      $a0, $a0, %lo(D_80089A14)
    /* E9D4 8000DDD4 00002825 */  or         $a1, $zero, $zero
    /* E9D8 8000DDD8 0C00FBD2 */  jal        func_8003EF48
    /* E9DC 8000DDDC 2406002A */   addiu     $a2, $zero, 0x2A
    /* E9E0 8000DDE0 9218007B */  lbu        $t8, 0x7B($s0)
    /* E9E4 8000DDE4 02002025 */  or         $a0, $s0, $zero
    /* E9E8 8000DDE8 33190001 */  andi       $t9, $t8, 0x1
    /* E9EC 8000DDEC 53200008 */  beql       $t9, $zero, .L8000DE10
    /* E9F0 8000DDF0 AE000070 */   sw        $zero, 0x70($s0)
    /* E9F4 8000DDF4 9208001F */  lbu        $t0, 0x1F($s0)
    /* E9F8 8000DDF8 240A0001 */  addiu      $t2, $zero, 0x1
    /* E9FC 8000DDFC 31090008 */  andi       $t1, $t0, 0x8
    /* EA00 8000DE00 55200003 */  bnel       $t1, $zero, .L8000DE10
    /* EA04 8000DE04 AE000070 */   sw        $zero, 0x70($s0)
    /* EA08 8000DE08 A20A0044 */  sb         $t2, 0x44($s0)
    /* EA0C 8000DE0C AE000070 */  sw         $zero, 0x70($s0)
  .L8000DE10:
    /* EA10 8000DE10 A6000074 */  sh         $zero, 0x74($s0)
    /* EA14 8000DE14 A200007C */  sb         $zero, 0x7C($s0)
    /* EA18 8000DE18 0C0170AC */  jal        osEepromProbe
    /* EA1C 8000DE1C A200007D */   sb        $zero, 0x7D($s0)
    /* EA20 8000DE20 3C0B800C */  lui        $t3, %hi(D_800C07B0)
    /* EA24 8000DE24 256B07B0 */  addiu      $t3, $t3, %lo(D_800C07B0)
    /* EA28 8000DE28 3C048009 */  lui        $a0, %hi(D_80089700)
    /* EA2C 8000DE2C 3C068001 */  lui        $a2, %hi(func_8000DAC0)
    /* EA30 8000DE30 240C000B */  addiu      $t4, $zero, 0xB
    /* EA34 8000DE34 A202007E */  sb         $v0, 0x7E($s0)
    /* EA38 8000DE38 AFAC0014 */  sw         $t4, 0x14($sp)
    /* EA3C 8000DE3C 24C6DAC0 */  addiu      $a2, $a2, %lo(func_8000DAC0)
    /* EA40 8000DE40 24849700 */  addiu      $a0, $a0, %lo(D_80089700)
    /* EA44 8000DE44 AFAB0010 */  sw         $t3, 0x10($sp)
    /* EA48 8000DE48 24050003 */  addiu      $a1, $zero, 0x3
    /* EA4C 8000DE4C 0C016AC8 */  jal        osCreateThread
    /* EA50 8000DE50 00003825 */   or        $a3, $zero, $zero
    /* EA54 8000DE54 3C048009 */  lui        $a0, %hi(D_80089700)
    /* EA58 8000DE58 0C016B1C */  jal        osStartThread
    /* EA5C 8000DE5C 24849700 */   addiu     $a0, $a0, %lo(D_80089700)
    /* EA60 8000DE60 8FBF0024 */  lw         $ra, 0x24($sp)
    /* EA64 8000DE64 8FB00020 */  lw         $s0, 0x20($sp)
    /* EA68 8000DE68 27BD0028 */  addiu      $sp, $sp, 0x28
    /* EA6C 8000DE6C 03E00008 */  jr         $ra
    /* EA70 8000DE70 00000000 */   nop
