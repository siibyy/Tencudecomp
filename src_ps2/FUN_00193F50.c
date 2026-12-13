// Tenchu Wrath of Heaven PS2 - FUN_00193F50 size 64
int FUN_00193F50(){
  // 0x00193f50: addiu $sp, $sp, -32
  // 0x00193f54: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00193f58: VU/COP2 0x7fb00000
  // 0x00193f5c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00193f60: lui $a0, 0x0019
  // 0x00193f64: addiu $a0, $a0, 16352
  // 0x00193f68: addiu $a1, $zero, 23000
  // 0x00193f6c: addiu $a2, $zero, 832
  // 0x00193f70: lui $a3, 0x0047
  // 0x00193f74: addiu $a3, $a3, -3296
  // 0x00193f78: jal 0x002e37c0
  // 0x00193f7c: nop
  // 0x00193f80: beq $v0, $zero, -> 0x00193fcc
  // 0x00193f84: nop
  // 0x00193f88: lui $v1, 0x0019
  // 0x00193f8c: addiu $v1, $v1, 17920
}
