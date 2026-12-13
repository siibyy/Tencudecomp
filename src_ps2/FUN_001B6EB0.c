// Tenchu Wrath of Heaven PS2 - FUN_001B6EB0 size 64
int FUN_001B6EB0(){
  // 0x001b6eb0: addiu $sp, $sp, -32
  // 0x001b6eb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001b6eb8: VU/COP2 0x7fb00000
  // 0x001b6ebc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b6ec0: lui $a0, 0x001b
  // 0x001b6ec4: addiu $a0, $a0, 28448
  // 0x001b6ec8: addiu $a1, $zero, 23000
  // 0x001b6ecc: addiu $a2, $zero, 112
  // 0x001b6ed0: lui $a3, 0x0047
  // 0x001b6ed4: addiu $a3, $a3, -2544
  // 0x001b6ed8: jal 0x002e37c0
  // 0x001b6edc: nop
  // 0x001b6ee0: beq $v0, $zero, -> 0x001b6f08
  // 0x001b6ee4: nop
  // 0x001b6ee8: lui $v1, 0x001b
  // 0x001b6eec: addiu $v1, $v1, 29776
}
