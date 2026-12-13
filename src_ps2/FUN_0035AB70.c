// Tenchu Wrath of Heaven PS2 - FUN_0035AB70 size 64
int FUN_0035AB70(){
  // 0x0035ab70: addiu $sp, $sp, -32
  // 0x0035ab74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0035ab78: VU/COP2 0x7fb00000
  // 0x0035ab7c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0035ab80: lui $a0, 0x0036
  // 0x0035ab84: addiu $a0, $a0, -21488
  // 0x0035ab88: addiu $a1, $zero, 23000
  // 0x0035ab8c: addiu $a2, $zero, 1088
  // 0x0035ab90: lui $a3, 0x0047
  // 0x0035ab94: addiu $a3, $a3, 29440
  // 0x0035ab98: jal 0x002e37c0
  // 0x0035ab9c: nop
  // 0x0035aba0: beq $v0, $zero, -> 0x0035abec
  // 0x0035aba4: nop
  // 0x0035aba8: lui $v1, 0x0036
  // 0x0035abac: addiu $v1, $v1, -20176
}
