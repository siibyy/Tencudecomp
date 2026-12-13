// Tenchu Wrath of Heaven PS2 - FUN_002D2E40 size 64
int FUN_002D2E40(){
  // 0x002d2e40: addiu $sp, $sp, -48
  // 0x002d2e44: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002d2e48: VU/COP2 0x7fb10010
  // 0x002d2e4c: VU/COP2 0x7fb00000
  // 0x002d2e50: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002d2e54: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002d2e58: sll $v1, $a0, 2
  // 0x002d2e5c: addiu $v0, $gp, -28904
  // 0x002d2e60: addu $v0, $v0, $v1
  // 0x002d2e64: lw $v0, 0($v0)
  // 0x002d2e68: addiu $v0, $v0, 1840
  // 0x002d2e6c: sw $v0, 64($a1)
  // 0x002d2e70: lui $a0, 0x002d
  // 0x002d2e74: addiu $a0, $a0, 12368
  // 0x002d2e78: addiu $a1, $zero, 33
  // 0x002d2e7c: addiu $a2, $zero, 160
}
