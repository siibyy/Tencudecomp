// Tenchu Wrath of Heaven PS2 - FUN_002B4E70 size 64
int FUN_002B4E70(){
  // 0x002b4e70: addiu $sp, $sp, -48
  // 0x002b4e74: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002b4e78: VU/COP2 0x7fb10010
  // 0x002b4e7c: VU/COP2 0x7fb00000
  // 0x002b4e80: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002b4e84: lui $a0, 0x002b
  // 0x002b4e88: addiu $a0, $a0, 20000
  // 0x002b4e8c: addiu $a1, $zero, 24998
  // 0x002b4e90: addiu $a2, $zero, 112
  // 0x002b4e94: lui $a3, 0x0047
  // 0x002b4e98: addiu $a3, $a3, 7536
  // 0x002b4e9c: jal 0x002e37c0
  // 0x002b4ea0: nop
  // 0x002b4ea4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x002b4ea8: beq $s0, $zero, -> 0x002b4f30
  // 0x002b4eac: nop
}
