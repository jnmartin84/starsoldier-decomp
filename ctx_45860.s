	.verstamp	3 19
	.option	pic0
	.extern	D_800A9470 56
	.extern	D_800A38E0 18064
	.extern	D_8007C5A8 56
	.extern	D_800A9500 2
	.extern	D_8007E498 64
	.extern	D_80090BF0 54296
	.extern	D_8009F670 8
	.extern	D_80084EB0 4
	.extern	D_800A3580 176
	.extern	D_800A7F70 5376
	.extern	D_800A94B0 106
	.extern	D_800A3642 2
	.extern	D_800A0D40 4
	.extern	D_80084EB4 4
	.extern	D_80084EB8 4
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80044C60
	.loc	2 181
 # 181	void func_80044C60(void) {
	.ent	func_80044C60 2
func_80044C60:
	.option	O2
	.frame	$sp, 0, $31
	la	$2, D_800A9470
	li	$3, -1
	li.s	$f0, 0.0
	.loc	2 181
	.loc	2 182
 # 182	    D_800A9470.unk20 = 0;
	.noalias	$2,$sp
	sw	$0, 32($2)
	.loc	2 183
 # 183	    D_800A9470.unk24 = -1;
	sh	$3, 36($2)
	.loc	2 184
 # 184	    D_800A9470.unk26 = 0;
	sh	$0, 38($2)
	.loc	2 185
 # 185	    D_800A9470.unk2A = -1;
	sb	$3, 42($2)
	.loc	2 186
 # 186	    D_800A9470.unk2B = -1;
	sb	$3, 43($2)
	.loc	2 187
 # 187	    D_800A9470.unk2C = -1;
	sb	$3, 44($2)
	.loc	2 188
 # 188	    D_800A9470.unk2D = -1;
	sb	$3, 45($2)
	.loc	2 189
 # 189	    D_800A9470.unk2E = 0;
	sb	$0, 46($2)
	.loc	2 190
 # 190	    D_800A9470.unk2F = 0;
	sb	$0, 47($2)
	.loc	2 191
 # 191	    D_800A9470.unk30 = 0;
	sb	$0, 48($2)
	.loc	2 192
 # 192	    D_800A9470.unk31 = -1;
	sb	$3, 49($2)
	.loc	2 193
 # 193	    D_800A9470.unk32 = -1;
	sb	$3, 50($2)
	.loc	2 194
 # 194	    D_800A9470.unk0.x = 0.0f;
	s.s	$f0, 0($2)
	.loc	2 195
 # 195	    D_800A9470.unk0.y = 0.0f;
	s.s	$f0, 4($2)
	.loc	2 196
 # 196	    D_800A9470.unk0.z = 0.0f;
	s.s	$f0, 8($2)
	.loc	2 197
 # 197	    D_800A9470.unkC.x = 0.0f;
	s.s	$f0, 12($2)
	.loc	2 198
 # 198	    D_800A9470.unkC.y = 0.0f;
	s.s	$f0, 16($2)
	.loc	2 199
 # 199	    D_800A9470.unkC.z = 0.0f;
	s.s	$f0, 20($2)
	.loc	2 200
 # 200	    D_800A9470.unk18 = 0.0f;
	s.s	$f0, 24($2)
	.loc	2 201
 # 201	    D_800A9470.unk1C = 0.0f;
	s.s	$f0, 28($2)
	.loc	2 202
 # 202	}
	.livereg	0x0000FF0E,0x00000FFF
	j	$31
	.end	func_80044C60
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80044CC4
	.loc	2 204
 # 203	
 # 204	struct S_483C0_0 *func_80044CC4(s8 arg0, s8 arg1) {
	.ent	func_80044CC4 2
func_80044CC4:
	.option	O2
	.frame	$sp, 0, $31
	sw	$4, 0($sp)
	sw	$5, 4($sp)
	sll	$14, $5, 24
	move	$5, $14
	sra	$15, $5, 24
	move	$5, $15
	.loc	2 204
	.loc	2 210
 # 205	    s16 start;
 # 206	    s16 end;
 # 207	    s16 i;
 # 208	    struct S_483C0_0 *p;
 # 209	
 # 210	    if (arg1 < 0) {
	bge	$5, 0, $32
	.loc	2 210
	.loc	2 211
 # 211	        start = 0x40;
	li	$2, 64
	.loc	2 212
 # 212	        end = 0x60;
	li	$3, 96
	b	$33
$32:
	.loc	2 213
 # 213	    } else {
	.loc	2 214
 # 214	        start = 0;
	move	$2, $0
	.loc	2 215
 # 215	        end = 0x40;
	li	$3, 64
$33:
	la	$6, D_800A38E0
	.loc	2 217
 # 216	    }
 # 217	    p = &D_800A38E0.unk10[start];
	mul	$24, $2, 188
	addu	$4, $6, $24
	addu	$4, $4, 16
	.loc	2 218
 # 218	    for (i = start; i < end; i++, p++) {
	sll	$5, $2, 16
	sra	$25, $5, 16
	move	$5, $25
	bge	$2, $3, $36
$34:
	.loc	2 218
	.loc	2 219
 # 219	        if (!(p->unk84 & 1)) {
	lw	$8, 132($4)
	and	$9, $8, 1
	bne	$9, 0, $35
	.loc	2 219
	.loc	2 220
 # 220	            D_800A38E0.unk8++;
	.noalias	$6,$sp
	lh	$10, 8($6)
	addu	$11, $10, 1
	sh	$11, 8($6)
	.loc	2 221
 # 221	            p->unk84 = 1;
	li	$12, 1
	sw	$12, 132($4)
	.loc	2 222
 # 222	            p->unk8 = NULL;
	sw	$0, 8($4)
	.loc	2 223
 # 223	            p->unkC = NULL;
	sw	$0, 12($4)
	.loc	2 224
 # 224	            p->unk9C.unk0 = NULL;
	sw	$0, 156($4)
	.loc	2 225
 # 225	            p->unk4 = NULL;
	sw	$0, 4($4)
	.loc	2 226
 # 226	            p->unk0 = NULL;
	sw	$0, 0($4)
	.loc	2 227
 # 227	            p->unkB0.unk0 = NULL;
	sw	$0, 176($4)
	.loc	2 228
 # 228	            return p;
	move	$2, $4
	.livereg	0x2000FF0E,0x00000FFF
	j	$31
$35:
	.loc	2 218
 # 218	    for (i = start; i < end; i++, p++) {
	addu	$5, $5, 1
	sll	$13, $5, 16
	move	$5, $13
	sra	$14, $5, 16
	move	$5, $14
	addu	$4, $4, 188
	blt	$5, $3, $34
	.alias	$6,$sp
$36:
	.loc	2 231
 # 231	    return NULL;
	move	$2, $0
$37:
	.livereg	0x2000FF0E,0x00000FFF
	j	$31
	.end	func_80044CC4
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80044D88
	.loc	2 234
 # 232	}
 # 233	
 # 234	struct S_483C0_0 *func_80044D88(struct S_18EC0_0 *arg0, Vec3 *arg1, s32 arg2, struct S_45860_2 *arg3) {
	.ent	func_80044D88 2
func_80044D88:
	.option	O2
	subu	$sp, 48
	sw	$31, 28($sp)
	sw	$17, 24($sp)
	sw	$16, 20($sp)
	.mask	0x80030000, -20
	.frame	$sp, 48, $31
	sw	$4, 48($sp)
	sw	$5, 52($sp)
	sw	$6, 56($sp)
	sw	$7, 60($sp)
	la	$17, D_800A9470
	.loc	2 234
	.loc	2 238
 # 235	    Vec3 d;
 # 236	    struct S_483C0_0 *p;
 # 237	
 # 238	    p = func_80044CC4(D_800A9470.unk2A, D_800A9470.unk2B);
	.noalias	$17,$sp
	lb	$4, 42($17)
	lb	$5, 43($17)
	.livereg	0x0C00000E,0x00000000
	jal	func_80044CC4
	lw	$7, 52($sp)
	move	$16, $2
	.loc	2 239
 # 239	    if (p == NULL) {
	bne	$2, 0, $38
	.alias	$17,$sp
	.loc	2 239
	.loc	2 240
 # 240	        return NULL;
	move	$2, $0
	b	$45
$38:
	li.s	$f12, 30.0
	.loc	2 242
 # 241	    }
 # 242	    p->unk84 |= D_800A9470.unk20;
	.noalias	$17,$sp
	lw	$14, 132($2)
	lw	$15, 32($17)
	or	$24, $14, $15
	sw	$24, 132($2)
	.loc	2 243
 # 243	    p->unk0 = (s8 *)arg2;
	lw	$25, 56($sp)
	sw	$25, 0($2)
	.loc	2 244
 # 244	    p->unk4 = arg0;
	lw	$8, 48($sp)
	sw	$8, 4($2)
	.loc	2 245
 # 245	    p->unk10 = arg1;
	sw	$7, 16($2)
	.loc	2 246
 # 246	    p->unk68 = D_800A9470.unk18;
	l.s	$f4, 24($17)
	s.s	$f4, 104($2)
	.loc	2 247
 # 247	    p->unk6C = D_800A9470.unk18;
	l.s	$f6, 24($17)
	s.s	$f6, 108($2)
	.loc	2 248
 # 248	    p->unk70 = D_800A9470.unk1C;
	l.s	$f8, 28($17)
	s.s	$f8, 112($2)
	.loc	2 249
 # 249	    p->unk7C = 30.0f;
	s.s	$f12, 124($2)
	.loc	2 250
 # 250	    p->unk78 = 200.0f;
	li.s	$f10, 200.0
	s.s	$f10, 120($2)
	.loc	2 251
 # 251	    p->unk88 = D_800A9470.unk24;
	lh	$9, 36($17)
	sh	$9, 136($2)
	.loc	2 252
 # 252	    p->unk8A = D_800A9470.unk26;
	lh	$10, 38($17)
	sh	$10, 138($2)
	.loc	2 253
 # 253	    p->unk8E = D_800A9470.unk2A;
	lb	$11, 42($17)
	sb	$11, 142($2)
	.loc	2 254
 # 254	    p->unk8F = D_800A9470.unk2B;
	lb	$12, 43($17)
	sb	$12, 143($2)
	.loc	2 255
 # 255	    p->unk91 = D_800A9470.unk2C;
	lb	$13, 44($17)
	sb	$13, 145($2)
	.loc	2 256
 # 256	    p->unk92 = D_800A9470.unk2D;
	lb	$14, 45($17)
	sb	$14, 146($2)
	.loc	2 257
 # 257	    p->unk93 = -1;
	li	$15, -1
	sb	$15, 147($2)
	li.s	$f2, 0.0
	.loc	2 258
 # 258	    if (p->unk68 == 0.0f) {
	l.s	$f0, 104($2)
	c.eq.s	$f2, $f0
	bc1f	$39
	.loc	2 258
	.loc	2 259
 # 259	        p->unk74 = 60.0f;
	li.s	$f16, 60.0
	s.s	$f16, 116($2)
	b	$40
$39:
	.loc	2 260
 # 260	    } else {
	.loc	2 261
 # 261	        p->unk74 = 2.0f / p->unk68 * 30.0f;
	li.s	$f18, 2.0
	div.s	$f4, $f18, $f0
	mul.s	$f6, $f4, $f12
	s.s	$f6, 116($2)
$40:
	.loc	2 263
 # 262	    }
 # 263	    memcpy(&p->unk97, &D_800A9470.unk31, 4);
	addu	$4, $16, 151
	la	$5, D_800A9470+49
	li	$6, 4
	.livereg	0x0E00000E,0x00000000
	jal	memcpy
	lw	$7, 52($sp)
	li.s	$f2, 0.0
	.loc	2 264
 # 264	    p->unk2C.z = p->unk2C.y = p->unk2C.x = 0.0f;
	s.s	$f2, 44($16)
	s.s	$f2, 48($16)
	s.s	$f2, 52($16)
	.loc	2 265
 # 265	    p->unk44 = D_800A9470.unk0;
	.set	 noat
	.set	 noat
	lw	$1, 0($17)
	sw	$1, 68($16)
	lw	$25, 4($17)
	sw	$25, 72($16)
	lw	$1, 8($17)
	sw	$1, 76($16)
	.set	 at
	.loc	2 266
 # 266	    p->unk50 = D_800A9470.unkC;
	la	$8, D_800A9470+12
	.set	 noat
	.set	 noat
	lw	$1, 0($8)
	sw	$1, 80($16)
	lw	$10, 4($8)
	sw	$10, 84($16)
	lw	$1, 8($8)
	sw	$1, 88($16)
	.set	 at
	.loc	2 267
 # 267	    p->unk14.x = p->unk50.x + arg1->x;
	l.s	$f8, 80($16)
	l.s	$f10, 0($7)
	add.s	$f16, $f8, $f10
	s.s	$f16, 20($16)
	.loc	2 268
 # 268	    p->unk14.y = p->unk50.y + arg1->y;
	l.s	$f18, 84($16)
	l.s	$f4, 4($7)
	add.s	$f6, $f18, $f4
	s.s	$f6, 24($16)
	.loc	2 269
 # 269	    p->unk14.z = p->unk50.z + arg1->z;
	l.s	$f8, 88($16)
	l.s	$f10, 8($7)
	add.s	$f16, $f8, $f10
	s.s	$f16, 28($16)
	.loc	2 270
 # 270	    p->unk20 = p->unk14;
	addu	$3, $16, 20
	.set	 noat
	.set	 noat
	lw	$1, 0($3)
	sw	$1, 32($16)
	lw	$12, 4($3)
	sw	$12, 36($16)
	lw	$1, 8($3)
	sw	$1, 40($16)
	.set	 at
	.loc	2 271
 # 271	    p->unk5C = p->unk14;
	.set	 noat
	.set	 noat
	lw	$1, 0($3)
	sw	$1, 92($16)
	lw	$14, 4($3)
	sw	$14, 96($16)
	lw	$1, 8($3)
	sw	$1, 100($16)
	.set	 at
	.loc	2 272
 # 272	    p->unk94 = D_800A9470.unk2E;
	lbu	$15, 46($17)
	sb	$15, 148($16)
	lw	$5, 60($sp)
	.loc	2 273
 # 273	    p->unk95 = D_800A9470.unk2F;
	lbu	$24, 47($17)
	sb	$24, 149($16)
	.loc	2 274
 # 274	    p->unk96 = D_800A9470.unk30;
	lbu	$25, 48($17)
	sb	$25, 150($16)
	.loc	2 275
 # 275	    p->unk84 &= ~0x800;
	lw	$9, 132($16)
	and	$8, $9, -2049
	sw	$8, 132($16)
	.loc	2 276
 # 276	    if (arg3 != NULL) { memcpy(&p->unkB0, arg3, 0xC);
	beq	$5, 0, $41
	.loc	2 276
	.loc	2 276
	addu	$4, $16, 176
	li	$6, 12
	.livereg	0x0E00000E,0x00000000
	jal	memcpy
	.loc	2 277
 # 277	        p->unk84 |= 0x800;
	lw	$10, 132($16)
	or	$11, $10, 2048
	sw	$11, 132($16)
$41:
	.loc	2 279
 # 278	    }
 # 279	    if (D_800A9470.unk2B < 0) {
	lb	$12, 43($17)
	bge	$12, 0, $42
	.loc	2 279
	.loc	2 280
 # 280	        p->unk84 |= 4;
	lw	$13, 132($16)
	or	$14, $13, 4
	sw	$14, 132($16)
	b	$43
$42:
	.loc	2 281
 # 281	    } else {
	.loc	2 282
 # 282	        p->unk84 |= 2;
	lw	$15, 132($16)
	or	$24, $15, 2
	sw	$24, 132($16)
$43:
	.loc	2 284
 # 283	    }
 # 284	    if (p->unk84 & 0x40) {
	lw	$2, 132($16)
	and	$25, $2, 64
	beq	$25, 0, $44
	.loc	2 284
	.loc	2 285
 # 285	        p->unk84 &= ~0x40;
	and	$9, $2, -65
	sw	$9, 132($16)
	.loc	2 286
 # 286	        d.x = func_80042788()->x - p->unk14.x;
	.livereg	0x0000000E,0x00000000
	jal	func_80042788
	l.s	$f18, 0($2)
	l.s	$f4, 20($16)
	sub.s	$f6, $f18, $f4
	s.s	$f6, 36($sp)
	.loc	2 287
 # 287	        d.y = func_80042788()->y - p->unk14.y;
	.livereg	0x0000000E,0x00000000
	jal	func_80042788
	l.s	$f8, 4($2)
	l.s	$f10, 24($16)
	sub.s	$f16, $f8, $f10
	s.s	$f16, 40($sp)
	.loc	2 288
 # 288	        d.z = func_80042788()->z - p->unk14.z;
	.livereg	0x0000000E,0x00000000
	jal	func_80042788
	.loc	2 289
 # 289	        p->unk44.z = func_800565A4(d.x, -d.y);
	l.s	$f12, 36($sp)
	l.s	$f14, 40($sp)
	neg.s	$f14, $f14
	.livereg	0x0000000E,0x000A0000
	jal	func_800565A4
	s.s	$f0, 76($16)
$44:
	.loc	2 291
 # 290	    }
 # 291	    D_8007E6F8[p->unk8E](p);
	move	$4, $16
	.livereg	0x0800000E,0x00000000
	lb	$8, 142($16)
	mul	$10, $8, 4
	lw	$25, D_8007E6F8($10)
	jal	$25
	.loc	2 292
 # 292	    func_80000D70(D_800A9470.unk28);
	lh	$4, 40($17)
	.livereg	0x0800000E,0x00000000
	jal	func_80000D70
	.alias	$17,$sp
	.loc	2 293
 # 293	    return p;
	move	$2, $16
$45:
	.livereg	0x2000FF0E,0x00000FFF
	lw	$16, 20($sp)
	lw	$17, 24($sp)
	lw	$31, 28($sp)
	addu	$sp, 48
	j	$31
	.end	func_80044D88
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80045060
	.loc	2 296
 # 294	}
 # 295	
 # 296	void func_80045060(struct S_483C0_0 *arg0, u8 arg1) {
	.ent	func_80045060 2
func_80045060:
	.option	O2
	subu	$sp, 32
	sw	$31, 28($sp)
	sw	$16, 24($sp)
	.mask	0x80010000, -4
	.frame	$sp, 32, $31
	move	$16, $4
	sw	$5, 36($sp)
	and	$14, $5, 255
	move	$5, $14
	.loc	2 296
	.loc	2 297
 # 297	    if (arg1 && arg0->unk8E == 0x20) {
	beq	$5, 0, $47
	lb	$15, 142($16)
	bne	$15, 32, $47
	.loc	2 297
	.loc	2 298
 # 298	        memcpy(&D_800A9470, &D_8007C5A8, 0x38);
	la	$4, D_800A9470
	la	$5, D_8007C5A8
	li	$6, 56
	.livereg	0x0E00000E,0x00000000
	jal	memcpy
	la	$2, D_800A9470
	.loc	2 299
 # 299	        D_800A9470.unk2B = arg0->unk8F;
	.noalias	$2,$sp
	lb	$24, 143($16)
	sb	$24, 43($2)
	.loc	2 300
 # 300	        if (D_800A9500 == 0) {
	lh	$25, D_800A9500
	bne	$25, 0, $46
	.loc	2 300
	.loc	2 301
 # 301	            D_800A9470.unk28 = -1;
	li	$8, -1
	sh	$8, 40($2)
	.alias	$2,$sp
$46:
	.loc	2 303
 # 302	        }
 # 303	        func_80044D88(arg0->unk4, &arg0->unk14, 0, NULL);
	lw	$4, 4($16)
	addu	$5, $16, 20
	move	$6, $0
	move	$7, $0
	.livereg	0x0F00000E,0x00000000
	jal	func_80044D88
	.loc	2 304
 # 304	        arg1 = 0;
	move	$5, $0
$47:
	.loc	2 306
 # 305	    }
 # 306	    if (arg1 == 0 || !(arg0->unk84 & 0x100)) {
	beq	$5, 0, $48
	lw	$9, 132($16)
	and	$10, $9, 256
	bne	$10, 0, $53
$48:
	.loc	2 306
	.loc	2 307
 # 307	        if (arg0->unk0 != NULL) {
	lw	$2, 0($16)
	beq	$2, 0, $49
	.loc	2 307
	.loc	2 308
 # 308	            (*arg0->unk0)--;
	lb	$11, 0($2)
	addu	$12, $11, -1
	sb	$12, 0($2)
$49:
	.loc	2 310
 # 309	        }
 # 310	        if (arg0->unk8 != NULL) {
	lw	$4, 8($16)
	beq	$4, 0, $50
	.loc	2 310
	.loc	2 311
 # 311	            func_80053B44(arg0->unk8);
	.livereg	0x0800000E,0x00000000
	jal	func_80053B44
$50:
	.loc	2 313
 # 312	        }
 # 313	        if (arg0->unkC != NULL) {
	lw	$4, 12($16)
	beq	$4, 0, $51
	.loc	2 313
	.loc	2 314
 # 314	            func_80053B44(arg0->unkC);
	.livereg	0x0800000E,0x00000000
	jal	func_80053B44
$51:
	.loc	2 316
 # 315	        }
 # 316	        if (arg0->unk9C.unk0 != NULL) {
	lw	$4, 156($16)
	beq	$4, 0, $52
	.loc	2 316
	.loc	2 317
 # 317	            func_80022D40(arg0->unk9C.unk0);
	.livereg	0x0800000E,0x00000000
	jal	func_80022D40
$52:
	la	$2, D_800A38E0
	.loc	2 319
 # 318	        }
 # 319	        arg0->unk84 = 0;
	sw	$0, 132($16)
	.loc	2 320
 # 320	        arg0->unk8 = NULL;
	sw	$0, 8($16)
	.loc	2 321
 # 321	        arg0->unkC = NULL;
	sw	$0, 12($16)
	.loc	2 322
 # 322	        arg0->unk9C.unk0 = NULL;
	sw	$0, 156($16)
	.loc	2 323
 # 323	        arg0->unk4 = NULL;
	sw	$0, 4($16)
	.loc	2 324
 # 324	        arg0->unk0 = NULL;
	sw	$0, 0($16)
	.loc	2 325
 # 325	        D_800A38E0.unk8--;
	.noalias	$2,$sp
	lh	$13, 8($2)
	addu	$14, $13, -1
	sh	$14, 8($2)
	.alias	$2,$sp
	.loc	2 327
 # 326	    }
 # 327	}
$53:
	.livereg	0x0000FF0E,0x00000FFF
	lw	$16, 24($sp)
	lw	$31, 28($sp)
	addu	$sp, 32
	j	$31
	.end	func_80045060
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_8004518C
	.loc	2 329
 # 328	
 # 329	void func_8004518C(struct S_483C0_0 *arg0) {
	.ent	func_8004518C 2
func_8004518C:
	.option	O2
	subu	$sp, 48
	sw	$31, 44($sp)
	sw	$20, 40($sp)
	sw	$19, 36($sp)
	sw	$18, 32($sp)
	sw	$17, 28($sp)
	sw	$16, 24($sp)
	.mask	0x801F0000, -4
	.frame	$sp, 48, $31
	move	$18, $4
	.loc	2 329
	.loc	2 334
 # 330	    s16 i;
 # 331	    Vtx *v;
 # 332	    Vec3 *t;
 # 333	
 # 334	    if (arg0->unk99 != -1) {
	lb	$2, 153($18)
	beq	$2, -1, $55
	.loc	2 334
	.loc	2 335
 # 335	        v = arg0->unk8 = func_8003ECB4(arg0->unk99 * 0x30);
	mul	$4, $2, 48
	.livereg	0x0800000E,0x00000000
	jal	func_8003ECB4
	li	$19, 3
	sw	$2, 8($18)
	move	$17, $2
	.loc	2 336
 # 336	        for (i = 0; i < arg0->unk99 * 3; i += 4) {
	move	$16, $0
	lb	$14, 153($18)
	mul	$15, $14, $19
	ble	$15, 0, $55
	la	$20, D_8007E498
$54:
	.loc	2 336
	.loc	2 337
 # 337	            memcpy(v, D_8007E498, 0x40);
	move	$4, $17
	move	$5, $20
	li	$6, 64
	.livereg	0x0E00000E,0x00000000
	jal	memcpy
	.loc	2 338
 # 338	            v += 4;
	addu	$17, $17, 64
	.loc	2 336
 # 336	        for (i = 0; i < arg0->unk99 * 3; i += 4) {
	addu	$16, $16, 4
	sll	$24, $16, 16
	move	$16, $24
	sra	$25, $16, 16
	move	$16, $25
	lb	$8, 153($18)
	mul	$9, $8, $19
	blt	$16, $9, $54
$55:
	.loc	2 341
 # 337	            memcpy(v, D_8007E498, 0x40);
 # 338	            v += 4;
 # 339	        }
 # 340	    }
 # 341	    i = 0;
	move	$16, $0
	.loc	2 342
 # 342	    if (arg0->unk9A != -1) {
	lb	$2, 154($18)
	beq	$2, -1, $57
	.loc	2 342
	.loc	2 343
 # 343	        arg0->unk90 = 0;
	sb	$0, 144($18)
	.loc	2 344
 # 344	        t = arg0->unkC = func_8003ECB4(arg0->unk9A * sizeof(Vec3));
	mul	$4, $2, 12
	.livereg	0x0800000E,0x00000000
	jal	func_8003ECB4
	sw	$2, 12($18)
	move	$3, $2
	.loc	2 345
 # 345	        for (; i < arg0->unk9A; i++) {
	lb	$10, 154($18)
	ble	$10, 0, $57
	addu	$2, $18, 20
$56:
	.loc	2 345
	.loc	2 346
 # 346	            *t = arg0->unk14;
	.set	 noat
	.set	 noat
	lw	$1, 0($2)
	sw	$1, 0($3)
	lw	$12, 4($2)
	sw	$12, 4($3)
	lw	$1, 8($2)
	sw	$1, 8($3)
	.set	 at
	.loc	2 347
 # 347	            t++;
	addu	$3, $3, 12
	.loc	2 345
 # 345	        for (; i < arg0->unk9A; i++) {
	addu	$16, $16, 1
	sll	$13, $16, 16
	move	$16, $13
	sra	$14, $16, 16
	move	$16, $14
	lb	$15, 154($18)
	blt	$16, $15, $56
	.loc	2 350
 # 346	            *t = arg0->unk14;
 # 347	            t++;
 # 348	        }
 # 349	    }
 # 350	}
$57:
	.livereg	0x0000FF0E,0x00000FFF
	lw	$16, 24($sp)
	lw	$17, 28($sp)
	lw	$18, 32($sp)
	lw	$19, 36($sp)
	lw	$20, 40($sp)
	lw	$31, 44($sp)
	addu	$sp, 48
	j	$31
	.end	func_8004518C
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_800452B8
	.loc	2 352
 # 351	
 # 352	void func_800452B8(struct S_483C0_0 *arg0, struct S_483C0_0 *arg1) {
	.ent	func_800452B8 2
func_800452B8:
	.option	O2
	.frame	$sp, 0, $31
	.loc	2 352
	.loc	2 357
 # 353	    s16 i;
 # 354	    Vec3 *src;
 # 355	    Vec3 *dst;
 # 356	
 # 357	    if (arg0->unkC != NULL && arg1->unkC != NULL && arg0->unk9A == arg1->unk9A) {
	lw	$14, 12($4)
	beq	$14, 0, $59
	lw	$2, 12($5)
	beq	$2, 0, $59
	lb	$15, 154($5)
	lb	$24, 154($4)
	bne	$15, $24, $59
	.loc	2 357
	.loc	2 358
 # 358	        arg1->unk90 = arg0->unk90;
	lb	$25, 144($4)
	sb	$25, 144($5)
	.loc	2 359
 # 359	        src = arg0->unkC;
	lw	$3, 12($4)
	.loc	2 360
 # 360	        dst = arg1->unkC;
	move	$6, $2
	.loc	2 361
 # 361	        for (i = 0; i < arg0->unk9A; i++) {
	move	$7, $0
	lb	$8, 154($4)
	ble	$8, 0, $59
$58:
	.loc	2 361
	.loc	2 362
 # 362	            *dst = *src;
	.set	 noat
	.set	 noat
	lw	$1, 0($3)
	sw	$1, 0($6)
	lw	$10, 4($3)
	sw	$10, 4($6)
	lw	$1, 8($3)
	sw	$1, 8($6)
	.set	 at
	.loc	2 363
 # 363	            src++;
	addu	$3, $3, 12
	.loc	2 364
 # 364	            dst++;
	addu	$6, $6, 12
	.loc	2 361
 # 361	        for (i = 0; i < arg0->unk9A; i++) {
	addu	$7, $7, 1
	sll	$11, $7, 16
	move	$7, $11
	sra	$12, $7, 16
	move	$7, $12
	lb	$13, 154($4)
	blt	$7, $13, $58
	.loc	2 367
 # 362	            *dst = *src;
 # 363	            src++;
 # 364	            dst++;
 # 365	        }
 # 366	    }
 # 367	}
$59:
	.livereg	0x0000FF0E,0x00000FFF
	j	$31
	.end	func_800452B8
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80045344
	.loc	2 369
 # 368	
 # 369	void func_80045344(Vtx *arg0, Vec3 *arg1, Vec3 *arg2, f32 arg3, f32 arg4, f32 arg5, s16 arg6, u8 arg7) {
	.ent	func_80045344 2
func_80045344:
	.option	O2
	subu	$sp, 208
	sw	$31, 52($sp)
	sw	$20, 48($sp)
	sw	$19, 44($sp)
	sw	$18, 40($sp)
	sw	$17, 36($sp)
	sw	$16, 32($sp)
	s.d	$f20, 24($sp)
	.mask	0x801F0000, -156
	.fmask	0x00300000, -184
	.frame	$sp, 208, $31
	move	$17, $4
	mtc1	$7, $f12
	addu	$18, $sp, 132
	li.s	$f2, 1.0
	li.s	$f20, 0.0
	.loc	2 369
	.loc	2 377
 # 377	    c[0].x = arg3;
	s.s	$f12, 84($sp)
	.loc	2 378
 # 378	    c[0].y = 0.0f;
	s.s	$f20, 88($sp)
	.loc	2 379
 # 379	    c[0].z = 0.0f;
	s.s	$f20, 92($sp)
	.loc	2 380
 # 380	    c[1].x = arg3;
	s.s	$f12, 96($sp)
	.loc	2 381
 # 381	    c[1].y = 1.0f;
	s.s	$f2, 100($sp)
	.loc	2 382
 # 382	    c[1].z = 0.0f;
	s.s	$f20, 104($sp)
	.loc	2 383
 # 383	    c[2].x = -arg3;
	neg.s	$f0, $f12
	s.s	$f0, 108($sp)
	.loc	2 384
 # 384	    c[2].y = 1.0f;
	s.s	$f2, 112($sp)
	.loc	2 385
 # 385	    c[2].z = 0.0f;
	s.s	$f20, 116($sp)
	.loc	2 386
 # 386	    c[3].x = -arg3;
	s.s	$f0, 120($sp)
	.loc	2 387
 # 387	    c[3].y = 0.0f;
	s.s	$f20, 124($sp)
	.loc	2 388
 # 388	    c[3].z = 0.0f;
	s.s	$f20, 128($sp)
	.loc	2 389
 # 389	    d.x = arg1->x - arg2->x;
	l.s	$f4, 0($5)
	l.s	$f6, 0($6)
	sub.s	$f8, $f4, $f6
	s.s	$f8, 72($sp)
	.loc	2 390
 # 390	    d.y = arg1->y - arg2->y;
	l.s	$f10, 4($5)
	l.s	$f18, 4($6)
	sub.s	$f4, $f10, $f18
	s.s	$f4, 76($sp)
	.loc	2 391
 # 391	    func_80055FE0(m);
	move	$4, $18
	sw	$5, 212($sp)
	sw	$6, 216($sp)
	.livereg	0x0800000E,0x00000000
	jal	func_80055FE0
	.loc	2 392
 # 392	    func_800228C4(m, func_800565A4(d.x, -d.y));
	l.s	$f12, 72($sp)
	l.s	$f14, 76($sp)
	neg.s	$f14, $f14
	.livereg	0x0000000E,0x000A0000
	jal	func_800565A4
	move	$4, $18
	mfc1	$5, $f0
	.livereg	0x0C00000E,0x00000000
	jal	func_800228C4
	.loc	2 393
 # 393	    for (i = 0; i < 4; i++) {
	move	$16, $0
	li	$20, 12
	addu	$19, $sp, 84
$60:
	.loc	2 393
	.loc	2 394
 # 394	        func_800565D0((struct S_571D0_0 *) m, (struct S_571D0_0 *) &c[i], (struct S_571D0_0 *) &c[i]);
	move	$4, $18
	mul	$14, $16, $20
	addu	$5, $19, $14
	move	$6, $5
	.livereg	0x0E00000E,0x00000000
	jal	func_800565D0
	.loc	2 393
 # 393	    for (i = 0; i < 4; i++) {
	addu	$16, $16, 1
	sll	$15, $16, 16
	move	$16, $15
	sra	$24, $16, 16
	move	$16, $24
	blt	$16, 4, $60
	lw	$2, 212($sp)
	lw	$3, 216($sp)
	.loc	2 396
 # 394	        func_800565D0((struct S_571D0_0 *) m, (struct S_571D0_0 *) &c[i], (struct S_571D0_0 *) &c[i]);
 # 395	    }
 # 396	    c[0].x += arg1->x;
	l.s	$f6, 84($sp)
	l.s	$f8, 0($2)
	add.s	$f10, $f6, $f8
	s.s	$f10, 84($sp)
	.loc	2 397
 # 397	    c[0].y += arg1->y;
	l.s	$f18, 88($sp)
	l.s	$f4, 4($2)
	add.s	$f6, $f18, $f4
	s.s	$f6, 88($sp)
	.loc	2 398
 # 398	    c[0].z += arg1->z;
	l.s	$f8, 92($sp)
	l.s	$f10, 8($2)
	add.s	$f18, $f8, $f10
	s.s	$f18, 92($sp)
	.loc	2 399
 # 399	    c[1].x += arg2->x;
	l.s	$f4, 96($sp)
	l.s	$f6, 0($3)
	add.s	$f8, $f4, $f6
	s.s	$f8, 96($sp)
	.loc	2 400
 # 400	    c[1].y += arg2->y;
	l.s	$f10, 100($sp)
	l.s	$f18, 4($3)
	add.s	$f4, $f10, $f18
	s.s	$f4, 100($sp)
	.loc	2 401
 # 401	    c[1].z += arg2->z;
	l.s	$f6, 104($sp)
	l.s	$f8, 8($3)
	add.s	$f10, $f6, $f8
	s.s	$f10, 104($sp)
	.loc	2 402
 # 402	    c[2].x += arg2->x;
	l.s	$f18, 108($sp)
	l.s	$f4, 0($3)
	add.s	$f6, $f18, $f4
	s.s	$f6, 108($sp)
	.loc	2 403
 # 403	    c[2].y += arg2->y;
	l.s	$f8, 112($sp)
	l.s	$f10, 4($3)
	add.s	$f18, $f8, $f10
	s.s	$f18, 112($sp)
	.loc	2 404
 # 404	    c[2].z += arg2->z;
	l.s	$f4, 116($sp)
	l.s	$f6, 8($3)
	add.s	$f8, $f4, $f6
	s.s	$f8, 116($sp)
	.loc	2 405
 # 405	    c[3].x += arg1->x;
	l.s	$f10, 120($sp)
	l.s	$f18, 0($2)
	add.s	$f4, $f10, $f18
	s.s	$f4, 120($sp)
	.loc	2 406
 # 406	    c[3].y += arg1->y;
	l.s	$f6, 124($sp)
	l.s	$f8, 4($2)
	add.s	$f10, $f6, $f8
	s.s	$f10, 124($sp)
	.loc	2 407
 # 407	    c[3].z += arg1->z;
	l.s	$f18, 128($sp)
	l.s	$f4, 8($2)
	add.s	$f6, $f18, $f4
	s.s	$f6, 128($sp)
	.loc	2 408
 # 408	    if (arg7) {
	lbu	$25, 239($sp)
	beq	$25, 0, $61
	l.s	$f0, 228($sp)
	l.s	$f14, 224($sp)
	li.s	$f16, 1.0
	.loc	2 408
	.loc	2 409
 # 409	        a = 1.0f - arg4 / arg5;
	div.s	$f8, $f14, $f0
	sub.s	$f2, $f16, $f8
	.loc	2 410
 # 410	        b = 1.0f - (arg4 + 1.0f) / arg5;
	add.s	$f10, $f14, $f16
	div.s	$f18, $f10, $f0
	sub.s	$f12, $f16, $f18
	b	$62
$61:
	.loc	2 411
 # 411	    } else {
	.loc	2 412
 # 412	        b = 1.0f;
	li.s	$f12, 1.0
	.loc	2 413
 # 413	        a = 0.0f;
	mov.s	$f2, $f20
	l.s	$f14, 224($sp)
$62:
	.loc	2 415
 # 414	    }
 # 415	    if (arg4 != 0.0f) {
	c.eq.s	$f14, $f20
	bc1t	$63
	.loc	2 415
	.loc	2 416
 # 416	        memcpy(arg0, arg0 - 3, sizeof(Vtx));
	move	$4, $17
	addu	$5, $17, -48
	li	$6, 16
	s.s	$f2, 200($sp)
	s.s	$f12, 196($sp)
	.livereg	0x0E00000E,0x00000000
	jal	memcpy
	l.s	$f2, 200($sp)
	l.s	$f12, 196($sp)
	l.s	$f14, 224($sp)
	.loc	2 417
 # 417	        memcpy(arg0 + 3, arg0 - 2, sizeof(Vtx));
	addu	$4, $17, 48
	addu	$5, $17, -32
	li	$6, 16
	.livereg	0x0E00000E,0x00000000
	jal	memcpy
	l.s	$f2, 200($sp)
	l.s	$f12, 196($sp)
	l.s	$f14, 224($sp)
$63:
	.loc	2 419
 # 418	    }
 # 419	    for (i = 0; i < 4; i++, arg0++) {
	move	$16, $0
	li.s	$f0, 32.0
	li	$4, 3
	lh	$3, 234($sp)
$64:
	.loc	2 419
	.loc	2 420
 # 420	        if (i == 0 || i == 3) {
	beq	$16, 0, $65
	bne	$16, $4, $69
$65:
	.loc	2 420
	.loc	2 421
 # 421	            if (arg4 != 0.0f) {
	c.eq.s	$f14, $f20
	bc1f	$74
	.loc	2 421
	.loc	2 422
 # 422	                continue;
	.loc	2 424
 # 423	            }
 # 424	            arg0->v.tc[1] = 32.0f * a * 32.0f;
	mul.s	$f4, $f0, $f2
	mul.s	$f6, $f4, $f0
	trunc.w.s	$f8, $f6, $8
	mfc1	$9, $f8
	sh	$9, 10($17)
	.loc	2 425
 # 425	            arg0->v.cn[3] = (arg6 < 0) ? ((arg6 < 0) ? -arg6 : arg6) : arg6 * a;
	bge	$3, 0, $68
	bge	$3, 0, $66
	negu	$2, $3
	b	$67
$66:
	move	$2, $3
$67:
	mtc1	$2, $f10
	cvt.s.w	$f18, $f10
	cfc1	$10, $31
	li	$11, 1
	ctc1	$11, $31
	cvt.w.s	$f4, $f18
	cfc1	$11, $31
	.set	 noat
	and	$1, $11, 4
	and	$11, $11, 120
	.set	 at
	beq	$11, 0, $76
	li.s	$f4, 2147483648.0
	sub.s	$f4, $f18, $f4
	li	$11, 1
	ctc1	$11, $31
	cvt.w.s	$f4, $f4
	cfc1	$11, $31
	.set	 noat
	and	$1, $11, 4
	and	$11, $11, 120
	.set	 at
	bne	$11, 0, $77
	.set	 noat
	mfc1	$11, $f4
	li	$1, -2147483648
	or	$11, $11, $1
	.set	 at
	b	$75
$77:
	li	$11, -1
	b	$75
$76:
	mfc1	$11, $f4
	blt	$11, 0, $77
$75:
	ctc1	$10, $31
	sb	$11, 15($17)
	b	$73
$68:
	mtc1	$3, $f6
	cvt.s.w	$f8, $f6
	mul.s	$f10, $f8, $f2
	cfc1	$12, $31
	li	$13, 1
	ctc1	$13, $31
	cvt.w.s	$f18, $f10
	cfc1	$13, $31
	.set	 noat
	and	$1, $13, 4
	and	$13, $13, 120
	.set	 at
	beq	$13, 0, $79
	li.s	$f18, 2147483648.0
	sub.s	$f18, $f10, $f18
	li	$13, 1
	ctc1	$13, $31
	cvt.w.s	$f18, $f18
	cfc1	$13, $31
	.set	 noat
	and	$1, $13, 4
	and	$13, $13, 120
	.set	 at
	bne	$13, 0, $80
	.set	 noat
	mfc1	$13, $f18
	li	$1, -2147483648
	or	$13, $13, $1
	.set	 at
	b	$78
$80:
	li	$13, -1
	b	$78
$79:
	mfc1	$13, $f18
	blt	$13, 0, $80
$78:
	ctc1	$12, $31
	sb	$13, 15($17)
	b	$73
$69:
	.loc	2 426
 # 426	        } else {
	.loc	2 427
 # 427	            arg0->v.tc[1] = 32.0f * b * 32.0f;
	mul.s	$f4, $f0, $f12
	mul.s	$f6, $f4, $f0
	trunc.w.s	$f8, $f6, $14
	mfc1	$15, $f8
	sh	$15, 10($17)
	.loc	2 428
 # 428	            arg0->v.cn[3] = (arg6 < 0) ? ((arg6 < 0) ? -arg6 : arg6) : arg6 * b;
	bge	$3, 0, $72
	bge	$3, 0, $70
	negu	$2, $3
	b	$71
$70:
	move	$2, $3
$71:
	mtc1	$2, $f10
	cvt.s.w	$f18, $f10
	cfc1	$24, $31
	li	$25, 1
	ctc1	$25, $31
	cvt.w.s	$f4, $f18
	cfc1	$25, $31
	.set	 noat
	and	$1, $25, 4
	and	$25, $25, 120
	.set	 at
	beq	$25, 0, $82
	li.s	$f4, 2147483648.0
	sub.s	$f4, $f18, $f4
	li	$25, 1
	ctc1	$25, $31
	cvt.w.s	$f4, $f4
	cfc1	$25, $31
	.set	 noat
	and	$1, $25, 4
	and	$25, $25, 120
	.set	 at
	bne	$25, 0, $83
	.set	 noat
	mfc1	$25, $f4
	li	$1, -2147483648
	or	$25, $25, $1
	.set	 at
	b	$81
$83:
	li	$25, -1
	b	$81
$82:
	mfc1	$25, $f4
	blt	$25, 0, $83
$81:
	ctc1	$24, $31
	sb	$25, 15($17)
	b	$73
$72:
	mtc1	$3, $f6
	cvt.s.w	$f8, $f6
	mul.s	$f10, $f8, $f12
	cfc1	$8, $31
	li	$9, 1
	ctc1	$9, $31
	cvt.w.s	$f18, $f10
	cfc1	$9, $31
	.set	 noat
	and	$1, $9, 4
	and	$9, $9, 120
	.set	 at
	beq	$9, 0, $85
	li.s	$f18, 2147483648.0
	sub.s	$f18, $f10, $f18
	li	$9, 1
	ctc1	$9, $31
	cvt.w.s	$f18, $f18
	cfc1	$9, $31
	.set	 noat
	and	$1, $9, 4
	and	$9, $9, 120
	.set	 at
	bne	$9, 0, $86
	.set	 noat
	mfc1	$9, $f18
	li	$1, -2147483648
	or	$9, $9, $1
	.set	 at
	b	$84
$86:
	li	$9, -1
	b	$84
$85:
	mfc1	$9, $f18
	blt	$9, 0, $86
$84:
	ctc1	$8, $31
	sb	$9, 15($17)
$73:
	.loc	2 430
 # 429	        }
 # 430	        arg0->v.ob[0] = c[i].x;
	.noalias	$19,$gp
	.noalias	$5,$gp
	mul	$10, $16, $20
	addu	$5, $19, $10
	l.s	$f4, 0($5)
	trunc.w.s	$f6, $f4, $11
	mfc1	$12, $f6
	sh	$12, 0($17)
	.loc	2 431
 # 431	        arg0->v.ob[1] = c[i].y;
	l.s	$f8, 4($5)
	trunc.w.s	$f10, $f8, $13
	mfc1	$14, $f10
	sh	$14, 2($17)
	.loc	2 432
 # 432	        arg0->v.ob[2] = c[i].z;
	l.s	$f18, 8($5)
	trunc.w.s	$f4, $f18, $15
	mfc1	$24, $f4
	sh	$24, 4($17)
	.loc	2 419
 # 419	    for (i = 0; i < 4; i++, arg0++) {
	.alias	$5,$gp
$74:
	addu	$16, $16, 1
	sll	$25, $16, 16
	move	$16, $25
	sra	$8, $16, 16
	move	$16, $8
	addu	$17, $17, 16
	blt	$16, 4, $64
	.alias	$19,$gp
	.loc	2 434
 # 434	}
	.livereg	0x0000FF0E,0x00000FFF
	l.d	$f20, 24($sp)
	lw	$16, 32($sp)
	lw	$17, 36($sp)
	lw	$18, 40($sp)
	lw	$19, 44($sp)
	lw	$20, 48($sp)
	lw	$31, 52($sp)
	addu	$sp, 208
	j	$31
	.end	func_80045344
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_800458EC
	.loc	2 436
 # 435	
 # 436	void func_800458EC(Vtx *arg0, Vec3 *arg1, Vec3 *arg2, f32 arg3, f32 arg4, f32 arg5, s16 arg6, Vec3 *arg7) {
	.ent	func_800458EC 2
func_800458EC:
	.option	O2
	subu	$sp, 208
	sw	$31, 52($sp)
	sw	$21, 48($sp)
	sw	$20, 44($sp)
	sw	$19, 40($sp)
	sw	$18, 36($sp)
	sw	$17, 32($sp)
	sw	$16, 28($sp)
	s.d	$f20, 16($sp)
	.mask	0x803F0000, -156
	.fmask	0x00300000, -192
	.frame	$sp, 208, $31
	move	$16, $4
	move	$19, $5
	sw	$6, 216($sp)
	sw	$7, 220($sp)
	addu	$18, $sp, 132
	li.s	$f0, 0.0
	li.s	$f20, 1.0
	.loc	2 436
	.loc	2 444
 # 444	    c[0].x = 0.0f;
	s.s	$f0, 84($sp)
	.loc	2 445
 # 445	    c[0].y = 0.0f;
	s.s	$f0, 88($sp)
	.loc	2 446
 # 446	    c[0].z = 0.0f;
	s.s	$f0, 92($sp)
	.loc	2 447
 # 447	    c[1].x = 0.0f;
	s.s	$f0, 96($sp)
	.loc	2 448
 # 448	    c[1].y = 1.0f;
	s.s	$f20, 100($sp)
	.loc	2 449
 # 449	    c[1].z = 0.0f;
	s.s	$f0, 104($sp)
	.loc	2 450
 # 450	    c[2].x = 0.0f;
	s.s	$f0, 108($sp)
	.loc	2 451
 # 451	    c[2].y = 1.0f;
	s.s	$f20, 112($sp)
	.loc	2 452
 # 452	    c[2].z = 0.0f;
	s.s	$f0, 116($sp)
	.loc	2 453
 # 453	    c[3].x = 0.0f;
	s.s	$f0, 120($sp)
	.loc	2 454
 # 454	    c[3].y = 0.0f;
	s.s	$f0, 124($sp)
	.loc	2 455
 # 455	    c[3].z = 0.0f;
	s.s	$f0, 128($sp)
	.loc	2 456
 # 456	    d.x = arg1[0].x - arg1[1].x;
	l.s	$f4, 0($19)
	l.s	$f6, 12($19)
	sub.s	$f8, $f4, $f6
	s.s	$f8, 72($sp)
	.loc	2 457
 # 457	    d.y = arg1[0].y - arg1[1].y;
	l.s	$f10, 4($19)
	l.s	$f16, 16($19)
	sub.s	$f18, $f10, $f16
	s.s	$f18, 76($sp)
	.loc	2 458
 # 458	    func_80055FE0(m);
	move	$4, $18
	.livereg	0x0800000E,0x00000000
	jal	func_80055FE0
	.loc	2 459
 # 459	    func_800228C4(m, func_800565A4(d.x, -d.y));
	l.s	$f12, 72($sp)
	l.s	$f14, 76($sp)
	neg.s	$f14, $f14
	.livereg	0x0000000E,0x000A0000
	jal	func_800565A4
	move	$4, $18
	mfc1	$5, $f0
	.livereg	0x0C00000E,0x00000000
	jal	func_800228C4
	.loc	2 460
 # 460	    for (i = 0; i < 4; i++) {
	move	$17, $0
	li	$21, 12
	addu	$20, $sp, 84
$87:
	.loc	2 460
	.loc	2 461
 # 461	        func_800565D0((struct S_571D0_0 *) m, (struct S_571D0_0 *) &c[i], (struct S_571D0_0 *) &c[i]);
	move	$4, $18
	mul	$14, $17, $21
	addu	$5, $20, $14
	move	$6, $5
	.livereg	0x0E00000E,0x00000000
	jal	func_800565D0
	.loc	2 460
 # 460	    for (i = 0; i < 4; i++) {
	addu	$17, $17, 1
	sll	$15, $17, 16
	move	$17, $15
	sra	$24, $17, 16
	move	$17, $24
	blt	$17, 4, $87
	lw	$2, 216($sp)
	l.s	$f0, 228($sp)
	l.s	$f2, 224($sp)
	.loc	2 463
 # 461	        func_800565D0((struct S_571D0_0 *) m, (struct S_571D0_0 *) &c[i], (struct S_571D0_0 *) &c[i]);
 # 462	    }
 # 463	    c[0].x += arg1[0].x;
	l.s	$f4, 84($sp)
	l.s	$f6, 0($19)
	add.s	$f8, $f4, $f6
	s.s	$f8, 84($sp)
	.loc	2 464
 # 464	    c[0].y += arg1[0].y;
	l.s	$f10, 88($sp)
	l.s	$f16, 4($19)
	add.s	$f18, $f10, $f16
	s.s	$f18, 88($sp)
	.loc	2 465
 # 465	    c[0].z += arg1[0].z;
	l.s	$f4, 92($sp)
	l.s	$f6, 8($19)
	add.s	$f8, $f4, $f6
	s.s	$f8, 92($sp)
	.loc	2 466
 # 466	    c[1].x += arg1[1].x;
	l.s	$f10, 96($sp)
	l.s	$f16, 12($19)
	add.s	$f18, $f10, $f16
	s.s	$f18, 96($sp)
	.loc	2 467
 # 467	    c[1].y += arg1[1].y;
	l.s	$f4, 100($sp)
	l.s	$f6, 16($19)
	add.s	$f8, $f4, $f6
	s.s	$f8, 100($sp)
	.loc	2 468
 # 468	    c[1].z += arg1[1].z;
	l.s	$f10, 104($sp)
	l.s	$f16, 20($19)
	add.s	$f18, $f10, $f16
	s.s	$f18, 104($sp)
	.loc	2 469
 # 469	    c[2].x += arg2[1].x;
	l.s	$f4, 108($sp)
	l.s	$f6, 12($2)
	add.s	$f8, $f4, $f6
	s.s	$f8, 108($sp)
	.loc	2 470
 # 470	    c[2].y += arg2[1].y;
	l.s	$f10, 112($sp)
	l.s	$f16, 16($2)
	add.s	$f18, $f10, $f16
	s.s	$f18, 112($sp)
	.loc	2 471
 # 471	    c[2].z += arg2[1].z;
	l.s	$f4, 116($sp)
	l.s	$f6, 20($2)
	add.s	$f8, $f4, $f6
	s.s	$f8, 116($sp)
	.loc	2 472
 # 472	    c[3].x += arg2[0].x;
	l.s	$f10, 120($sp)
	l.s	$f16, 0($2)
	add.s	$f18, $f10, $f16
	s.s	$f18, 120($sp)
	.loc	2 473
 # 473	    c[3].y += arg2[0].y;
	l.s	$f4, 124($sp)
	l.s	$f6, 4($2)
	add.s	$f8, $f4, $f6
	s.s	$f8, 124($sp)
	.loc	2 474
 # 474	    c[3].z += arg2[0].z;
	l.s	$f10, 128($sp)
	l.s	$f16, 8($2)
	add.s	$f18, $f10, $f16
	s.s	$f18, 128($sp)
	.loc	2 475
 # 475	    a = arg4 / arg5;
	div.s	$f12, $f2, $f0
	.loc	2 476
 # 476	    b = (arg4 + 1.0f) / arg5;
	add.s	$f4, $f2, $f20
	div.s	$f14, $f4, $f0
	.loc	2 477
 # 477	    if (arg4 > 1.0f) {
	c.lt.s	$f20, $f2
	bc1f	$88
	.loc	2 477
	.loc	2 478
 # 478	        memcpy(arg0, arg0 - 1, sizeof(Vtx));
	move	$4, $16
	addu	$5, $16, -16
	li	$6, 16
	s.s	$f12, 200($sp)
	s.s	$f14, 196($sp)
	.livereg	0x0E00000E,0x00000000
	jal	memcpy
	l.s	$f2, 224($sp)
	l.s	$f12, 200($sp)
	l.s	$f14, 196($sp)
	.loc	2 479
 # 479	        memcpy(arg0 + 1, arg0 - 2, sizeof(Vtx));
	addu	$4, $16, 16
	addu	$5, $16, -32
	li	$6, 16
	.livereg	0x0E00000E,0x00000000
	jal	memcpy
	l.s	$f2, 224($sp)
	l.s	$f12, 200($sp)
	l.s	$f14, 196($sp)
$88:
	.loc	2 481
 # 480	    }
 # 481	    for (i = 0; i < 4; i++, arg0++) {
	move	$17, $0
	lw	$4, 236($sp)
	lh	$3, 234($sp)
$89:
	.loc	2 481
	.loc	2 482
 # 482	        if (i < 2) {
	addu	$6, $16, 16
	bge	$17, 2, $93
	.loc	2 482
	.loc	2 483
 # 483	            if (arg4 > 1.0f) {
	c.lt.s	$f20, $f2
	bc1t	$98
	.loc	2 483
	.loc	2 484
 # 484	                continue;
	.loc	2 486
 # 485	            }
 # 486	            arg0->v.cn[3] = (arg6 < 0) ? ((arg6 < 0) ? -arg6 : arg6) : arg6 - a * arg6;
	bge	$3, 0, $92
	bge	$3, 0, $90
	negu	$2, $3
	b	$91
$90:
	move	$2, $3
$91:
	mtc1	$2, $f6
	cvt.s.w	$f8, $f6
	cfc1	$25, $31
	li	$8, 1
	ctc1	$8, $31
	cvt.w.s	$f10, $f8
	cfc1	$8, $31
	.set	 noat
	and	$1, $8, 4
	and	$8, $8, 120
	.set	 at
	beq	$8, 0, $100
	li.s	$f10, 2147483648.0
	sub.s	$f10, $f8, $f10
	li	$8, 1
	ctc1	$8, $31
	cvt.w.s	$f10, $f10
	cfc1	$8, $31
	.set	 noat
	and	$1, $8, 4
	and	$8, $8, 120
	.set	 at
	bne	$8, 0, $101
	.set	 noat
	mfc1	$8, $f10
	li	$1, -2147483648
	or	$8, $8, $1
	.set	 at
	b	$99
$101:
	li	$8, -1
	b	$99
$100:
	mfc1	$8, $f10
	blt	$8, 0, $101
$99:
	ctc1	$25, $31
	sb	$8, 15($16)
	b	$97
$92:
	mtc1	$3, $f16
	cvt.s.w	$f0, $f16
	mul.s	$f18, $f12, $f0
	sub.s	$f4, $f0, $f18
	cfc1	$9, $31
	li	$10, 1
	ctc1	$10, $31
	cvt.w.s	$f6, $f4
	cfc1	$10, $31
	.set	 noat
	and	$1, $10, 4
	and	$10, $10, 120
	.set	 at
	beq	$10, 0, $103
	li.s	$f6, 2147483648.0
	sub.s	$f6, $f4, $f6
	li	$10, 1
	ctc1	$10, $31
	cvt.w.s	$f6, $f6
	cfc1	$10, $31
	.set	 noat
	and	$1, $10, 4
	and	$10, $10, 120
	.set	 at
	bne	$10, 0, $104
	.set	 noat
	mfc1	$10, $f6
	li	$1, -2147483648
	or	$10, $10, $1
	.set	 at
	b	$102
$104:
	li	$10, -1
	b	$102
$103:
	mfc1	$10, $f6
	blt	$10, 0, $104
$102:
	ctc1	$9, $31
	sb	$10, 15($16)
	b	$97
$93:
	.loc	2 487
 # 487	        } else {
	.loc	2 488
 # 488	            arg0->v.cn[3] = (arg6 < 0) ? ((arg6 < 0) ? -arg6 : arg6) : arg6 - b * arg6;
	bge	$3, 0, $96
	bge	$3, 0, $94
	negu	$2, $3
	b	$95
$94:
	move	$2, $3
$95:
	mtc1	$2, $f8
	cvt.s.w	$f10, $f8
	cfc1	$11, $31
	li	$12, 1
	ctc1	$12, $31
	cvt.w.s	$f16, $f10
	cfc1	$12, $31
	.set	 noat
	and	$1, $12, 4
	and	$12, $12, 120
	.set	 at
	beq	$12, 0, $106
	li.s	$f16, 2147483648.0
	sub.s	$f16, $f10, $f16
	li	$12, 1
	ctc1	$12, $31
	cvt.w.s	$f16, $f16
	cfc1	$12, $31
	.set	 noat
	and	$1, $12, 4
	and	$12, $12, 120
	.set	 at
	bne	$12, 0, $107
	.set	 noat
	mfc1	$12, $f16
	li	$1, -2147483648
	or	$12, $12, $1
	.set	 at
	b	$105
$107:
	li	$12, -1
	b	$105
$106:
	mfc1	$12, $f16
	blt	$12, 0, $107
$105:
	ctc1	$11, $31
	sb	$12, 15($16)
	b	$97
$96:
	mtc1	$3, $f18
	cvt.s.w	$f0, $f18
	mul.s	$f4, $f14, $f0
	sub.s	$f6, $f0, $f4
	cfc1	$13, $31
	li	$14, 1
	ctc1	$14, $31
	cvt.w.s	$f8, $f6
	cfc1	$14, $31
	.set	 noat
	and	$1, $14, 4
	and	$14, $14, 120
	.set	 at
	beq	$14, 0, $109
	li.s	$f8, 2147483648.0
	sub.s	$f8, $f6, $f8
	li	$14, 1
	ctc1	$14, $31
	cvt.w.s	$f8, $f8
	cfc1	$14, $31
	.set	 noat
	and	$1, $14, 4
	and	$14, $14, 120
	.set	 at
	bne	$14, 0, $110
	.set	 noat
	mfc1	$14, $f8
	li	$1, -2147483648
	or	$14, $14, $1
	.set	 at
	b	$108
$110:
	li	$14, -1
	b	$108
$109:
	mfc1	$14, $f8
	blt	$14, 0, $110
$108:
	ctc1	$13, $31
	sb	$14, 15($16)
$97:
	.loc	2 490
 # 489	        }
 # 490	        arg0->v.ob[0] = c[i].x;
	.noalias	$20,$gp
	.noalias	$5,$gp
	mul	$15, $17, $21
	addu	$5, $20, $15
	l.s	$f10, 0($5)
	trunc.w.s	$f16, $f10, $24
	mfc1	$25, $f16
	sh	$25, 0($16)
	.loc	2 491
 # 491	        arg0->v.ob[1] = c[i].y;
	l.s	$f18, 4($5)
	trunc.w.s	$f4, $f18, $8
	mfc1	$9, $f4
	sh	$9, 2($16)
	.loc	2 492
 # 492	        arg0->v.ob[2] = c[i].z;
	l.s	$f6, 8($5)
	trunc.w.s	$f8, $f6, $10
	mfc1	$11, $f8
	sh	$11, 4($16)
	.loc	2 493
 # 493	        arg0->v.cn[0] = (s32) arg7->x;
	l.s	$f10, 0($4)
	trunc.w.s	$f16, $f10, $12
	mfc1	$13, $f16
	sb	$13, 12($16)
	.loc	2 494
 # 494	        arg0->v.cn[1] = (s32) arg7->y;
	l.s	$f18, 4($4)
	trunc.w.s	$f4, $f18, $14
	mfc1	$15, $f4
	sb	$15, 13($16)
	.loc	2 495
 # 495	        arg0->v.cn[2] = (s32) arg7->z;
	l.s	$f6, 8($4)
	trunc.w.s	$f8, $f6, $24
	mfc1	$25, $f8
	sb	$25, 14($16)
	.loc	2 481
 # 481	    for (i = 0; i < 4; i++, arg0++) {
	.alias	$5,$gp
$98:
	addu	$17, $17, 1
	sll	$8, $17, 16
	move	$17, $8
	sra	$9, $17, 16
	move	$17, $9
	move	$16, $6
	blt	$17, 4, $89
	.alias	$20,$gp
	.loc	2 497
 # 497	}
	.livereg	0x0000FF0E,0x00000FFF
	l.d	$f20, 16($sp)
	lw	$16, 28($sp)
	lw	$17, 32($sp)
	lw	$18, 36($sp)
	lw	$19, 40($sp)
	lw	$20, 44($sp)
	lw	$21, 48($sp)
	lw	$31, 52($sp)
	addu	$sp, 208
	j	$31
	.end	func_800458EC
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80045E70
	.loc	2 499
 # 498	
 # 499	void func_80045E70(struct S_483C0_0 *arg0) {
	.ent	func_80045E70 2
func_80045E70:
	.option	O2
	.frame	$sp, 0, $31
	.loc	2 499
	.loc	2 500
 # 500	    arg0->unk20 = arg0->unk14;
	.set	 noat
	lw	$1, 20($4)
	sw	$1, 32($4)
	lw	$24, 24($4)
	sw	$24, 36($4)
	lw	$1, 28($4)
	sw	$1, 40($4)
	.set	 at
	.loc	2 501
 # 501	    arg0->unk14.x += arg0->unk2C.x; arg0->unk14.y += arg0->unk2C.y; arg0->unk14.z += arg0->unk2C.z;
	l.s	$f4, 20($4)
	l.s	$f6, 44($4)
	add.s	$f8, $f4, $f6
	s.s	$f8, 20($4)
	.loc	2 501
	l.s	$f10, 24($4)
	l.s	$f16, 48($4)
	add.s	$f18, $f10, $f16
	s.s	$f18, 24($4)
	.loc	2 501
	l.s	$f4, 28($4)
	l.s	$f6, 52($4)
	add.s	$f8, $f4, $f6
	s.s	$f8, 28($4)
	.loc	2 502
 # 502	}
	.livereg	0x0000FF0E,0x00000FFF
	j	$31
	.end	func_80045E70
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80045EBC
	.loc	2 504
 # 503	
 # 504	void func_80045EBC(struct S_483C0_0 *arg0, Vec3 *arg1, f32 arg2) {
	.ent	func_80045EBC 2
func_80045EBC:
	.option	O2
	subu	$sp, 24
	sw	$31, 20($sp)
	.mask	0x80000000, -4
	.frame	$sp, 24, $31
	sw	$4, 24($sp)
	sw	$6, 32($sp)
	.loc	2 504
	.loc	2 505
 # 505	    f32 d = func_800565A4(arg1->x, -arg1->y) - arg0->unk44.z;
	l.s	$f12, 0($5)
	l.s	$f14, 4($5)
	neg.s	$f14, $f14
	.livereg	0x0000000E,0x000A0000
	jal	func_800565A4
	lw	$3, 24($sp)
	li.s	$f12, 180.0
	l.s	$f16, 32($sp)
	l.s	$f14, 76($3)
	sub.s	$f2, $f0, $f14
	.loc	2 507
 # 506	
 # 507	    while (d > 180.0f) {
	c.lt.s	$f12, $f2
	bc1f	$112
	li.s	$f0, 360.0
$111:
	.loc	2 507
	.loc	2 508
 # 508	        d -= 360.0f;
	sub.s	$f2, $f2, $f0
	c.lt.s	$f12, $f2
	bc1t	$111
$112:
	li.s	$f0, 360.0
	li.s	$f12, -1.8000000000000000e+02
	.loc	2 510
 # 509	    }
 # 510	    while (d < -180.0f) {
	c.lt.s	$f2, $f12
	bc1f	$114
$113:
	.loc	2 510
	.loc	2 511
 # 511	        d += 360.0f;
	add.s	$f2, $f2, $f0
	c.lt.s	$f2, $f12
	bc1t	$113
$114:
	li.s	$f12, 0.0
	.loc	2 513
 # 512	    }
 # 513	    if (((d < 0.0f) ? -d : d) > arg2) {
	c.lt.s	$f2, $f12
	bc1f	$115
	neg.s	$f0, $f2
	b	$116
$115:
	mov.s	$f0, $f2
$116:
	c.lt.s	$f16, $f0
	bc1f	$119
	.loc	2 513
	.loc	2 514
 # 514	        d = ((d < 0.0f) ? -1 : 1) * arg2;
	c.lt.s	$f2, $f12
	bc1f	$117
	li	$2, -1
	b	$118
$117:
	li	$2, 1
$118:
	mtc1	$2, $f4
	cvt.s.w	$f6, $f4
	mul.s	$f2, $f6, $f16
$119:
	.loc	2 516
 # 515	    }
 # 516	    arg0->unk44.z += d;
	add.s	$f8, $f14, $f2
	s.s	$f8, 76($3)
	.loc	2 517
 # 517	}
	.livereg	0x0000FF0E,0x00000FFF
	lw	$31, 20($sp)
	addu	$sp, 24
	j	$31
	.end	func_80045EBC
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80045FD4
	.loc	2 519
 # 518	
 # 519	void func_80045FD4(struct S_483C0_0 *arg0) {
	.ent	func_80045FD4 2
func_80045FD4:
	.option	O2
	subu	$sp, 56
	sw	$31, 20($sp)
	.mask	0x80000000, -36
	.frame	$sp, 56, $31
	move	$7, $4
	.loc	2 519
	.loc	2 523
 # 520	    Vec3 target;
 # 521	    Vec3 dir;
 # 522	
 # 523	    arg0->unk74 -= 2.0f;
	l.s	$f4, 116($7)
	li.s	$f6, 2.0
	sub.s	$f8, $f4, $f6
	s.s	$f8, 116($7)
	.loc	2 524
 # 524	    if (arg0->unk74 < -60.0f) {
	l.s	$f0, 116($7)
	li.s	$f10, -6.0000000000000000e+01
	c.lt.s	$f0, $f10
	bc1f	$120
	.loc	2 524
	.loc	2 525
 # 525	        arg0->unk84 &= ~0x10;
	lw	$14, 132($7)
	and	$15, $14, -17
	sw	$15, 132($7)
	b	$121
$120:
	.loc	2 526
 # 526	    } else if (arg0->unk74 > 0.0f) {
	li.s	$f16, 0.0
	c.lt.s	$f16, $f0
	bc1t	$127
	.loc	2 526
	.loc	2 527
 # 527	        return;
$121:
	.loc	2 529
 # 528	    }
 # 529	    if (arg0->unk84 & 4) {
	lw	$2, 132($7)
	and	$24, $2, 4
	beq	$24, 0, $122
	.loc	2 529
	.loc	2 530
 # 530	        target = *func_80042788();
	sw	$7, 56($sp)
	.livereg	0x0000000E,0x00000000
	jal	func_80042788
	lw	$7, 56($sp)
	addu	$25, $sp, 44
	.set	 noat
	lw	$1, 0($2)
	sw	$1, 0($25)
	lw	$10, 4($2)
	sw	$10, 4($25)
	lw	$1, 8($2)
	sw	$1, 8($25)
	.set	 at
	.loc	2 531
 # 531	        arg0->unk78 = target.z;
	l.s	$f18, 52($sp)
	s.s	$f18, 120($7)
	b	$126
$122:
	.loc	2 532
 # 532	    } else if (arg0->unk84 & 0x20000) {
	and	$11, $2, 131072
	beq	$11, 0, $123
	.loc	2 532
	.loc	2 533
 # 533	        arg0->unk78 = 200.0f;
	li.s	$f4, 200.0
	s.s	$f4, 120($7)
	.loc	2 534
 # 534	        return;
	b	$127
$123:
	.loc	2 535
 # 535	    } else {
	.loc	2 536
 # 536	        if (arg0->unk93 == -1 || (D_80090BF0.unk18[arg0->unk93].unk158 & 0xC0083000) != 0xC0000000) {
	lb	$3, 147($7)
	beq	$3, -1, $124
	mul	$12, $3, 848
	lw	$13, D_80090BF0+368($12)
	and	$14, $13, -1073205248
	beq	$14, -1073741824, $125
$124:
	.loc	2 536
	.loc	2 537
 # 537	            arg0->unk93 = func_8001A348(&arg0->unk14);
	addu	$4, $7, 20
	sw	$7, 56($sp)
	.livereg	0x0800000E,0x00000000
	jal	func_8001A348
	lw	$7, 56($sp)
	sb	$2, 147($7)
	lb	$3, 147($7)
$125:
	.loc	2 539
 # 538	        }
 # 539	        if (arg0->unk93 == -1) {
	beq	$3, -1, $127
	.loc	2 539
	.loc	2 540
 # 540	            return;
	.loc	2 542
 # 541	        }
 # 542	        target = D_80090BF0.unk18[arg0->unk93].unk70;
	addu	$15, $sp, 44
	mul	$24, $3, 848
	addu	$9, $24, 136
	la	$8, D_80090BF0
	addu	$25, $9, $8
	.set	 noat
	.set	 noat
	lw	$1, 0($25)
	sw	$1, 0($15)
	lw	$11, 4($25)
	sw	$11, 4($15)
	lw	$1, 8($25)
	sw	$1, 8($15)
	.set	 at
	.loc	2 543
 # 543	        arg0->unk78 = target.z;
	l.s	$f6, 52($sp)
	s.s	$f6, 120($7)
$126:
	.loc	2 545
 # 544	    }
 # 545	    dir.x = target.x - arg0->unk14.x;
	l.s	$f8, 44($sp)
	l.s	$f10, 20($7)
	sub.s	$f16, $f8, $f10
	s.s	$f16, 32($sp)
	.loc	2 546
 # 546	    dir.y = target.y - arg0->unk14.y;
	l.s	$f18, 48($sp)
	l.s	$f4, 24($7)
	sub.s	$f6, $f18, $f4
	s.s	$f6, 36($sp)
	.loc	2 547
 # 547	    dir.z = target.z - arg0->unk14.z;
	l.s	$f8, 52($sp)
	l.s	$f10, 28($7)
	sub.s	$f16, $f8, $f10
	s.s	$f16, 40($sp)
	.loc	2 548
 # 548	    func_80045EBC(arg0, &dir, 6.0f);
	move	$4, $7
	addu	$5, $sp, 32
	li.s	$6, 6.0
	.livereg	0x0E00000E,0x00000000
	jal	func_80045EBC
	.loc	2 549
 # 549	}
$127:
	.livereg	0x0000FF0E,0x00000FFF
	lw	$31, 20($sp)
	addu	$sp, 56
	j	$31
	.end	func_80045FD4
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_8004619C
	.loc	2 551
 # 550	
 # 551	void func_8004619C(struct S_483C0_0 *arg0) {
	.ent	func_8004619C 2
func_8004619C:
	.option	O2
	subu	$sp, 72
	sw	$31, 20($sp)
	.mask	0x80000000, -52
	.frame	$sp, 72, $31
	move	$7, $4
	.loc	2 551
	.loc	2 554
 # 552	    Vec3 target;
 # 553	    Vec3 dir;
 # 554	    f32 old = arg0->unk74;
	l.s	$f0, 116($7)
	mov.s	$f2, $f0
	.loc	2 558
 # 555	    s32 s0;
 # 556	    s32 s1;
 # 557	
 # 558	    arg0->unk74 -= 2;
	li.s	$f4, 2.0000000000000000e+00
	sub.s	$f6, $f0, $f4
	s.s	$f6, 116($7)
	.loc	2 559
 # 559	    if (arg0->unk74 < -60.0f) {
	l.s	$f0, 116($7)
	li.s	$f8, -6.0000000000000000e+01
	c.lt.s	$f0, $f8
	bc1f	$128
	.loc	2 559
	.loc	2 560
 # 560	        arg0->unk84 &= ~0x20;
	lw	$14, 132($7)
	and	$15, $14, -33
	sw	$15, 132($7)
	b	$130
$128:
	.loc	2 561
 # 561	    } else if (arg0->unk74 > 0.0f) {
	li.s	$f10, 0.0
	c.lt.s	$f10, $f0
	bc1f	$129
	.loc	2 561
	.loc	2 562
 # 562	        arg0->unk68 = arg0->unk6C * (arg0->unk74 / (30.0f * (2.0f / arg0->unk6C)));
	l.s	$f2, 108($7)
	li.s	$f16, 30.0
	li.s	$f18, 2.0
	div.s	$f4, $f18, $f2
	mul.s	$f6, $f16, $f4
	div.s	$f8, $f0, $f6
	mul.s	$f10, $f2, $f8
	s.s	$f10, 104($7)
	.loc	2 563
 # 563	        return;
	b	$140
$129:
	.loc	2 564
 # 564	    } else {
	.loc	2 565
 # 565	        arg0->unk68 = arg0->unk6C;
	l.s	$f18, 108($7)
	s.s	$f18, 104($7)
$130:
	li.s	$f0, 0.0000000000000000e+00
	.loc	2 567
 # 566	    }
 # 567	    s0 = (old < 0) ? -1 : 1;
	c.lt.s	$f2, $f0
	bc1f	$131
	li	$3, -1
	b	$132
$131:
	li	$3, 1
$132:
	.loc	2 568
 # 568	    s1 = (arg0->unk74 < 0) ? -1 : 1;
	l.s	$f16, 116($7)
	c.lt.s	$f16, $f0
	bc1f	$133
	li	$2, -1
	b	$134
$133:
	li	$2, 1
$134:
	.loc	2 569
 # 569	    if (s1 == s0) {
	beq	$2, $3, $140
	.loc	2 569
	.loc	2 570
 # 570	        return;
	.loc	2 572
 # 571	    }
 # 572	    if (arg0->unk84 & 4) {
	lw	$2, 132($7)
	and	$24, $2, 4
	beq	$24, 0, $135
	.loc	2 572
	.loc	2 573
 # 573	        target = *func_80042788();
	sw	$7, 72($sp)
	.livereg	0x0000000E,0x00000000
	jal	func_80042788
	lw	$7, 72($sp)
	li.s	$f0, 200.0
	addu	$25, $sp, 60
	.set	 noat
	lw	$1, 0($2)
	sw	$1, 0($25)
	lw	$10, 4($2)
	sw	$10, 4($25)
	lw	$1, 8($2)
	sw	$1, 8($25)
	.set	 at
	.loc	2 574
 # 574	        arg0->unk78 = target.z = 200.0f;
	s.s	$f0, 68($sp)
	s.s	$f0, 120($7)
	b	$139
$135:
	.loc	2 575
 # 575	    } else if (arg0->unk84 & 0x20000) {
	and	$11, $2, 131072
	beq	$11, 0, $136
	li.s	$f0, 200.0
	.loc	2 575
	.loc	2 576
 # 576	        arg0->unk78 = 200.0f;
	s.s	$f0, 120($7)
	.loc	2 577
 # 577	        return;
	b	$140
$136:
	.loc	2 578
 # 578	    } else {
	.loc	2 579
 # 579	        if (arg0->unk93 == -1 || (D_80090BF0.unk18[arg0->unk93].unk158 & 0xC0083000) != 0xC0000000) {
	lb	$3, 147($7)
	beq	$3, -1, $137
	mul	$12, $3, 848
	lw	$13, D_80090BF0+368($12)
	and	$14, $13, -1073205248
	beq	$14, -1073741824, $138
$137:
	.loc	2 579
	.loc	2 580
 # 580	            arg0->unk93 = func_8001A348(&arg0->unk14);
	addu	$4, $7, 20
	sw	$7, 72($sp)
	.livereg	0x0800000E,0x00000000
	jal	func_8001A348
	lw	$7, 72($sp)
	sb	$2, 147($7)
	lb	$3, 147($7)
$138:
	.loc	2 582
 # 581	        }
 # 582	        if (arg0->unk93 == -1) {
	beq	$3, -1, $140
	.loc	2 582
	.loc	2 583
 # 583	            return;
	.loc	2 585
 # 584	        }
 # 585	        target = D_80090BF0.unk18[arg0->unk93].unk70;
	addu	$15, $sp, 60
	mul	$24, $3, 848
	addu	$9, $24, 136
	la	$8, D_80090BF0
	addu	$25, $9, $8
	.set	 noat
	.set	 noat
	lw	$1, 0($25)
	sw	$1, 0($15)
	lw	$11, 4($25)
	sw	$11, 4($15)
	lw	$1, 8($25)
	sw	$1, 8($15)
	.set	 at
	.loc	2 586
 # 586	        arg0->unk78 = target.z;
	l.s	$f4, 68($sp)
	s.s	$f4, 120($7)
$139:
	.loc	2 588
 # 587	    }
 # 588	    dir.x = target.x - arg0->unk14.x;
	l.s	$f6, 60($sp)
	l.s	$f8, 20($7)
	sub.s	$f10, $f6, $f8
	s.s	$f10, 48($sp)
	.loc	2 589
 # 589	    dir.y = target.y - arg0->unk14.y;
	l.s	$f18, 64($sp)
	l.s	$f16, 24($7)
	sub.s	$f4, $f18, $f16
	s.s	$f4, 52($sp)
	.loc	2 590
 # 590	    dir.z = target.z - arg0->unk14.z;
	l.s	$f6, 68($sp)
	l.s	$f8, 28($7)
	sub.s	$f10, $f6, $f8
	s.s	$f10, 56($sp)
	.loc	2 591
 # 591	    func_80045EBC(arg0, &dir, 89.0f);
	move	$4, $7
	addu	$5, $sp, 48
	li.s	$6, 89.0
	.livereg	0x0E00000E,0x00000000
	jal	func_80045EBC
	.loc	2 592
 # 592	}
$140:
	.livereg	0x0000FF0E,0x00000FFF
	lw	$31, 20($sp)
	addu	$sp, 72
	j	$31
	.end	func_8004619C
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_800463EC
	.loc	2 594
 # 593	
 # 594	void func_800463EC(struct S_483C0_0 *arg0) {
	.ent	func_800463EC 2
func_800463EC:
	.option	O2
	.frame	$sp, 0, $31
	li.s	$f16, 0.0
	li.s	$f18, 2.0000000000000000e+00
	.loc	2 594
	.loc	2 599
 # 595	    f32 d;
 # 596	    f32 div;
 # 597	    f32 step;
 # 598	
 # 599	    arg0->unk44.x = 0.0f;
	s.s	$f16, 68($4)
	.loc	2 600
 # 600	    d = arg0->unk14.z - arg0->unk78;
	l.s	$f2, 28($4)
	l.s	$f4, 120($4)
	sub.s	$f0, $f2, $f4
	.loc	2 601
 # 601	    arg0->unk7C -= 2;
	l.s	$f6, 124($4)
	sub.s	$f8, $f6, $f18
	s.s	$f8, 124($4)
	.loc	2 602
 # 602	    div = (arg0->unk7C <= 0.0f) ? 2 : arg0->unk7C;
	l.s	$f12, 124($4)
	c.le.s	$f12, $f16
	bc1f	$141
	mov.s	$f14, $f18
	b	$142
$141:
	mov.s	$f14, $f12
$142:
	.loc	2 603
 # 603	    if (d != 0.0f) {
	c.eq.s	$f0, $f16
	bc1t	$148
	li.s	$f16, 0.0000000000000000e+00
	.loc	2 603
	.loc	2 604
 # 604	        step = d / div * 2;
	.loc	2 605
 # 605	        if (((step < 0) ? -step : step) < ((d < 0) ? -d : d)) {
	div.s	$f10, $f0, $f14
	mul.s	$f12, $f10, $f18
	c.lt.s	$f12, $f16
	bc1f	$143
	neg.s	$f14, $f12
	b	$144
$143:
	mov.s	$f14, $f12
$144:
	c.lt.s	$f0, $f16
	bc1f	$145
	neg.s	$f16, $f0
	b	$146
$145:
	mov.s	$f16, $f0
$146:
	c.lt.s	$f14, $f16
	bc1f	$147
	.loc	2 605
	.loc	2 606
 # 606	            arg0->unk14.z -= step;
	sub.s	$f4, $f2, $f12
	s.s	$f4, 28($4)
	.livereg	0x0000FF0E,0x00000FFF
	j	$31
$147:
	.loc	2 607
 # 607	        } else {
	.loc	2 608
 # 608	            arg0->unk14.z -= d;
	sub.s	$f6, $f2, $f0
	s.s	$f6, 28($4)
	.loc	2 611
 # 609	        }
 # 610	    }
 # 611	}
$148:
	.livereg	0x0000FF0E,0x00000FFF
	j	$31
	.end	func_800463EC
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_800464B4
	.loc	2 613
 # 612	
 # 613	void func_800464B4(struct S_483C0_0 *arg0) {
	.ent	func_800464B4 2
func_800464B4:
	.option	O2
	subu	$sp, 128
	sw	$31, 20($sp)
	.mask	0x80000000, -108
	.frame	$sp, 128, $31
	move	$7, $4
	li.s	$f14, 2.0000000000000000e+00
	li.s	$f18, 0.0
	.loc	2 613
	.loc	2 620
 # 620	    arg0->unk44.x = 0.0f;
	s.s	$f18, 68($7)
	.loc	2 621
 # 621	    d = arg0->unk14.z - arg0->unk78;
	l.s	$f16, 28($7)
	l.s	$f4, 120($7)
	sub.s	$f12, $f16, $f4
	.loc	2 622
 # 622	    arg0->unk7C -= 2;
	l.s	$f6, 124($7)
	sub.s	$f8, $f6, $f14
	s.s	$f8, 124($7)
	.loc	2 623
 # 623	    div = (arg0->unk7C < 0.0f) ? 2 : arg0->unk7C;
	l.s	$f0, 124($7)
	c.lt.s	$f0, $f18
	bc1f	$149
	mov.s	$f2, $f14
	b	$150
$149:
	mov.s	$f2, $f0
$150:
	.loc	2 624
 # 624	    if (d != 0.0f) {
	c.eq.s	$f12, $f18
	bc1t	$158
	.loc	2 624
	.loc	2 625
 # 625	        step = d / div * 2;
	.loc	2 626
 # 626	        if (((step < 0) ? -step : step) < ((d < 0) ? -d : d)) {
	div.s	$f10, $f12, $f2
	mul.s	$f0, $f10, $f14
	li.s	$f4, 0.0000000000000000e+00
	c.lt.s	$f0, $f4
	bc1f	$151
	neg.s	$f14, $f0
	b	$152
$151:
	mov.s	$f14, $f0
$152:
	li.s	$f6, 0.0000000000000000e+00
	c.lt.s	$f12, $f6
	bc1f	$153
	neg.s	$f2, $f12
	b	$154
$153:
	mov.s	$f2, $f12
$154:
	c.lt.s	$f14, $f2
	bc1f	$157
	.loc	2 626
	.loc	2 627
 # 627	            v.x = 0.0f;
	s.s	$f18, 52($sp)
	.loc	2 628
 # 628	            v.y = -((step < 0) ? -step : step) * 0.5f;
	neg.s	$f12, $f0
	li.s	$f8, 0.0000000000000000e+00
	c.lt.s	$f0, $f8
	bc1f	$155
	mov.s	$f2, $f12
	b	$156
$155:
	mov.s	$f2, $f0
$156:
	neg.s	$f10, $f2
	li.s	$f4, 0.5
	mul.s	$f6, $f10, $f4
	s.s	$f6, 56($sp)
	.loc	2 629
 # 629	            v.z = -step;
	s.s	$f12, 60($sp)
	.loc	2 630
 # 630	            func_80055FE0(m);
	addu	$4, $sp, 64
	sw	$7, 128($sp)
	.livereg	0x0800000E,0x00000000
	jal	func_80055FE0
	lw	$7, 128($sp)
	.loc	2 631
 # 631	            func_800228C4(m, arg0->unk44.z);
	addu	$4, $sp, 64
	lw	$5, 76($7)
	.livereg	0x0C00000E,0x00000000
	jal	func_800228C4
	addu	$5, $sp, 52
	lw	$7, 128($sp)
	.loc	2 632
 # 632	            func_800565D0(m, &v, &v);
	addu	$4, $sp, 64
	move	$6, $5
	.livereg	0x0E00000E,0x00000000
	jal	func_800565D0
	lw	$7, 128($sp)
	.loc	2 633
 # 633	            arg0->unk14.x += v.x;
	l.s	$f8, 20($7)
	l.s	$f10, 52($sp)
	add.s	$f4, $f8, $f10
	s.s	$f4, 20($7)
	.loc	2 634
 # 634	            arg0->unk14.y += v.y;
	l.s	$f6, 24($7)
	l.s	$f8, 56($sp)
	add.s	$f10, $f6, $f8
	s.s	$f10, 24($7)
	.loc	2 635
 # 635	            arg0->unk14.z += v.z;
	l.s	$f4, 28($7)
	l.s	$f6, 60($sp)
	add.s	$f8, $f4, $f6
	s.s	$f8, 28($7)
	b	$158
$157:
	.loc	2 636
 # 636	        } else {
	.loc	2 637
 # 637	            arg0->unk14.z -= d;
	sub.s	$f10, $f16, $f12
	s.s	$f10, 28($7)
	.loc	2 640
 # 638	        }
 # 639	    }
 # 640	}
$158:
	.livereg	0x0000FF0E,0x00000FFF
	lw	$31, 20($sp)
	addu	$sp, 128
	j	$31
	.end	func_800464B4
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80046628
	.loc	2 642
 # 641	
 # 642	void func_80046628(struct S_483C0_0 *arg0) {
	.ent	func_80046628 2
func_80046628:
	.option	O2
	.frame	$sp, 0, $31
	.loc	2 642
	.loc	2 643
 # 643	    arg0->unk84 &= ~0x100;
	lw	$14, 132($4)
	and	$15, $14, -257
	sw	$15, 132($4)
	.loc	2 644
 # 644	    arg0->unk84 |= 8;
	lw	$24, 132($4)
	or	$25, $24, 8
	sw	$25, 132($4)
	.loc	2 645
 # 645	    arg0->unk8A = (arg0->unk8A < 0) ? -arg0->unk8A : arg0->unk8A;
	lh	$2, 138($4)
	bge	$2, 0, $159
	negu	$8, $2
	sh	$8, 138($4)
	.livereg	0x0000FF0E,0x00000FFF
	j	$31
$159:
	sh	$2, 138($4)
	.loc	2 646
 # 646	}
$160:
	.livereg	0x0000FF0E,0x00000FFF
	j	$31
	.end	func_80046628
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80046660
	.loc	2 648
 # 647	
 # 648	void func_80046660(struct S_18EC0_0 *arg0, s8 arg1) {
	.ent	func_80046660 2
func_80046660:
	.option	O2
	subu	$sp, 48
	sw	$31, 44($sp)
	sw	$21, 40($sp)
	sw	$20, 36($sp)
	sw	$19, 32($sp)
	sw	$18, 28($sp)
	sw	$17, 24($sp)
	sw	$16, 20($sp)
	.mask	0x803F0000, -4
	.frame	$sp, 48, $31
	move	$19, $4
	sw	$5, 52($sp)
	sll	$18, $5, 24
	sra	$14, $18, 24
	move	$18, $14
	.loc	2 648
	.loc	2 650
 # 649	    s16 i;
 # 650	    struct S_483C0_0 *p = D_800A38E0.unk10;
	la	$16, D_800A38E0+16
	.loc	2 652
 # 651	
 # 652	    for (i = 0; i < 0x60; i++, p++) {
	move	$17, $0
	li	$21, -1
	li	$20, 131072
$161:
	.loc	2 652
	.loc	2 653
 # 653	        if ((p->unk84 & 1) && (p->unk84 & 0x100) && !(p->unk84 & 0x20000) && p->unk4 == arg0 &&
	lw	$2, 132($16)
	and	$15, $2, 1
	beq	$15, 0, $163
	and	$24, $2, 256
	beq	$24, 0, $163
	and	$25, $2, $20
	bne	$25, 0, $163
	lw	$8, 4($16)
	bne	$19, $8, $163
	beq	$18, $21, $162
	lb	$9, 142($16)
	bne	$18, $9, $163
$162:
	.loc	2 654
 # 654	            (arg1 == -1 || p->unk8E == arg1)) {
	.loc	2 655
 # 655	            func_80046628(p);
	move	$4, $16
	.livereg	0x0800000E,0x00000000
	jal	func_80046628
$163:
	.loc	2 652
 # 652	    for (i = 0; i < 0x60; i++, p++) {
	addu	$17, $17, 1
	sll	$10, $17, 16
	move	$17, $10
	sra	$11, $17, 16
	move	$17, $11
	addu	$16, $16, 188
	blt	$17, 96, $161
	.loc	2 658
 # 653	        if ((p->unk84 & 1) && (p->unk84 & 0x100) && !(p->unk84 & 0x20000) && p->unk4 == arg0 &&
 # 654	            (arg1 == -1 || p->unk8E == arg1)) {
 # 655	            func_80046628(p);
 # 656	        }
 # 657	    }
 # 658	}
	.livereg	0x0000FF0E,0x00000FFF
	lw	$16, 20($sp)
	lw	$17, 24($sp)
	lw	$18, 28($sp)
	lw	$19, 32($sp)
	lw	$20, 36($sp)
	lw	$21, 40($sp)
	lw	$31, 44($sp)
	addu	$sp, 48
	j	$31
	.end	func_80046660
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_8004672C
	.loc	2 660
 # 659	
 # 660	void func_8004672C(struct S_18EC0_0 *arg0) {
	.ent	func_8004672C 2
func_8004672C:
	.option	O2
	subu	$sp, 40
	sw	$31, 36($sp)
	sw	$19, 32($sp)
	sw	$18, 28($sp)
	sw	$17, 24($sp)
	sw	$16, 20($sp)
	.mask	0x800F0000, -4
	.frame	$sp, 40, $31
	move	$18, $4
	.loc	2 660
	.loc	2 662
 # 661	    s16 i;
 # 662	    struct S_483C0_0 *p = D_800A38E0.unk10;
	la	$16, D_800A38E0+16
	.loc	2 664
 # 663	
 # 664	    for (i = 0; i < 0x60; i++, p++) {
	move	$17, $0
	li	$19, 35
$164:
	.loc	2 664
	.loc	2 665
 # 665	        if ((p->unk84 & 1) && p->unk4 == arg0 && p->unk8E == 0x23) {
	lw	$14, 132($16)
	and	$15, $14, 1
	beq	$15, 0, $165
	lw	$24, 4($16)
	bne	$18, $24, $165
	lb	$25, 142($16)
	bne	$19, $25, $165
	.loc	2 665
	.loc	2 666
 # 666	            func_80045060(p, 0);
	move	$4, $16
	move	$5, $0
	.livereg	0x0C00000E,0x00000000
	jal	func_80045060
$165:
	.loc	2 664
 # 664	    for (i = 0; i < 0x60; i++, p++) {
	addu	$17, $17, 1
	sll	$8, $17, 16
	move	$17, $8
	sra	$9, $17, 16
	move	$17, $9
	addu	$16, $16, 188
	blt	$17, 96, $164
	.loc	2 669
 # 665	        if ((p->unk84 & 1) && p->unk4 == arg0 && p->unk8E == 0x23) {
 # 666	            func_80045060(p, 0);
 # 667	        }
 # 668	    }
 # 669	}
	.livereg	0x0000FF0E,0x00000FFF
	lw	$16, 20($sp)
	lw	$17, 24($sp)
	lw	$18, 28($sp)
	lw	$19, 32($sp)
	lw	$31, 36($sp)
	addu	$sp, 40
	j	$31
	.end	func_8004672C
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_800467C0
	.loc	2 671
 # 670	
 # 671	void func_800467C0(void) {
	.ent	func_800467C0 2
func_800467C0:
	.option	O2
	subu	$sp, 64
	sw	$31, 60($sp)
	sw	$20, 56($sp)
	sw	$19, 52($sp)
	sw	$18, 48($sp)
	sw	$17, 44($sp)
	sw	$16, 40($sp)
	s.d	$f22, 32($sp)
	s.d	$f20, 24($sp)
	.mask	0x801F0000, -4
	.fmask	0x00F00000, -32
	.frame	$sp, 64, $31
	.loc	2 671
	.loc	2 673
 # 672	    s16 i;
 # 673	    struct S_483C0_0 *p = D_800A38E0.unk10;
	la	$16, D_800A38E0+16
	.loc	2 675
 # 674	
 # 675	    for (i = 0; i < 0x60; i++, p++) {
	move	$17, $0
	li.s	$f22, 5.0
	li.s	$f20, 1.0
	li	$20, 13
	li	$19, 35
	li	$18, 67108864
$166:
	.loc	2 675
	.loc	2 676
 # 676	        if (!(p->unk84 & 0x4000000) && (p->unk84 & 4) && p->unk8E != 0x23) {
	lw	$2, 132($16)
	and	$14, $2, $18
	bne	$14, 0, $168
	and	$15, $2, 4
	beq	$15, 0, $168
	lb	$2, 142($16)
	beq	$19, $2, $168
	.loc	2 676
	.loc	2 677
 # 677	            if (p->unk8E == 0xD) {
	bne	$20, $2, $167
	.loc	2 677
	.loc	2 678
 # 678	                p->unk68 -= 5.0f;
	l.s	$f4, 104($16)
	sub.s	$f6, $f4, $f22
	s.s	$f6, 104($16)
	.loc	2 679
 # 679	                if (p->unk68 < 1.0f) {
	l.s	$f8, 104($16)
	c.lt.s	$f8, $f20
	bc1f	$168
	.loc	2 679
	.loc	2 680
 # 680	                    p->unk68 = 1.0f;
	s.s	$f20, 104($16)
	b	$168
$167:
	.loc	2 682
 # 681	                }
 # 682	            } else {
	.loc	2 683
 # 683	                func_80045060(p, 0);
	move	$4, $16
	move	$5, $0
	.livereg	0x0C00000E,0x00000000
	jal	func_80045060
	.loc	2 684
 # 684	                func_80042510(1);
	li	$4, 1
	.livereg	0x0800000E,0x00000000
	jal	func_80042510
$168:
	.loc	2 675
 # 675	    for (i = 0; i < 0x60; i++, p++) {
	addu	$17, $17, 1
	sll	$24, $17, 16
	move	$17, $24
	sra	$25, $17, 16
	move	$17, $25
	addu	$16, $16, 188
	blt	$17, 96, $166
	.loc	2 688
 # 688	}
	.livereg	0x0000FF0E,0x00000FFF
	l.d	$f20, 24($sp)
	l.d	$f22, 32($sp)
	lw	$16, 40($sp)
	lw	$17, 44($sp)
	lw	$18, 48($sp)
	lw	$19, 52($sp)
	lw	$20, 56($sp)
	lw	$31, 60($sp)
	addu	$sp, 64
	j	$31
	.end	func_800467C0
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_800468B0
	.loc	2 690
 # 689	
 # 690	void func_800468B0(void) {
	.ent	func_800468B0 2
func_800468B0:
	.option	O2
	subu	$sp, 32
	sw	$31, 28($sp)
	sw	$17, 24($sp)
	sw	$16, 20($sp)
	.mask	0x80030000, -4
	.frame	$sp, 32, $31
	.loc	2 690
	.loc	2 692
 # 691	    s16 i;
 # 692	    struct S_483C0_0 *p = D_800A38E0.unk10;
	la	$16, D_800A38E0+16
	.loc	2 694
 # 693	
 # 694	    for (i = 0; i < 0x60; i++, p++) {
	move	$17, $0
$169:
	.loc	2 694
	.loc	2 695
 # 695	        if (p->unk84 & 4) {
	lw	$14, 132($16)
	and	$15, $14, 4
	beq	$15, 0, $170
	.loc	2 695
	.loc	2 696
 # 696	            func_80045060(p, 0);
	move	$4, $16
	move	$5, $0
	.livereg	0x0C00000E,0x00000000
	jal	func_80045060
$170:
	.loc	2 694
 # 694	    for (i = 0; i < 0x60; i++, p++) {
	addu	$17, $17, 1
	sll	$24, $17, 16
	move	$17, $24
	sra	$25, $17, 16
	move	$17, $25
	addu	$16, $16, 188
	blt	$17, 96, $169
	.loc	2 699
 # 695	        if (p->unk84 & 4) {
 # 696	            func_80045060(p, 0);
 # 697	        }
 # 698	    }
 # 699	}
	.livereg	0x0000FF0E,0x00000FFF
	lw	$16, 20($sp)
	lw	$17, 24($sp)
	lw	$31, 28($sp)
	addu	$sp, 32
	j	$31
	.end	func_800468B0
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80046914
	.loc	2 701
 # 700	
 # 701	void func_80046914(struct S_18EC0_0 *arg0) {
	.ent	func_80046914 2
func_80046914:
	.option	O2
	.frame	$sp, 0, $31
	.loc	2 701
	.loc	2 703
 # 702	    s16 i;
 # 703	    struct S_483C0_0 *p = D_800A38E0.unk10;
	la	$2, D_800A38E0+16
	.loc	2 705
 # 704	
 # 705	    for (i = 0; i < 0x60; i++, p++) {
	move	$3, $0
$171:
	.loc	2 705
	.loc	2 706
 # 706	        if ((p->unk84 & 1) && p->unk4 == arg0) {
	lw	$14, 132($2)
	and	$15, $14, 1
	beq	$15, 0, $172
	lw	$24, 4($2)
	bne	$4, $24, $172
	.loc	2 706
	.loc	2 707
 # 707	            p->unk0 = NULL;
	sw	$0, 0($2)
$172:
	.loc	2 705
 # 705	    for (i = 0; i < 0x60; i++, p++) {
	addu	$3, $3, 1
	sll	$25, $3, 16
	move	$3, $25
	sra	$8, $3, 16
	move	$3, $8
	addu	$2, $2, 188
	blt	$3, 96, $171
	.loc	2 710
 # 706	        if ((p->unk84 & 1) && p->unk4 == arg0) {
 # 707	            p->unk0 = NULL;
 # 708	        }
 # 709	    }
 # 710	}
	.livereg	0x0000FF0E,0x00000FFF
	j	$31
	.end	func_80046914
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_8004695C
	.loc	2 712
 # 711	
 # 712	f32 func_8004695C(struct S_18EC0_0 *arg0) {
	.ent	func_8004695C 2
func_8004695C:
	.option	O2
	subu	$sp, 40
	sw	$31, 20($sp)
	.mask	0x80000000, -20
	.frame	$sp, 40, $31
	move	$7, $4
	addu	$5, $sp, 28
	li.s	$f0, 0.0
	.loc	2 712
	.loc	2 715
 # 713	    Vec3 v;
 # 714	
 # 715	    v.x = 0.0f;
	s.s	$f0, 28($sp)
	.loc	2 716
 # 716	    v.y = 0.0f;
	s.s	$f0, 32($sp)
	.loc	2 717
 # 717	    v.z = 0.0f;
	s.s	$f0, 36($sp)
	.loc	2 718
 # 718	    func_800565D0(arg0->unk24, &v, &v);
	addu	$4, $7, 36
	move	$6, $5
	sw	$7, 40($sp)
	.livereg	0x0E00000E,0x00000000
	jal	func_800565D0
	lw	$7, 40($sp)
	.loc	2 719
 # 719	    return func_800565A4(arg0->unk70.x - v.x, -(arg0->unk70.y - v.y));
	l.s	$f4, 112($7)
	l.s	$f6, 28($sp)
	sub.s	$f12, $f4, $f6
	l.s	$f8, 116($7)
	l.s	$f10, 32($sp)
	sub.s	$f14, $f8, $f10
	neg.s	$f14, $f14
	.livereg	0x0000000E,0x000A0000
	jal	func_800565A4
	.livereg	0x0000FF0E,0xA0000FFF
	lw	$31, 20($sp)
	addu	$sp, 40
	j	$31
	.end	func_8004695C
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_800469C0
	.loc	2 722
 # 720	}
 # 721	
 # 722	void func_800469C0(void) {
	.ent	func_800469C0 2
func_800469C0:
	.option	O2
	subu	$sp, 32
	sw	$31, 28($sp)
	sw	$17, 24($sp)
	sw	$16, 20($sp)
	.mask	0x80030000, -4
	.frame	$sp, 32, $31
	.loc	2 722
	.loc	2 724
 # 723	    s16 i;
 # 724	    struct S_483C0_0 *p = D_800A38E0.unk10;
	la	$16, D_800A38E0+16
	.loc	2 726
 # 725	
 # 726	    for (i = 0; i < 0x60; i++, p++) {
	move	$17, $0
$173:
	.loc	2 726
	.loc	2 727
 # 727	        if (p->unk84 & 1) {
	lw	$14, 132($16)
	and	$15, $14, 1
	beq	$15, 0, $174
	.loc	2 727
	.loc	2 728
 # 728	            func_80045060(p, 0);
	move	$4, $16
	move	$5, $0
	.livereg	0x0C00000E,0x00000000
	jal	func_80045060
$174:
	.loc	2 726
 # 726	    for (i = 0; i < 0x60; i++, p++) {
	addu	$17, $17, 1
	sll	$24, $17, 16
	move	$17, $24
	sra	$25, $17, 16
	move	$17, $25
	addu	$16, $16, 188
	blt	$17, 96, $173
	.loc	2 731
 # 727	        if (p->unk84 & 1) {
 # 728	            func_80045060(p, 0);
 # 729	        }
 # 730	    }
 # 731	}
	.livereg	0x0000FF0E,0x00000FFF
	lw	$16, 20($sp)
	lw	$17, 24($sp)
	lw	$31, 28($sp)
	addu	$sp, 32
	j	$31
	.end	func_800469C0
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80046A24
	.loc	2 733
 # 732	
 # 733	void func_80046A24(void) {
	.ent	func_80046A24 2
func_80046A24:
	.option	O2
	subu	$sp, 24
	sw	$31, 20($sp)
	.mask	0x80000000, -4
	.frame	$sp, 24, $31
	.loc	2 733
	.loc	2 737
 # 734	    s16 i;
 # 735	    struct S_483C0_0 *p;
 # 736	
 # 737	    D_800A38E0.unk0 = func_80053904(D_7BDDE0, D_7C6F10);
	la	$4, D_7BDDE0
	la	$5, D_7C6F10
	.livereg	0x0C00000E,0x00000000
	jal	func_80053904
	la	$6, D_800A38E0
	.noalias	$6,$sp
	sw	$2, 0($6)
	.loc	2 738
 # 738	    D_800A38E0.unk4 = func_80053904(D_7C6F10, D_7CBA50);
	la	$4, D_7C6F10
	la	$5, D_7CBA50
	.livereg	0x0C00000E,0x00000000
	jal	func_80053904
	la	$6, D_800A38E0
	sw	$2, 4($6)
	.loc	2 739
 # 739	    D_800A38E0.unk8 = 0;
	sh	$0, 8($6)
	.loc	2 740
 # 740	    D_800A38E0.unkC = 0.0f;
	li.s	$f4, 0.0
	s.s	$f4, 12($6)
	.loc	2 741
 # 741	    p = D_800A38E0.unk10;
	la	$3, D_800A38E0+16
	.loc	2 742
 # 742	    for (i = 0; i < 0x60; i++, p++) {
	move	$4, $0
	.alias	$6,$sp
$175:
	.loc	2 742
	.loc	2 743
 # 743	        p->unk84 = 0;
	sw	$0, 132($3)
	.loc	2 744
 # 744	        p->unk8 = NULL;
	sw	$0, 8($3)
	.loc	2 745
 # 745	        p->unkC = NULL;
	sw	$0, 12($3)
	.loc	2 746
 # 746	        p->unk9C.unk0 = NULL;
	sw	$0, 156($3)
	.loc	2 747
 # 747	        p->unk4 = NULL;
	sw	$0, 4($3)
	.loc	2 748
 # 748	        p->unk0 = NULL;
	sw	$0, 0($3)
	.loc	2 742
 # 742	    for (i = 0; i < 0x60; i++, p++) {
	addu	$4, $4, 1
	sll	$14, $4, 16
	move	$4, $14
	sra	$15, $4, 16
	move	$4, $15
	addu	$3, $3, 188
	blt	$4, 96, $175
	.loc	2 750
 # 750	}
	.livereg	0x0000FF0E,0x00000FFF
	lw	$31, 20($sp)
	addu	$sp, 24
	j	$31
	.end	func_80046A24
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80046AC4
	.loc	2 752
 # 751	
 # 752	void func_80046AC4(void) {
	.ent	func_80046AC4 2
func_80046AC4:
	.option	O2
	subu	$sp, 32
	sw	$31, 28($sp)
	sw	$17, 24($sp)
	sw	$16, 20($sp)
	.mask	0x80030000, -4
	.frame	$sp, 32, $31
	.loc	2 752
	.loc	2 754
 # 753	    s16 i;
 # 754	    struct S_483C0_0 *p = D_800A38E0.unk10;
	la	$16, D_800A38E0+16
	.loc	2 756
 # 755	
 # 756	    for (i = 0; i < 0x60; i++, p++) {
	move	$17, $0
$176:
	.loc	2 756
	.loc	2 757
 # 757	        if (p->unk8 != NULL) {
	lw	$4, 8($16)
	beq	$4, 0, $177
	.loc	2 757
	.loc	2 758
 # 758	            func_80053B44(p->unk8);
	.livereg	0x0800000E,0x00000000
	jal	func_80053B44
$177:
	.loc	2 760
 # 759	        }
 # 760	        if (p->unkC != NULL) {
	lw	$4, 12($16)
	beq	$4, 0, $178
	.loc	2 760
	.loc	2 761
 # 761	            func_80053B44(p->unkC);
	.livereg	0x0800000E,0x00000000
	jal	func_80053B44
$178:
	.loc	2 763
 # 762	        }
 # 763	        if (p->unk9C.unk0 != NULL) {
	lw	$4, 156($16)
	beq	$4, 0, $179
	.loc	2 763
	.loc	2 764
 # 764	            func_80022D40(p->unk9C.unk0);
	.livereg	0x0800000E,0x00000000
	jal	func_80022D40
$179:
	.loc	2 756
 # 756	    for (i = 0; i < 0x60; i++, p++) {
	addu	$17, $17, 1
	sll	$14, $17, 16
	move	$17, $14
	sra	$15, $17, 16
	move	$17, $15
	addu	$16, $16, 188
	blt	$17, 96, $176
	la	$16, D_800A38E0
	.loc	2 767
 # 767	    func_800536D8(D_800A38E0.unk0);
	.noalias	$16,$sp
	lw	$4, 0($16)
	.livereg	0x0800000E,0x00000000
	jal	func_800536D8
	.loc	2 768
 # 768	    func_800536D8(D_800A38E0.unk4);
	lw	$4, 4($16)
	.livereg	0x0800000E,0x00000000
	jal	func_800536D8
	.alias	$16,$sp
	.loc	2 769
 # 769	}
	.livereg	0x0000FF0E,0x00000FFF
	lw	$16, 20($sp)
	lw	$17, 24($sp)
	lw	$31, 28($sp)
	addu	$sp, 32
	j	$31
	.end	func_80046AC4
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80046B60
	.loc	2 771
 # 770	
 # 771	void func_80046B60(void) {
	.ent	func_80046B60 2
func_80046B60:
	.option	O2
	subu	$sp, 72
	sw	$31, 68($sp)
	sw	$30, 64($sp)
	sw	$23, 60($sp)
	sw	$22, 56($sp)
	sw	$21, 52($sp)
	sw	$20, 48($sp)
	sw	$19, 44($sp)
	sw	$18, 40($sp)
	sw	$17, 36($sp)
	sw	$16, 32($sp)
	.mask	0xC0FF0000, -4
	.frame	$sp, 72, $31
	li	$18, 32768
	.loc	2 771
	.loc	2 778
 # 778	    func_80056670(D_8009F670.unk4->unkE060, &D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]);
	lw	$16, D_8009F670+4
	addu	$4, $16, 57440
	addu	$14, $16, $18
	lbu	$15, 25436($14)
	mul	$24, $15, 64
	addu	$5, $16, $24
	addu	$5, $5, 40992
	.livereg	0x0C00800E,0x00000000
	jal	func_80056670
	la	$3, D_8009F670
	.loc	2 779
 # 779	    gSPMatrix(D_8009F670.unk4->unk8++, OS_K0_TO_PHYSICAL(&D_8009F670.unk4->unkA020[D_8009F670.unk4->unkE35C]),
	.loc	2 779
	.noalias	$3,$sp
	lw	$16, 4($3)
	lw	$17, 8($16)
	move	$2, $17
	addu	$25, $17, 8
	sw	$25, 8($16)
	.loc	2 779
	li	$8, 16908352
	sw	$8, 0($2)
	.loc	2 779
	lw	$16, 4($3)
	addu	$9, $16, $18
	lbu	$10, 25436($9)
	mul	$11, $10, 64
	addu	$12, $16, $11
	addu	$13, $12, -2147442656
	sw	$13, 4($2)
	.loc	2 779
	.loc	2 781
 # 780	              G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
 # 781	    D_8009F670.unk4->unkE35C++;
	lw	$16, 4($3)
	addu	$14, $16, $18
	lbu	$15, 25436($14)
	addu	$24, $15, 1
	sb	$24, 58204($16)
	.loc	2 782
 # 782	    func_8000B7D0(2);
	li	$4, 2
	.livereg	0x0800000E,0x00000000
	jal	func_8000B7D0
	.alias	$3,$sp
	.loc	2 783
 # 783	    gSPClearGeometryMode(D_8009F670.unk4->unk8++, G_CULL_BOTH);
	.loc	2 783
	lw	$16, D_8009F670+4
	lw	$17, 8($16)
	move	$2, $17
	addu	$25, $17, 8
	sw	$25, 8($16)
	.loc	2 783
	li	$8, -1241513984
	sw	$8, 0($2)
	.loc	2 783
	li	$9, 12288
	sw	$9, 4($2)
	.loc	2 783
	.loc	2 784
 # 784	    for (layer = -1; layer < 0x73; layer++) {
	li	$19, -1
	la	$30, D_800A38E0
	li	$23, 20
	la	$22, D_8007DB70
	la	$20, D_8007E850
$180:
	.loc	2 784
	.loc	2 785
 # 785	        if (layer == 0) {
	bne	$19, 0, $181
	.loc	2 785
	.loc	2 786
 # 786	            func_8000B7D0(6);
	li	$4, 6
	.livereg	0x0800000E,0x00000000
	jal	func_8000B7D0
$181:
	.loc	2 788
 # 787	        }
 # 788	        p = D_800A38E0.unk10;
	la	$16, D_800A38E0+16
	.loc	2 789
 # 789	        tint = (u8)(D_800A9500 - 1);
	lh	$21, D_800A9500
	addu	$21, $21, -1
	and	$10, $21, 255
	move	$21, $10
	.loc	2 790
 # 790	        if (layer >= 0) {
	blt	$19, 0, $182
	.loc	2 790
	.loc	2 791
 # 791	            first = 1;
	li	$18, 1
	b	$183
$182:
	.loc	2 792
 # 792	        } else {
	.loc	2 793
 # 793	            first = 0;
	move	$18, $0
$183:
	.loc	2 795
 # 794	        }
 # 795	        if (tint >= 0xC) {
	blt	$21, 12, $184
	.loc	2 795
	.loc	2 796
 # 796	            tint = 0xC;
	li	$21, 12
$184:
	.loc	2 798
 # 797	        }
 # 798	        for (i = 0; i < 0x60; i++, p++) {
	move	$17, $0
$185:
	.loc	2 798
	.loc	2 799
 # 799	            if ((p->unk84 & 1) && layer == p->unk91 && p->unk9C.unk0 == NULL) {
	lw	$3, 132($16)
	and	$11, $3, 1
	beq	$11, 0, $191
	lb	$12, 145($16)
	bne	$19, $12, $191
	lw	$13, 156($16)
	bne	$13, 0, $191
	.loc	2 799
	.loc	2 800
 # 800	                if (first) {
	beq	$18, 0, $186
	.loc	2 800
	.loc	2 801
 # 801	                    func_8000B88C(D_8007DB70[layer], D_800A38E0.unk0, 2, 0, 0);
	mul	$14, $19, $23
	addu	$4, $22, $14
	.noalias	$30,$sp
	lw	$5, 0($30)
	li	$6, 2
	move	$7, $0
	sw	$0, 16($sp)
	move	$18, $0
	.livereg	0x0F00200E,0x00000000
	jal	func_8000B88C
	.loc	2 802
 # 802	                    first = 0;
	lw	$3, 132($16)
$186:
	.loc	2 804
 # 803	                }
 # 804	                if ((p->unk84 & 0x100000) || p->unk91 >= 0x65) {
	and	$2, $3, 1048576
	bne	$2, 0, $187
	lb	$15, 145($16)
	blt	$15, 101, $190
$187:
	.loc	2 804
	.loc	2 805
 # 805	                    if (p->unk84 & 0x100000) {
	beq	$2, 0, $188
	.loc	2 805
	.loc	2 806
 # 806	                        func_800207A8(D_8007E508[tint][0], D_8007E508[tint][1], D_8007E508[tint][2], 0xFF);
	.noalias	$2,$30
	.noalias	$2,$sp
	mul	$24, $21, 3
	la	$25, D_8007E508
	addu	$2, $24, $25
	lbu	$4, 0($2)
	lbu	$5, 1($2)
	lbu	$6, 2($2)
	li	$7, 255
	.livereg	0x2F00000E,0x00000000
	jal	func_800207A8
	.alias	$2,$30
	.alias	$2,$sp
	b	$189
$188:
	.loc	2 807
 # 807	                    } else {
	.loc	2 808
 # 808	                        func_800207A8(p->unk94, p->unk95, p->unk96, 0xFF);
	lbu	$4, 148($16)
	lbu	$5, 149($16)
	lbu	$6, 150($16)
	li	$7, 255
	.livereg	0x0F00000E,0x00000000
	jal	func_800207A8
$189:
	.loc	2 810
 # 809	                    }
 # 810	                    func_80020808(0, 7);
	move	$4, $0
	li	$5, 7
	.livereg	0x0C00000E,0x00000000
	jal	func_80020808
	.loc	2 811
 # 811	                    D_8007E850[p->unk8E](p);
	move	$4, $16
	.noalias	$20,$30
	.noalias	$20,$sp
	.livereg	0x0800000E,0x00000000
	lb	$8, 142($16)
	mul	$9, $8, 4
	addu	$10, $20, $9
	.noalias	$10,$sp
	.noalias	$10,$30
	lw	$25, 0($10)
	.alias	$10,$sp
	.alias	$10,$30
	jal	$25
	.loc	2 812
 # 812	                    func_80020808(0, 6);
	move	$4, $0
	li	$5, 6
	.livereg	0x0C00000E,0x00000000
	jal	func_80020808
	b	$191
$190:
	.loc	2 813
 # 813	                } else {
	.loc	2 814
 # 814	                    D_8007E850[p->unk8E](p);
	move	$4, $16
	.livereg	0x0800000E,0x00000000
	lb	$11, 142($16)
	mul	$12, $11, 4
	addu	$13, $20, $12
	.noalias	$13,$sp
	.noalias	$13,$30
	lw	$25, 0($13)
	.alias	$13,$sp
	.alias	$13,$30
	jal	$25
$191:
	.loc	2 798
 # 798	        for (i = 0; i < 0x60; i++, p++) {
	addu	$17, $17, 1
	sll	$14, $17, 16
	move	$17, $14
	sra	$15, $17, 16
	move	$17, $15
	addu	$16, $16, 188
	blt	$17, 96, $185
	.loc	2 784
 # 784	    for (layer = -1; layer < 0x73; layer++) {
	addu	$19, $19, 1
	sll	$24, $19, 16
	move	$19, $24
	sra	$8, $19, 16
	move	$19, $8
	blt	$19, 115, $180
	.loc	2 819
 # 819	    gSPSetGeometryMode(D_8009F670.unk4->unk8++, G_CULL_BACK);
	.loc	2 819
	lw	$16, D_8009F670+4
	lw	$17, 8($16)
	move	$2, $17
	addu	$9, $17, 8
	sw	$9, 8($16)
	.loc	2 819
	li	$10, -1224736768
	sw	$10, 0($2)
	.loc	2 819
	li	$11, 8192
	sw	$11, 4($2)
	.loc	2 819
	.loc	2 820
 # 820	    for (layer = -1; layer < 0x73; layer++) {
	li	$19, -1
$192:
	.loc	2 820
	.loc	2 821
 # 821	        if (layer >= 0) {
	blt	$19, 0, $193
	.loc	2 821
	.loc	2 822
 # 822	            first = 1;
	li	$18, 1
	b	$194
$193:
	.loc	2 823
 # 823	        } else {
	.loc	2 824
 # 824	            first = 0;
	move	$18, $0
$194:
	.loc	2 826
 # 825	        }
 # 826	        p = D_800A38E0.unk10;
	la	$16, D_800A38E0+16
	.loc	2 827
 # 827	        for (i = 0; i < 0x60; i++, p++) {
	move	$17, $0
$195:
	.loc	2 827
	.loc	2 828
 # 828	            if ((p->unk84 & 1) && layer == p->unk91 && p->unk9C.unk0 != NULL) {
	lw	$12, 132($16)
	and	$13, $12, 1
	beq	$13, 0, $197
	lb	$25, 145($16)
	bne	$19, $25, $197
	lw	$14, 156($16)
	beq	$14, 0, $197
	.loc	2 828
	.loc	2 829
 # 829	                if (first) {
	beq	$18, 0, $196
	.loc	2 829
	.loc	2 830
 # 830	                    func_8000B88C(D_8007DB70[layer], D_800A38E0.unk0, 2, 0, 0);
	mul	$15, $19, $23
	addu	$4, $22, $15
	lw	$5, 0($30)
	li	$6, 2
	move	$7, $0
	sw	$0, 16($sp)
	move	$18, $0
	.livereg	0x0F00200E,0x00000000
	jal	func_8000B88C
	.loc	2 831
 # 831	                    first = 0;
$196:
	.loc	2 833
 # 832	                }
 # 833	                D_8007E850[p->unk8E](p);
	move	$4, $16
	.livereg	0x0800000E,0x00000000
	lb	$24, 142($16)
	mul	$8, $24, 4
	addu	$9, $20, $8
	.noalias	$9,$sp
	.noalias	$9,$30
	lw	$25, 0($9)
	.alias	$9,$sp
	.alias	$9,$30
	jal	$25
$197:
	.loc	2 827
 # 827	        for (i = 0; i < 0x60; i++, p++) {
	addu	$17, $17, 1
	sll	$10, $17, 16
	move	$17, $10
	sra	$11, $17, 16
	move	$17, $11
	addu	$16, $16, 188
	blt	$17, 96, $195
	.loc	2 820
 # 820	    for (layer = -1; layer < 0x73; layer++) {
	addu	$19, $19, 1
	sll	$12, $19, 16
	move	$19, $12
	sra	$13, $19, 16
	move	$19, $13
	blt	$19, 115, $192
	.alias	$20,$30
	.alias	$20,$sp
	.alias	$30,$sp
	.loc	2 837
 # 837	}
	.livereg	0x0000FF0E,0x00000FFF
	lw	$16, 32($sp)
	lw	$17, 36($sp)
	lw	$18, 40($sp)
	lw	$19, 44($sp)
	lw	$20, 48($sp)
	lw	$21, 52($sp)
	lw	$22, 56($sp)
	lw	$23, 60($sp)
	lw	$31, 68($sp)
	lw	$30, 64($sp)
	addu	$sp, 72
	j	$31
	.end	func_80046B60
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80046F18
	.loc	2 839
 # 838	
 # 839	void func_80046F18(void) {
	.ent	func_80046F18 2
func_80046F18:
	.option	O2
	subu	$sp, 32
	sw	$31, 28($sp)
	sw	$17, 24($sp)
	sw	$16, 20($sp)
	.mask	0x80030000, -4
	.frame	$sp, 32, $31
	.loc	2 839
	.loc	2 841
 # 840	    s16 i;
 # 841	    struct S_483C0_0 *p = D_800A38E0.unk10;
	la	$16, D_800A38E0+16
	.loc	2 848
 # 848	    for (i = 0; i < 0x60; i++, p++) {
	move	$17, $0
$198:
	.loc	2 848
	.loc	2 849
 # 849	        if (!(p->unk84 & 1)) {
	lw	$2, 132($16)
	and	$14, $2, 1
	beq	$14, 0, $217
	.loc	2 849
	.loc	2 850
 # 850	            continue;
	.loc	2 852
 # 851	        }
 # 852	        if (p->unk84 & 8) {
	and	$15, $2, 8
	beq	$15, 0, $204
	.loc	2 852
	.loc	2 853
 # 853	            p->unk70 *= D_80084EB0;
	l.s	$f4, 112($16)
	l.s	$f6, D_80084EB0
	mul.s	$f8, $f4, $f6
	s.s	$f8, 112($16)
	.loc	2 854
 # 854	            s0 = (p->unk8A < 0) ? -1 : 1;
	lh	$2, 138($16)
	bge	$2, 0, $199
	li	$3, -1
	b	$200
$199:
	li	$3, 1
$200:
	.loc	2 855
 # 855	            p->unk8A -= s0 * 16;
	mul	$24, $3, 16
	subu	$25, $2, $24
	sh	$25, 138($16)
	.loc	2 856
 # 856	            s1 = (p->unk8A < 0) ? -1 : 1;
	lh	$8, 138($16)
	bge	$8, 0, $201
	li	$2, -1
	b	$202
$201:
	li	$2, 1
$202:
	.loc	2 857
 # 857	            if (s1 != s0) {
	beq	$2, $3, $203
	.loc	2 857
	.loc	2 858
 # 858	                p->unk84 &= ~8;
	lw	$9, 132($16)
	and	$10, $9, -9
	sw	$10, 132($16)
	.loc	2 859
 # 859	                func_80045060(p, 0);
	move	$4, $16
	move	$5, $0
	.livereg	0x0C00000E,0x00000000
	jal	func_80045060
	.loc	2 860
 # 860	                continue;
	b	$217
$203:
	lw	$2, 132($16)
	b	$208
$204:
	.loc	2 862
 # 861	            }
 # 862	        } else {
	.loc	2 863
 # 863	            if ((p->unk84 & 4) && (p->unk84 & 0x1000)) {
	and	$3, $2, 4
	beq	$3, 0, $205
	and	$11, $2, 4096
	beq	$11, 0, $205
	.loc	2 863
	.loc	2 864
 # 864	                p->unk44.z = func_8004695C(p->unk4);
	lw	$4, 4($16)
	.livereg	0x0800000E,0x00000000
	jal	func_8004695C
	s.s	$f0, 76($16)
	lw	$2, 132($16)
	and	$3, $2, 4
$205:
	.loc	2 866
 # 865	            }
 # 866	            if ((p->unk84 & 4) && (p->unk84 & 0x4000)) {
	beq	$3, 0, $206
	and	$12, $2, 16384
	beq	$12, 0, $206
	.loc	2 866
	.loc	2 867
 # 867	                p->unk44.z = p->unk4->unk7C.z;
	lw	$13, 4($16)
	l.s	$f10, 132($13)
	s.s	$f10, 76($16)
	lw	$2, 132($16)
	and	$3, $2, 4
$206:
	.loc	2 869
 # 868	            }
 # 869	            if ((p->unk84 & 4) && (p->unk84 & 0x8000)) {
	beq	$3, 0, $207
	and	$14, $2, 32768
	beq	$14, 0, $207
	.loc	2 869
	.loc	2 870
 # 870	                owner = p->unk4;
	lw	$4, 4($16)
	.loc	2 871
 # 871	                parent = owner->unk1C;
	lw	$5, 28($4)
	.loc	2 872
 # 872	                if (parent != NULL) {
	beq	$5, 0, $207
	.loc	2 872
	.loc	2 873
 # 873	                    p->unk44.z = parent->unk7C.z;
	l.s	$f16, 132($5)
	s.s	$f16, 76($16)
	lw	$2, 132($16)
	and	$3, $2, 4
$207:
	.loc	2 876
 # 874	                }
 # 875	            }
 # 876	            if ((p->unk84 & 4) && (p->unk84 & 0x200000)) {
	beq	$3, 0, $208
	and	$15, $2, 2097152
	beq	$15, 0, $208
	.loc	2 876
	.loc	2 877
 # 877	                p->unk44.z = p->unk4->unk7C.z + p->unk88;
	lw	$24, 4($16)
	l.s	$f18, 132($24)
	lh	$25, 136($16)
	mtc1	$25, $f4
	cvt.s.w	$f6, $f4
	add.s	$f8, $f18, $f6
	s.s	$f8, 76($16)
	lw	$2, 132($16)
$208:
	.loc	2 880
 # 878	            }
 # 879	        }
 # 880	        if (!(p->unk84 & 0x40000)) {
	and	$8, $2, 262144
	bne	$8, 0, $210
	.loc	2 880
	.loc	2 881
 # 881	            dist = func_80056250(func_80056260(&p->unk14, &p->unk5C));
	addu	$4, $16, 20
	addu	$5, $16, 92
	.livereg	0x0C00000E,0x00000000
	jal	func_80056260
	mov.s	$f12, $f0
	.livereg	0x0000000E,0x00080000
	jal	func_80056250
	.loc	2 882
 # 882	            if (D_800A38E0.unkC < dist) {
	l.s	$f10, D_800A38E0+12
	c.lt.s	$f10, $f0
	bc1f	$209
	.loc	2 882
	.loc	2 883
 # 883	                D_800A38E0.unkC = dist;
	s.s	$f0, D_800A38E0+12
$209:
	.loc	2 885
 # 884	            }
 # 885	            if (1000.0f < dist) {
	li.s	$f16, 1000.0
	c.lt.s	$f16, $f0
	bc1f	$210
	.loc	2 885
	.loc	2 886
 # 886	                func_80045060(p, 0);
	move	$4, $16
	move	$5, $0
	.livereg	0x0C00000E,0x00000000
	jal	func_80045060
	.loc	2 887
 # 887	                continue;
	b	$217
$210:
	.loc	2 890
 # 888	            }
 # 889	        }
 # 890	        if (p->unk92 != -1) {
	lb	$2, 146($16)
	beq	$2, -1, $212
	.loc	2 890
	.loc	2 891
 # 891	            p->unk91++;
	lb	$9, 145($16)
	addu	$10, $9, 1
	sb	$10, 145($16)
	.loc	2 892
 # 892	            if (p->unk91 < D_8007E46C[p->unk92][0] || D_8007E46C[p->unk92][1] < p->unk91) {
	lb	$3, 145($16)
	.noalias	$4,$sp
	mul	$11, $2, 2
	la	$12, D_8007E46C
	addu	$4, $11, $12
	lbu	$5, 0($4)
	blt	$3, $5, $211
	lbu	$13, 1($4)
	bge	$13, $3, $212
	.alias	$4,$sp
$211:
	.loc	2 892
	.loc	2 893
 # 893	                p->unk91 = D_8007E46C[p->unk92][0];
	sb	$5, 145($16)
$212:
	.loc	2 896
 # 894	            }
 # 895	        }
 # 896	        if (p->unk84 & 0x10) {
	lw	$2, 132($16)
	and	$14, $2, 16
	beq	$14, 0, $213
	.loc	2 896
	.loc	2 897
 # 897	            func_80045FD4(p);
	move	$4, $16
	.livereg	0x0800000E,0x00000000
	jal	func_80045FD4
	lw	$2, 132($16)
$213:
	.loc	2 899
 # 898	        }
 # 899	        if (p->unk84 & 0x20) {
	and	$15, $2, 32
	beq	$15, 0, $214
	.loc	2 899
	.loc	2 900
 # 900	            func_8004619C(p);
	move	$4, $16
	.livereg	0x0800000E,0x00000000
	jal	func_8004619C
	lw	$2, 132($16)
$214:
	.loc	2 902
 # 901	        }
 # 902	        if (p->unk84 & 0x200) {
	and	$24, $2, 512
	beq	$24, 0, $215
	.loc	2 902
	.loc	2 903
 # 903	            func_800463EC(p);
	move	$4, $16
	.livereg	0x0800000E,0x00000000
	jal	func_800463EC
	lw	$2, 132($16)
$215:
	.loc	2 905
 # 904	        }
 # 905	        if (p->unk84 & 0x400) {
	and	$25, $2, 1024
	beq	$25, 0, $216
	.loc	2 905
	.loc	2 906
 # 906	            func_800464B4(p);
	move	$4, $16
	.livereg	0x0800000E,0x00000000
	jal	func_800464B4
$216:
	.loc	2 908
 # 907	        }
 # 908	        D_8007E7A4[p->unk8E](p);
	move	$4, $16
	.livereg	0x0800000E,0x00000000
	lb	$8, 142($16)
	mul	$9, $8, 4
	lw	$25, D_8007E7A4($9)
	jal	$25
	.loc	2 909
 # 909	        if ((p->unk84 & 0x10000) && !(p->unk84 & 0x10)) {
	lw	$2, 132($16)
	and	$10, $2, 65536
	beq	$10, 0, $217
	and	$11, $2, 16
	bne	$11, 0, $217
	.loc	2 909
	.loc	2 910
 # 910	            func_80045060(p, 0);
	move	$4, $16
	move	$5, $0
	.livereg	0x0C00000E,0x00000000
	jal	func_80045060
	.loc	2 848
 # 848	    for (i = 0; i < 0x60; i++, p++) {
$217:
	addu	$17, $17, 1
	sll	$12, $17, 16
	move	$17, $12
	sra	$13, $17, 16
	move	$17, $13
	addu	$16, $16, 188
	blt	$17, 96, $198
	.loc	2 913
 # 913	}
	.livereg	0x0000FF0E,0x00000FFF
	lw	$16, 20($sp)
	lw	$17, 24($sp)
	lw	$31, 28($sp)
	addu	$sp, 32
	j	$31
	.end	func_80046F18
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_800471FC
	.loc	2 915
 # 914	
 # 915	void func_800471FC(void) {
	.ent	func_800471FC 2
func_800471FC:
	.option	O2
	subu	$sp, 40
	sw	$31, 36($sp)
	sw	$19, 32($sp)
	sw	$18, 28($sp)
	sw	$17, 24($sp)
	sw	$16, 20($sp)
	.mask	0x800F0000, -4
	.frame	$sp, 40, $31
	.loc	2 915
	.loc	2 917
 # 916	    s16 i;
 # 917	    struct S_483C0_0 *p = D_800A38E0.unk10;
	la	$16, D_800A38E0+16
	.loc	2 920
 # 918	    struct S_18EC0_0 *owner;
 # 919	
 # 920	    for (i = 0; i < 0x60; i++, p++) {
	move	$17, $0
	la	$19, D_800A3580
	li	$18, -1073741824
$218:
	.loc	2 920
	.loc	2 921
 # 921	        if (p->unk84 & 0x100) {
	lw	$2, 132($16)
	and	$14, $2, 256
	beq	$14, 0, $220
	.loc	2 921
	.loc	2 922
 # 922	            if (p->unk84 & 4) {
	and	$15, $2, 4
	beq	$15, 0, $219
	.loc	2 922
	.loc	2 923
 # 923	                owner = p->unk4;
	lw	$2, 4($16)
	.loc	2 924
 # 924	                if (!(owner->unk158 & 0xC0000000)) {
	lw	$24, 344($2)
	and	$25, $24, $18
	bne	$25, 0, $220
	.loc	2 924
	.loc	2 925
 # 925	                    func_80045060(p, 0);
	move	$4, $16
	move	$5, $0
	.livereg	0x0C00000E,0x00000000
	jal	func_80045060
	b	$220
$219:
	.loc	2 927
 # 926	                }
 # 927	            } else {
	.loc	2 928
 # 928	                owner = p->unk4;
	lw	$2, 4($16)
	.loc	2 929
 # 929	                if ((void *)&D_800A3580 == (void *)owner && (((struct S_D_800A3580 *)owner)->unkAC & 6)) {
	bne	$2, $19, $220
	lw	$8, 172($2)
	and	$9, $8, 6
	beq	$9, 0, $220
	.loc	2 929
	.loc	2 930
 # 930	                    func_80045060(p, 0);
	move	$4, $16
	move	$5, $0
	.livereg	0x0C00000E,0x00000000
	jal	func_80045060
$220:
	.loc	2 920
 # 920	    for (i = 0; i < 0x60; i++, p++) {
	addu	$17, $17, 1
	sll	$10, $17, 16
	move	$17, $10
	sra	$11, $17, 16
	move	$17, $11
	addu	$16, $16, 188
	blt	$17, 96, $218
	.loc	2 935
 # 935	}
	.livereg	0x0000FF0E,0x00000FFF
	lw	$16, 20($sp)
	lw	$17, 24($sp)
	lw	$18, 28($sp)
	lw	$19, 32($sp)
	lw	$31, 36($sp)
	addu	$sp, 40
	j	$31
	.end	func_800471FC
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_800472C8
	.loc	2 937
 # 936	
 # 937	void func_800472C8(void) {
	.ent	func_800472C8 2
func_800472C8:
	.option	O2
	.frame	$sp, 0, $31
	.loc	2 937
	.loc	2 939
 # 938	    s16 i;
 # 939	    struct S_45860_1 *p = D_800A7F70;
	la	$2, D_800A7F70
	.loc	2 941
 # 940	
 # 941	    for (i = 0; i < 0x40; i++) {
	move	$3, $0
$221:
	.loc	2 941
	.loc	2 942
 # 942	        p->unk50 = 0;
	sh	$0, 80($2)
	.loc	2 943
 # 943	        p++;
	addu	$2, $2, 84
	.loc	2 941
 # 941	    for (i = 0; i < 0x40; i++) {
	addu	$3, $3, 1
	sll	$14, $3, 16
	move	$3, $14
	sra	$15, $3, 16
	move	$3, $15
	blt	$3, 64, $221
	.loc	2 945
 # 942	        p->unk50 = 0;
 # 943	        p++;
 # 944	    }
 # 945	}
	.livereg	0x0000FF0E,0x00000FFF
	j	$31
	.end	func_800472C8
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_800472F8
	.loc	2 947
 # 946	
 # 947	struct S_45860_1 *func_800472F8(void) {
	.ent	func_800472F8 2
func_800472F8:
	.option	O2
	.frame	$sp, 0, $31
	.loc	2 947
	.loc	2 949
 # 948	    s16 i;
 # 949	    struct S_45860_1 *p = D_800A7F70;
	la	$3, D_800A7F70
	.loc	2 951
 # 950	
 # 951	    for (i = 0; i < 0x40; i++, p++) {
	move	$2, $0
$222:
	.loc	2 951
	.loc	2 952
 # 952	        if (p->unk50 == 0) {
	lhu	$14, 80($3)
	bne	$14, 0, $223
	.loc	2 952
	.loc	2 953
 # 953	            return p;
	move	$2, $3
	.livereg	0x2000FF0E,0x00000FFF
	j	$31
$223:
	.loc	2 951
 # 951	    for (i = 0; i < 0x40; i++, p++) {
	addu	$2, $2, 1
	sll	$15, $2, 16
	move	$2, $15
	sra	$24, $2, 16
	move	$2, $24
	addu	$3, $3, 84
	blt	$2, 64, $222
	.loc	2 956
 # 952	        if (p->unk50 == 0) {
 # 953	            return p;
 # 954	        }
 # 955	    }
 # 956	    return NULL;
	move	$2, $0
$224:
	.livereg	0x2000FF0E,0x00000FFF
	j	$31
	.end	func_800472F8
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80047338
	.loc	2 959
 # 957	}
 # 958	
 # 959	void func_80047338(struct S_18EC0_0 *arg0, Vec3 *arg1, s32 arg2, struct S_45860_2 *arg3, u16 arg4) {
	.ent	func_80047338 2
func_80047338:
	.option	O2
	subu	$sp, 32
	sw	$31, 20($sp)
	.mask	0x80000000, -12
	.frame	$sp, 32, $31
	sw	$4, 32($sp)
	sw	$5, 36($sp)
	sw	$6, 40($sp)
	.loc	2 959
	.loc	2 962
 # 960	    struct S_45860_1 *p;
 # 961	
 # 962	    if ((!(D_800A9470.unk20 & 0x400000) || D_800A94B0.unk69 != 0) &&
	lw	$2, D_800A9470+32
	and	$14, $2, 4194304
	beq	$14, 0, $225
	lb	$15, D_800A94B0+105
	beq	$15, 0, $228
$225:
	and	$24, $2, 33554432
	beq	$24, 0, $226
	lb	$25, D_800A94B0+105
	bne	$25, 2, $228
$226:
	.loc	2 963
 # 963	        (!(D_800A9470.unk20 & 0x2000000) || D_800A94B0.unk69 == 2)) {
	.loc	2 964
 # 964	        p = func_800472F8();
	sw	$7, 44($sp)
	.livereg	0x0000000E,0x00000000
	jal	func_800472F8
	lw	$7, 44($sp)
	move	$3, $2
	.loc	2 965
 # 965	        if (p != NULL) {
	beq	$2, 0, $228
	.loc	2 965
	.loc	2 966
 # 966	            p->unk50 = arg4 | 1;
	lhu	$8, 50($sp)
	or	$9, $8, 1
	sh	$9, 80($2)
	.loc	2 967
 # 967	            p->unk0 = arg0;
	lw	$10, 32($sp)
	sw	$10, 0($2)
	.loc	2 968
 # 968	            p->unk4 = arg1;
	lw	$11, 36($sp)
	sw	$11, 4($2)
	.loc	2 969
 # 969	            p->unk8 = arg2;
	lw	$12, 40($sp)
	sw	$12, 8($2)
	.loc	2 970
 # 970	            if (arg3 != NULL) {
	beq	$7, 0, $227
	.loc	2 970
	.loc	2 971
 # 971	                p->unk50 |= 2;
	lhu	$13, 80($3)
	or	$14, $13, 2
	sh	$14, 80($3)
	.loc	2 972
 # 972	                memcpy(&p->unk44, arg3, 0xC);
	addu	$4, $3, 68
	move	$5, $7
	li	$6, 12
	sw	$3, 28($sp)
	.livereg	0x0E00000E,0x00000000
	jal	memcpy
	lw	$3, 28($sp)
$227:
	.loc	2 974
 # 973	            }
 # 974	            memcpy(&p->unkC, &D_800A9470, 0x38);
	addu	$4, $3, 12
	la	$5, D_800A9470
	li	$6, 56
	.livereg	0x0E00000E,0x00000000
	jal	memcpy
	.loc	2 977
 # 975	        }
 # 976	    }
 # 977	}
$228:
	.livereg	0x0000FF0E,0x00000FFF
	lw	$31, 20($sp)
	addu	$sp, 32
	j	$31
	.end	func_80047338
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80047404
	.loc	2 979
 # 978	
 # 979	void func_80047404(struct S_18EC0_0 *arg0) {
	.ent	func_80047404 2
func_80047404:
	.option	O2
	.frame	$sp, 0, $31
	.loc	2 979
	.loc	2 981
 # 980	    s16 i;
 # 981	    struct S_45860_1 *p = D_800A7F70;
	la	$2, D_800A7F70
	.loc	2 983
 # 982	
 # 983	    for (i = 0; i < 0x40; i++, p++) {
	move	$3, $0
$229:
	.loc	2 983
	.loc	2 984
 # 984	        if (p->unk50 != 0 && p->unk0 == arg0) {
	lhu	$14, 80($2)
	beq	$14, 0, $230
	lw	$15, 0($2)
	bne	$4, $15, $230
	.loc	2 984
	.loc	2 985
 # 985	            p->unk50 = 0;
	sh	$0, 80($2)
$230:
	.loc	2 983
 # 983	    for (i = 0; i < 0x40; i++, p++) {
	addu	$3, $3, 1
	sll	$24, $3, 16
	move	$3, $24
	sra	$25, $3, 16
	move	$3, $25
	addu	$2, $2, 84
	blt	$3, 64, $229
	.loc	2 988
 # 984	        if (p->unk50 != 0 && p->unk0 == arg0) {
 # 985	            p->unk50 = 0;
 # 986	        }
 # 987	    }
 # 988	}
	.livereg	0x0000FF0E,0x00000FFF
	j	$31
	.end	func_80047404
	.text	
	.align	2
	.file	2 "work/probe/ctx_45860.c"
	.globl	func_80047448
	.loc	2 990
 # 989	
 # 990	void func_80047448(void) {
	.ent	func_80047448 2
func_80047448:
	.option	O2
	subu	$sp, 152
	sw	$31, 52($sp)
	sw	$23, 48($sp)
	sw	$22, 44($sp)
	sw	$21, 40($sp)
	sw	$20, 36($sp)
	sw	$19, 32($sp)
	sw	$18, 28($sp)
	sw	$17, 24($sp)
	sw	$16, 20($sp)
	.mask	0x80FF0000, -100
	.frame	$sp, 152, $31
	.loc	2 990
	.loc	2 992
 # 991	    s16 i;
 # 992	    struct S_45860_1 *p = D_800A7F70;
	la	$18, D_800A7F70
	.loc	2 997
 # 993	    struct S_18EC0_0 *owner;
 # 994	    f32 m[4][4];
 # 995	    struct S_45860_2 *attach;
 # 996	
 # 997	    for (i = 0; i < 0x40; i++, p++) {
	move	$21, $0
	la	$23, D_800A9470+12
	li	$22, 2
	addu	$20, $sp, 76
	la	$19, D_800A94B0
	la	$16, D_800A9470
$231:
	.loc	2 997
	.loc	2 998
 # 998	        if (p->unk50 == 0) {
	lhu	$2, 80($18)
	beq	$2, 0, $252
	.loc	2 998
	.loc	2 999
 # 999	            continue;
	.loc	2 1001
 #1000	        }
 #1001	        if (D_800A3642 != 0 && !(p->unk50 & 0x100)) {
	lh	$14, D_800A3642
	beq	$14, 0, $232
	and	$15, $2, 256
	beq	$15, 0, $252
	.loc	2 1001
	.loc	2 1002
 #1002	            continue;
$232:
	.loc	2 1004
 #1003	        }
 #1004	        if ((p->unk50 & 0x200) && D_800A94B0.unk69 == 0) {
	and	$24, $2, 512
	beq	$24, 0, $233
	.noalias	$19,$sp
	lb	$25, 105($19)
	beq	$25, 0, $252
	.loc	2 1004
	.loc	2 1005
 #1005	            continue;
$233:
	.loc	2 1007
 #1006	        }
 #1007	        if ((p->unk50 & 0x400) && D_800A94B0.unk69 != 2) {
	and	$8, $2, 1024
	beq	$8, 0, $234
	lb	$9, 105($19)
	bne	$22, $9, $252
	.loc	2 1007
	.loc	2 1008
 #1008	            continue;
$234:
	.loc	2 1010
 #1009	        }
 #1010	        memcpy(&D_800A9470, &p->unkC, 0x38);
	move	$4, $16
	addu	$5, $18, 12
	li	$6, 56
	.livereg	0x0E00000E,0x00000000
	jal	memcpy
	.loc	2 1011
 #1011	        owner = p->unk0;
	lw	$17, 0($18)
	.loc	2 1012
 #1012	        if (p->unk50 & 4) {
	lhu	$10, 80($18)
	and	$11, $10, 4
	beq	$11, 0, $235
	.loc	2 1012
	.loc	2 1013
 #1013	            D_800A9470.unk0.z = func_8004695C(owner);
	move	$4, $17
	.livereg	0x0800000E,0x00000000
	jal	func_8004695C
	.noalias	$16,$19
	.noalias	$16,$sp
	s.s	$f0, 8($16)
$235:
	.loc	2 1015
 #1014	        }
 #1015	        func_800185D4(owner, (struct S_18EC0_1 *)&D_800A9470);
	move	$4, $17
	move	$5, $16
	.livereg	0x0C00000E,0x00000000
	jal	func_800185D4
	.loc	2 1016
 #1016	        if ((owner->unk158 & 0x40) && !(p->unk50 & 0x800)) {
	lw	$12, 344($17)
	and	$13, $12, 64
	beq	$13, 0, $236
	lhu	$14, 80($18)
	and	$15, $14, 2048
	bne	$15, 0, $236
	.loc	2 1016
	.loc	2 1017
 #1017	            D_800A9470.unkC.x = -D_800A9470.unkC.x;
	l.s	$f4, 12($16)
	neg.s	$f6, $f4
	s.s	$f6, 12($16)
$236:
	.loc	2 1019
 #1018	        }
 #1019	        if (!(p->unk50 & 2)) {
	lhu	$2, 80($18)
	and	$24, $2, 2
	bne	$24, 0, $242
	.loc	2 1019
	.loc	2 1020
 #1020	            if (!(p->unk50 & 0x70)) {
	and	$25, $2, 112
	bne	$25, 0, $237
	.loc	2 1020
	.loc	2 1021
 #1021	                D_800A9470.unk0.x += owner->unk7C.x;
	l.s	$f8, 0($16)
	l.s	$f10, 124($17)
	add.s	$f16, $f8, $f10
	s.s	$f16, 0($16)
	.loc	2 1022
 #1022	                D_800A9470.unk0.y += owner->unk7C.y;
	l.s	$f18, 4($16)
	l.s	$f4, 128($17)
	add.s	$f6, $f18, $f4
	s.s	$f6, 4($16)
	.loc	2 1023
 #1023	                D_800A9470.unk0.z += owner->unk7C.z;
	l.s	$f8, 8($16)
	l.s	$f10, 132($17)
	add.s	$f16, $f8, $f10
	s.s	$f16, 8($16)
	lhu	$2, 80($18)
	b	$240
$237:
	.loc	2 1024
 #1024	            } else {
	.loc	2 1025
 #1025	                if (p->unk50 & 0x10) {
	and	$8, $2, 16
	beq	$8, 0, $238
	.loc	2 1025
	.loc	2 1026
 #1026	                    D_800A9470.unk0.z += owner->unk7C.x;
	l.s	$f18, 8($16)
	l.s	$f4, 124($17)
	add.s	$f6, $f18, $f4
	s.s	$f6, 8($16)
	lhu	$2, 80($18)
$238:
	.loc	2 1028
 #1027	                }
 #1028	                if (p->unk50 & 0x20) {
	and	$9, $2, 32
	beq	$9, 0, $239
	.loc	2 1028
	.loc	2 1029
 #1029	                    D_800A9470.unk0.z += owner->unk7C.y;
	l.s	$f8, 8($16)
	l.s	$f10, 128($17)
	add.s	$f16, $f8, $f10
	s.s	$f16, 8($16)
	lhu	$2, 80($18)
$239:
	.loc	2 1031
 #1030	                }
 #1031	                if (p->unk50 & 0x40) {
	and	$10, $2, 64
	beq	$10, 0, $240
	.loc	2 1031
	.loc	2 1032
 #1032	                    D_800A9470.unk0.z += owner->unk7C.z;
	l.s	$f18, 8($16)
	l.s	$f4, 132($17)
	add.s	$f6, $f18, $f4
	s.s	$f6, 8($16)
	lhu	$2, 80($18)
$240:
	.loc	2 1035
 #1033	                }
 #1034	            }
 #1035	            if (p->unk50 & 0x80) {
	and	$11, $2, 128
	beq	$11, 0, $241
	.loc	2 1035
	.loc	2 1036
 #1036	                D_800A9470.unk0.z += owner->unk1C->unk7C.z;
	l.s	$f8, 8($16)
	lw	$12, 28($17)
	l.s	$f10, 132($12)
	add.s	$f16, $f8, $f10
	s.s	$f16, 8($16)
$241:
	.loc	2 1038
 #1037	            }
 #1038	            if (owner->unk158 & 4) {
	lw	$13, 344($17)
	and	$14, $13, 4
	beq	$14, 0, $242
	.loc	2 1038
	.loc	2 1039
 #1039	                D_800A9470.unk0.z += D_800A0D40;
	l.s	$f18, 8($16)
	l.s	$f4, D_800A0D40
	add.s	$f6, $f18, $f4
	s.s	$f6, 8($16)
$242:
	.loc	2 1042
 #1040	            }
 #1041	        }
 #1042	        if (D_800A9470.unk2A != 0xC && D_800A9470.unk2A != 0x23) {
	lb	$2, 42($16)
	beq	$2, 12, $245
	beq	$2, 35, $245
	.loc	2 1042
	.loc	2 1043
 #1043	            func_80055FE0(m);
	move	$4, $20
	.livereg	0x0800000E,0x00000000
	jal	func_80055FE0
	.loc	2 1044
 #1044	            if (p->unk50 & 0xC0) {
	lhu	$15, 80($18)
	and	$24, $15, 192
	beq	$24, 0, $243
	.loc	2 1044
	.loc	2 1045
 #1045	                func_800228C4(m, D_800A9470.unk0.z);
	move	$4, $20
	lw	$5, 8($16)
	.livereg	0x0C00000E,0x00000000
	jal	func_800228C4
	b	$244
$243:
	.loc	2 1046
 #1046	            } else {
	.loc	2 1047
 #1047	                func_8002249C(m, &owner->unk7C, owner->unk344);
	move	$4, $20
	addu	$5, $17, 124
	addu	$6, $17, 836
	.livereg	0x0E00000E,0x00000000
	jal	func_8002249C
$244:
	.loc	2 1049
 #1048	            }
 #1049	            func_800565D0(m, &D_800A9470.unkC, &D_800A9470.unkC);
	move	$4, $20
	move	$5, $23
	move	$6, $23
	.livereg	0x0E00000E,0x00000000
	jal	func_800565D0
$245:
	.loc	2 1051
 #1050	        }
 #1051	        if (p->unk50 & 8) {
	lhu	$25, 80($18)
	and	$8, $25, 8
	beq	$8, 0, $246
	.loc	2 1051
	.loc	2 1052
 #1052	            D_800A9470.unk0.z += func_800565A4(D_800A9470.unkC.x, -D_800A9470.unkC.y);
	l.s	$f12, 12($16)
	l.s	$f14, 16($16)
	neg.s	$f14, $f14
	.livereg	0x0000000E,0x000A0000
	jal	func_800565A4
	l.s	$f8, 8($16)
	add.s	$f10, $f8, $f0
	s.s	$f10, 8($16)
$246:
	.loc	2 1054
 #1053	        }
 #1054	        if ((D_800A9470.unk20 & 0x800000) && D_800A94B0.unk69 == 0) {
	lw	$3, 32($16)
	and	$9, $3, 8388608
	beq	$9, 0, $247
	lb	$10, 105($19)
	bne	$10, 0, $247
	.loc	2 1054
	.loc	2 1055
 #1055	            D_800A9470.unk18 *= D_80084EB4;
	l.s	$f16, 24($16)
	l.s	$f18, D_80084EB4
	mul.s	$f4, $f16, $f18
	s.s	$f4, 24($16)
$247:
	.loc	2 1057
 #1056	        }
 #1057	        if ((D_800A9470.unk20 & 0x1000000) && D_800A94B0.unk69 == 2) {
	and	$11, $3, 16777216
	beq	$11, 0, $248
	lb	$12, 105($19)
	bne	$22, $12, $248
	.loc	2 1057
	.loc	2 1058
 #1058	            D_800A9470.unk18 *= D_80084EB8;
	l.s	$f6, 24($16)
	l.s	$f8, D_80084EB8
	mul.s	$f10, $f6, $f8
	s.s	$f10, 24($16)
$248:
	.loc	2 1060
 #1059	        }
 #1060	        if (p->unk50 & 0x100) {
	lhu	$2, 80($18)
	and	$13, $2, 256
	beq	$13, 0, $249
	.loc	2 1060
	.loc	2 1061
 #1061	            D_800A9470.unk20 |= 0x4000000;
	or	$14, $3, 67108864
	sw	$14, 32($16)
	lhu	$2, 80($18)
$249:
	.loc	2 1063
 #1062	        }
 #1063	        attach = (p->unk50 & 2) ? &p->unk44 : NULL;
	and	$15, $2, 2
	beq	$15, 0, $250
	addu	$7, $18, 68
	b	$251
$250:
	move	$7, $0
$251:
	.loc	2 1064
 #1064	        func_80044D88(p->unk0, p->unk4, p->unk8, attach);
	lw	$4, 0($18)
	lw	$5, 4($18)
	lw	$6, 8($18)
	.livereg	0x0F00000E,0x00000000
	jal	func_80044D88
	.loc	2 1065
 #1065	        p->unk50 = 0;
	sh	$0, 80($18)
	.loc	2 997
 # 997	    for (i = 0; i < 0x40; i++, p++) {
$252:
	addu	$21, $21, 1
	sll	$24, $21, 16
	move	$21, $24
	sra	$25, $21, 16
	move	$21, $25
	addu	$18, $18, 84
	blt	$21, 64, $231
	.alias	$16,$19
	.alias	$16,$sp
	.alias	$19,$sp
	.loc	2 1067
 #1067	}
	.livereg	0x0000FF0E,0x00000FFF
	lw	$16, 20($sp)
	lw	$17, 24($sp)
	lw	$18, 28($sp)
	lw	$19, 32($sp)
	lw	$20, 36($sp)
	lw	$21, 40($sp)
	lw	$22, 44($sp)
	lw	$23, 48($sp)
	lw	$31, 52($sp)
	addu	$sp, 152
	j	$31
	.end	func_80047448
