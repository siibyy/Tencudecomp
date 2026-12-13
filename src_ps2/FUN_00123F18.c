// Tenchu Wrath of Heaven PS2 - FUN_00123F18 size 64
int FUN_00123F18(){
  // 0x00123f18: addiu $sp, $sp, -64
  // 0x00123f1c: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00123f20: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00123f24: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00123f28: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00123f2c: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00123f30: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00123f34: lw $v1, 84($s0)
  // 0x00123f38: bne $v1, $zero, -> 0x00123f50
  // 0x00123f3c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00123f40: lui $v0, 0x0038
  // 0x00123f44: lw $v1, -9604($v0)
  // 0x00123f48: sw $v1, 84($s0)
  // 0x00123f4c: nop
  // 0x00123f50: lw $v0, 56($v1)
  // 0x00123f54: bnel $v0, $zero, -> 0x00123f68
}
