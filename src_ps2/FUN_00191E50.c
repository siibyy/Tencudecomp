// Tenchu Wrath of Heaven PS2 - FUN_00191E50 size 64
int FUN_00191E50(){
  // 0x00191e50: addiu $sp, $sp, -32
  // 0x00191e54: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00191e58: VU/COP2 0x7fb00000
  // 0x00191e5c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00191e60: lui $a0, 0x0019
  // 0x00191e64: addiu $a0, $a0, 7968
  // 0x00191e68: addiu $a1, $zero, 23000
  // 0x00191e6c: addiu $a2, $zero, 1092
  // 0x00191e70: lui $a3, 0x0047
  // 0x00191e74: addiu $a3, $a3, -3336
  // 0x00191e78: jal 0x002e37c0
  // 0x00191e7c: nop
  // 0x00191e80: beq $v0, $zero, -> 0x00191f04
  // 0x00191e84: nop
  // 0x00191e88: lui $v1, 0x0019
  // 0x00191e8c: addiu $v1, $v1, 8880
}
