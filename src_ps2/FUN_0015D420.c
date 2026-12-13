// Tenchu Wrath of Heaven PS2 - FUN_0015D420 size 64
int FUN_0015D420(){
  // 0x0015d420: lhu $v1, -29264($gp)
  // 0x0015d424: addiu $v1, $v1, 1
  // 0x0015d428: sh $v1, -29264($gp)
  // 0x0015d42c: andi $a1, $v1, 0xffff
  // 0x0015d430: ori $v1, $zero, 0xc350
  // 0x0015d434: slt $v1, $a1, $v1 // 1 kalau rs < rt
  // 0x0015d438: bne $v1, $zero, -> 0x0015d444
  // 0x0015d43c: nop
  // 0x0015d440: sh $zero, -29264($gp)
  // 0x0015d444: lhu $v1, -29264($gp)
  // 0x0015d448: sh $v1, 152($a0)
  // 0x0015d44c: jr $ra
  // 0x0015d450: nop
  // 0x0015d454: nop
  // 0x0015d458: nop
  // 0x0015d45c: nop
}
