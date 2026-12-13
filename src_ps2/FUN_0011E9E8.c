// Tenchu Wrath of Heaven PS2 - FUN_0011E9E8 size 64
int FUN_0011E9E8(){
  // 0x0011e9e8: addiu $sp, $sp, -128
  // 0x0011e9ec: daddu $t6, $a1, $zero // 64-bit PS2
  // 0x0011e9f0: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0011e9f4: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x0011e9f8: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0011e9fc: sd $s6, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0011ea00: sd $s5, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0011ea04: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0011ea08: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0011ea0c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011ea10: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011ea14: lw $s0, 16($t6)
  // 0x0011ea18: lw $v0, 16($s4)
  // 0x0011ea1c: slt $v0, $v0, $s0 // 1 kalau rs < rt
  // 0x0011ea20: bne $v0, $zero, -> 0x0011ebd4
  // 0x0011ea24: daddu $v0, $zero, $zero // 64-bit PS2
}
