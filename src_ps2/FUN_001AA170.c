// Tenchu Wrath of Heaven PS2 - FUN_001AA170 size 64
int FUN_001AA170(){
  // 0x001aa170: addiu $sp, $sp, -48
  // 0x001aa174: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001aa178: VU/COP2 0x7fb10010
  // 0x001aa17c: VU/COP2 0x7fb00000
  // 0x001aa180: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001aa184: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001aa188: unknown op=0x21 raw=0x84a3000a
  // 0x001aa18c: addiu $v0, $zero, 1
  // 0x001aa190: beq $v1, $v0, -> 0x001aa208
  // 0x001aa194: nop
  // 0x001aa198: beq $v1, $zero, -> 0x001aa1a8
  // 0x001aa19c: nop
  // 0x001aa1a0: beq $zero, $zero, -> 0x001aa234
  // 0x001aa1a4: nop
  // 0x001aa1a8: jal 0x001515a0
  // 0x001aa1ac: nop
}
