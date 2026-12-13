// Tenchu Wrath of Heaven PS2 - FUN_002F0C00 size 64
int FUN_002F0C00(){
  // 0x002f0c00: addiu $sp, $sp, -48
  // 0x002f0c04: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002f0c08: VU/COP2 0x7fb10010
  // 0x002f0c0c: VU/COP2 0x7fb00000
  // 0x002f0c10: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002f0c14: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002f0c18: lw $a0, -28464($gp)
  // 0x002f0c1c: jal 0x002b5e30
  // 0x002f0c20: nop
  // 0x002f0c24: sw $v0, -28464($gp)
  // 0x002f0c28: lw $a0, -28464($gp)
  // 0x002f0c2c: addiu $a1, $zero, 1
  // 0x002f0c30: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002f0c34: jal 0x002b7550
  // 0x002f0c38: nop
  // 0x002f0c3c: sw $v0, -28464($gp)
}
