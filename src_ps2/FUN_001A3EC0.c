// Tenchu Wrath of Heaven PS2 - FUN_001A3EC0 size 64
int FUN_001A3EC0(){
  // 0x001a3ec0: addiu $sp, $sp, -48
  // 0x001a3ec4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001a3ec8: VU/COP2 0x7fb10010
  // 0x001a3ecc: VU/COP2 0x7fb00000
  // 0x001a3ed0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001a3ed4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001a3ed8: lui $a0, 0x001a
  // 0x001a3edc: addiu $a0, $a0, 16192
  // 0x001a3ee0: addiu $a1, $zero, 23000
  // 0x001a3ee4: addiu $a2, $zero, 192
  // 0x001a3ee8: lui $a3, 0x0047
  // 0x001a3eec: addiu $a3, $a3, -2824
  // 0x001a3ef0: jal 0x002e37c0
  // 0x001a3ef4: nop
  // 0x001a3ef8: beq $v0, $zero, -> 0x001a3f24
  // 0x001a3efc: nop
}
