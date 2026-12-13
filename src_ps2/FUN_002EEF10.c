// Tenchu Wrath of Heaven PS2 - FUN_002EEF10 size 64
int FUN_002EEF10(){
  // 0x002eef10: addiu $sp, $sp, -48
  // 0x002eef14: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002eef18: VU/COP2 0x7fb10010
  // 0x002eef1c: VU/COP2 0x7fb00000
  // 0x002eef20: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002eef24: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002eef28: lw $a0, -28464($gp)
  // 0x002eef2c: jal 0x002b5e30
  // 0x002eef30: nop
  // 0x002eef34: sw $v0, -28464($gp)
  // 0x002eef38: lw $a0, -28464($gp)
  // 0x002eef3c: addiu $a1, $zero, 1
  // 0x002eef40: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x002eef44: jal 0x002b7550
  // 0x002eef48: nop
  // 0x002eef4c: sw $v0, -28464($gp)
}
