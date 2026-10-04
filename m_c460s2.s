	.verstamp	3 19
	.option	pic0
	.extern	D_8A6E0 4
	.extern	D_800AA118 4
	.extern	D_800AA0C8 24
	.extern	D_800AA0B0 24
	.text	
	.align	2
	.file	2 "work/agent_m/m_c460s2.c"
	.globl	func_8001C460
	.loc	2 8
 #   8	void func_8001C460(void) {
	.ent	func_8001C460 2
func_8001C460:
	.option	O2
	subu	$sp, 40
	sw	$31, 36($sp)
	.mask	0x80000000, -4
	.frame	$sp, 40, $31
	la	$2, D_800AA118
	la	$3, D_88BD0
	.loc	2 8
	.loc	2 9
 #   9	    D_800AA118 = (s32)&D_8A6E0 - (s32)D_88BD0;
	.noalias	$2,$sp
	la	$14, D_8A6E0
	subu	$15, $14, $3
	sw	$15, 0($2)
	.loc	2 10
 #  10	    func_800534D4((u32)D_88BD0, (void *)0x80100000, D_800AA118, 0, &D_800AA0C8, &D_800AA0B0, 1);
	move	$4, $3
	li	$5, -2146435072
	lw	$6, 0($2)
	move	$7, $0
	la	$24, D_800AA0C8
	sw	$24, 16($sp)
	la	$25, D_800AA0B0
	sw	$25, 20($sp)
	li	$8, 1
	sw	$8, 24($sp)
	.livereg	0x0F00000E,0x00000000
	jal	func_800534D4
	.alias	$2,$sp
	.loc	2 11
 #  11	}
	.livereg	0x0000FF0E,0x00000FFF
	lw	$31, 36($sp)
	addu	$sp, 40
	j	$31
	.end	func_8001C460
