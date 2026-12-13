// Tenchu Wrath of Heaven PS2 - FUN_00119DF0 size 64
int FUN_00119DF0(){
  // 0x00119df0: addiu $sp, $sp, -112
  // 0x00119df4: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00119df8: lui $s3, 0x0038
  // 0x00119dfc: sd $s5, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00119e00: sd $s4, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00119e04: daddu $s5, $a2, $zero // 64-bit PS2
  // 0x00119e08: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00119e0c: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x00119e10: lw $v0, -10360($s3)
  // 0x00119e14: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00119e18: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00119e1c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00119e20: bne $v0, $zero, -> 0x00119e30
  // 0x00119e24: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00119e28: beq $zero, $zero, -> 0x00119eac
  // 0x00119e2c: addiu $v0, $zero, -1
}
