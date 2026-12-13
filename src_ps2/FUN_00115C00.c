// Tenchu Wrath of Heaven PS2 - FUN_00115C00 size 64
int FUN_00115C00(){
  // 0x00115c00: addiu $sp, $sp, -80
  // 0x00115c04: addiu $v0, $zero, 1
  // 0x00115c08: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00115c0c: daddu $a0, $sp, $zero // 64-bit PS2
  // 0x00115c10: sw $v0, 40($sp)
  // 0x00115c14: sw $v0, 4($sp)
  // 0x00115c18: sw $v0, 8($sp)
  // 0x00115c1c: jal 0x0010cf60
  // 0x00115c20: sw $v0, 36($sp)
  // 0x00115c24: lui $v1, 0x0038
  // 0x00115c28: addiu $a0, $sp, 32
  // 0x00115c2c: jal 0x0010cf60
  // 0x00115c30: sw $v0, -21296($v1)
  // 0x00115c34: lui $v1, 0x0038
  // 0x00115c38: ld $ra, 64($sp) // PS2 64-bit Load Doubleword
  // 0x00115c3c: sw $v0, -21292($v1)
}
