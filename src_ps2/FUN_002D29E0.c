// Tenchu Wrath of Heaven PS2 - FUN_002D29E0 size 64
int FUN_002D29E0(){
  // 0x002d29e0: addiu $v1, $zero, -1
  // 0x002d29e4: bne $a0, $v1, -> 0x002d29f8
  // 0x002d29e8: nop
  // 0x002d29ec: unknown op=0x28 raw=0xa0a00000
  // 0x002d29f0: beq $zero, $zero, -> 0x002d2a88
  // 0x002d29f4: nop
  // 0x002d29f8: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x002d29fc: beq $zero, $zero, -> 0x002d2a20
  // 0x002d2a00: nop
  // 0x002d2a04: addiu $a2, $a0, -10000
  // 0x002d2a08: sll $v1, $a3, 2
  // 0x002d2a0c: addu $v1, $v1, $a1
  // 0x002d2a10: unknown op=0x21 raw=0x84630018
  // 0x002d2a14: beq $a2, $v1, -> 0x002d2a2c
  // 0x002d2a18: nop
  // 0x002d2a1c: addiu $a3, $a3, 1
}
