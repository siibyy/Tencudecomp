// Tenchu Wrath of Heaven PS2 - FUN_00109E70 size 64
int FUN_00109E70(){
  // 0x00109e70: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x00109e74: daddu $t0, $a1, $zero // 64-bit PS2
  // 0x00109e78: addu $v1, $a2, $a3
  // 0x00109e7c: sw $t0, 12($v0)
  // 0x00109e80: sw $v1, 36($v0)
  // 0x00109e84: sw $a3, 40($v0)
  // 0x00109e88: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00109e8c: sw $t0, 8($v0)
  // 0x00109e90: sd $zero, 0($v0) // PS2 64-bit Store Doubleword
  // 0x00109e94: sw $zero, 16($v0)
  // 0x00109e98: sd $zero, 24($v0) // PS2 64-bit Store Doubleword
  // 0x00109e9c: j 0x00109ec8
  // 0x00109ea0: sw $a2, 32($v0)
  // 0x00109ea4: nop
  // 0x00109ea8: ld $v0, 0($a0) // PS2 64-bit Load Doubleword
  // 0x00109eac: addiu $v1, $zero, 64
}
