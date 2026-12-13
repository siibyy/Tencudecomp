// Tenchu Wrath of Heaven PS2 - FUN_002D4EE0 size 64
int FUN_002D4EE0(){
  // 0x002d4ee0: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x002d4ee4: beq $zero, $zero, -> 0x002d4f3c
  // 0x002d4ee8: nop
  // 0x002d4eec: sll $v1, $t0, 2
  // 0x002d4ef0: addu $a3, $v1, $a1
  // 0x002d4ef4: unknown op=0x21 raw=0x84e60018
  // 0x002d4ef8: addiu $v1, $a0, -10000
  // 0x002d4efc: bne $a2, $v1, -> 0x002d4f38
  // 0x002d4f00: nop
  // 0x002d4f04: sll $a0, $v1, 2
  // 0x002d4f08: lui $v1, 0x0044
  // 0x002d4f0c: addiu $v1, $v1, -8320
  // 0x002d4f10: addu $v1, $v1, $a0
  // 0x002d4f14: unknown op=0x25 raw=0x94630000
  // 0x002d4f18: andi $v1, $v1, 0x0001
  // 0x002d4f1c: bne $v1, $zero, -> 0x002d4f30
}
