// Tenchu Wrath of Heaven PS2 - FUN_001D1BA0 size 64
int FUN_001D1BA0(){
  // 0x001d1ba0: addiu $sp, $sp, -32
  // 0x001d1ba4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d1ba8: VU/COP2 0x7fb00000
  // 0x001d1bac: lui $a0, 0x001d
  // 0x001d1bb0: addiu $a0, $a0, 7264
  // 0x001d1bb4: addiu $a1, $zero, 23000
  // 0x001d1bb8: addiu $a2, $zero, 560
  // 0x001d1bbc: lui $a3, 0x0047
  // 0x001d1bc0: addiu $a3, $a3, -2048
  // 0x001d1bc4: jal 0x002e37c0
  // 0x001d1bc8: nop
  // 0x001d1bcc: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001d1bd0: beq $s0, $zero, -> 0x001d1c44
  // 0x001d1bd4: nop
  // 0x001d1bd8: lui $v0, 0x001d
  // 0x001d1bdc: addiu $v0, $v0, 7824
}
