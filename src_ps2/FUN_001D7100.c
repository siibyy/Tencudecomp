// Tenchu Wrath of Heaven PS2 - FUN_001D7100 size 64
int FUN_001D7100(){
  // 0x001d7100: addiu $sp, $sp, -48
  // 0x001d7104: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001d7108: VU/COP2 0x7fb10010
  // 0x001d710c: VU/COP2 0x7fb00000
  // 0x001d7110: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d7114: lw $a0, -28464($gp)
  // 0x001d7118: jal 0x002b5e30
  // 0x001d711c: nop
  // 0x001d7120: sw $v0, -28464($gp)
  // 0x001d7124: lw $a0, -28464($gp)
  // 0x001d7128: addiu $a1, $zero, 1
  // 0x001d712c: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001d7130: jal 0x002b7550
  // 0x001d7134: nop
  // 0x001d7138: sw $v0, -28464($gp)
  // 0x001d713c: lw $a0, -28464($gp)
}
