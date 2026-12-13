// Tenchu Wrath of Heaven PS2 - FUN_00353010 size 64
int FUN_00353010(){
  // 0x00353010: addiu $sp, $sp, -32
  // 0x00353014: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00353018: VU/COP2 0x7fb00000
  // 0x0035301c: lui $a0, 0x0035
  // 0x00353020: addiu $a0, $a0, 11648
  // 0x00353024: addiu $a1, $zero, 23000
  // 0x00353028: addiu $a2, $zero, 1008
  // 0x0035302c: lui $a3, 0x0047
  // 0x00353030: addiu $a3, $a3, 28992
  // 0x00353034: jal 0x002e37c0
  // 0x00353038: nop
  // 0x0035303c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00353040: lui $v1, 0x0035
  // 0x00353044: addiu $v1, $v1, 11952
  // 0x00353048: sw $v1, 4($v0)
  // 0x0035304c: addiu $v1, $zero, 17
}
