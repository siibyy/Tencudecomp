// Tenchu Wrath of Heaven PS2 - FUN_00122EF8 size 64
int FUN_00122EF8(){
  // 0x00122ef8: addiu $sp, $sp, -64
  // 0x00122efc: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00122f00: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00122f04: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00122f08: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00122f0c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00122f10: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00122f14: unknown op=0x0b raw=0x2e220020
  // 0x00122f18: bne $v0, $zero, -> 0x00122f34
  // 0x00122f1c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00122f20: addiu $v1, $zero, 22
  // 0x00122f24: lui $v0, 0xffff
  // 0x00122f28: sw $v1, 0($s0)
  // 0x00122f2c: beq $zero, $zero, -> 0x00122f6c
  // 0x00122f30: ori $v0, $v0, 0xffff
  // 0x00122f34: lw $v0, 468($s0)
}
