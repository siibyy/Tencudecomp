// Tenchu Wrath of Heaven PS2 - FUN_001162F0 size 64
int FUN_001162F0(){
  // 0x001162f0: addiu $sp, $sp, -64
  // 0x001162f4: lui $v0, 0x1000
  // 0x001162f8: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001162fc: ori $v0, $v0, 0x1810
  // 0x00116300: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00116304: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00116308: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011630c: lw $v1, 0($v0)
  // 0x00116310: andi $v1, $v1, 0x0100
  // 0x00116314: bne $v1, $zero, -> 0x001163b0
  // 0x00116318: ld $ra, 48($sp) // PS2 64-bit Load Doubleword
  // 0x0011631c: lui $v0, 0x0038
  // 0x00116320: addiu $s2, $zero, 2
  // 0x00116324: addiu $s0, $v0, -17400
  // 0x00116328: lw $a0, -17400($v0)
  // 0x0011632c: lw $a1, 4($s0)
}
