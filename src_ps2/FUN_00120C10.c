// Tenchu Wrath of Heaven PS2 - FUN_00120C10 size 64
int FUN_00120C10(){
  // 0x00120c10: addiu $sp, $sp, -176
  // 0x00120c14: sd $s0, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00120c18: sd $ra, 160($sp) // PS2 64-bit Store Doubleword
  // 0x00120c1c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00120c20: sd $s2, 144($sp) // PS2 64-bit Store Doubleword
  // 0x00120c24: sd $s1, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00120c28: unknown op=0x25 raw=0x9603000c
  // 0x00120c2c: andi $v0, $v1, 0x0002
  // 0x00120c30: beq $v0, $zero, -> 0x00120c4c
  // 0x00120c34: addiu $v0, $zero, 1
  // 0x00120c38: addiu $v1, $s0, 67
  // 0x00120c3c: sw $v0, 20($s0)
  // 0x00120c40: sw $v1, 16($s0)
  // 0x00120c44: beq $zero, $zero, -> 0x00120d48
  // 0x00120c48: sw $v1, 0($s0)
  // 0x00120c4c: unknown op=0x21 raw=0x8605000e
}
