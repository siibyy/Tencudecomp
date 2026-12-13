// Tenchu Wrath of Heaven PS2 - FUN_0016AC00 size 64
int FUN_0016AC00(){
  // 0x0016ac00: addiu $sp, $sp, -32
  // 0x0016ac04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0016ac08: VU/COP2 0x7fb00000
  // 0x0016ac0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0016ac10: unknown op=0x21 raw=0x848502f2
  // 0x0016ac14: addiu $v1, $zero, 2
  // 0x0016ac18: beq $a1, $v1, -> 0x0016ad00
  // 0x0016ac1c: nop
  // 0x0016ac20: addiu $v1, $zero, 1
  // 0x0016ac24: beq $a1, $v1, -> 0x0016ac54
  // 0x0016ac28: nop
  // 0x0016ac2c: beq $a1, $zero, -> 0x0016ac3c
  // 0x0016ac30: nop
  // 0x0016ac34: beq $zero, $zero, -> 0x0016ad20
  // 0x0016ac38: nop
  // 0x0016ac3c: unknown op=0x29 raw=0xa60004b8
}
