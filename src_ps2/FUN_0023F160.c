// Tenchu Wrath of Heaven PS2 - FUN_0023F160 size 64
int FUN_0023F160(){
  // 0x0023f160: addiu $sp, $sp, -32
  // 0x0023f164: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023f168: VU/COP2 0x7fb00000
  // 0x0023f16c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023f170: unknown op=0x25 raw=0x9482057c
  // 0x0023f174: andi $v0, $v0, 0x0002
  // 0x0023f178: bne $v0, $zero, -> 0x0023f20c
  // 0x0023f17c: nop
  // 0x0023f180: lw $v1, 800($s0)
  // 0x0023f184: addiu $v0, $zero, 35
  // 0x0023f188: bne $v1, $v0, -> 0x0023f20c
  // 0x0023f18c: nop
  // 0x0023f190: lw $v0, 824($s0)
  // 0x0023f194: andi $v0, $v0, 0x0040
  // 0x0023f198: beq $v0, $zero, -> 0x0023f20c
  // 0x0023f19c: nop
}
