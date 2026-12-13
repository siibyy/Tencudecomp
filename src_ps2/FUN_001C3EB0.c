// Tenchu Wrath of Heaven PS2 - FUN_001C3EB0 size 64
int FUN_001C3EB0(){
  // 0x001c3eb0: addiu $sp, $sp, -48
  // 0x001c3eb4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c3eb8: VU/COP2 0x7fb10010
  // 0x001c3ebc: VU/COP2 0x7fb00000
  // 0x001c3ec0: lui $a0, 0x001c
  // 0x001c3ec4: addiu $a0, $a0, 16912
  // 0x001c3ec8: addiu $a1, $zero, 23000
  // 0x001c3ecc: lui $v0, 0x0006
  // 0x001c3ed0: ori $a2, $v0, 0x6080
  // 0x001c3ed4: lui $a3, 0x0047
  // 0x001c3ed8: addiu $a3, $a3, -2304
  // 0x001c3edc: jal 0x002e37c0
  // 0x001c3ee0: nop
  // 0x001c3ee4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001c3ee8: beq $s0, $zero, -> 0x001c41e4
  // 0x001c3eec: nop
}
