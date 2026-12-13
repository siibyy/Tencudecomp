// Tenchu Wrath of Heaven PS2 - FUN_00103B48 size 64
int FUN_00103B48(){
  // 0x00103b48: addiu $sp, $sp, -80
  // 0x00103b4c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00103b50: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00103b54: sd $s3, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00103b58: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00103b5c: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x00103b60: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00103b64: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00103b68: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00103b6c: jal 0x00103968
  // 0x00103b70: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x00103b74: lw $v1, 0($s1)
  // 0x00103b78: lui $a0, 0x7000
  // 0x00103b7c: or $s0, $s0, $a0
  // 0x00103b80: sw $v0, 8($s1)
  // 0x00103b84: sw $s0, 0($v1)
}
