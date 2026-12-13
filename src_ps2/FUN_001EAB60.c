// Tenchu Wrath of Heaven PS2 - FUN_001EAB60 size 64
int FUN_001EAB60(){
  // 0x001eab60: addiu $sp, $sp, -16
  // 0x001eab64: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001eab68: lui $a0, 0x001f
  // 0x001eab6c: addiu $a0, $a0, -21552
  // 0x001eab70: addiu $a1, $zero, 23000
  // 0x001eab74: addiu $a2, $zero, 44
  // 0x001eab78: lui $a3, 0x0047
  // 0x001eab7c: addiu $a3, $a3, -1600
  // 0x001eab80: jal 0x002e37c0
  // 0x001eab84: nop
  // 0x001eab88: beq $v0, $zero, -> 0x001eabb4
  // 0x001eab8c: nop
  // 0x001eab90: addiu $v1, $zero, 17
  // 0x001eab94: unknown op=0x28 raw=0xa043001a
  // 0x001eab98: addiu $v1, $zero, 15
  // 0x001eab9c: unknown op=0x29 raw=0xa4430022
}
