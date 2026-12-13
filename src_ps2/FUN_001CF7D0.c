// Tenchu Wrath of Heaven PS2 - FUN_001CF7D0 size 64
int FUN_001CF7D0(){
  // 0x001cf7d0: addiu $sp, $sp, -48
  // 0x001cf7d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001cf7d8: VU/COP2 0x7fb10010
  // 0x001cf7dc: VU/COP2 0x7fb00000
  // 0x001cf7e0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001cf7e4: lw $a0, -28464($gp)
  // 0x001cf7e8: jal 0x002b5e30
  // 0x001cf7ec: nop
  // 0x001cf7f0: sw $v0, -28464($gp)
  // 0x001cf7f4: lw $a0, -28464($gp)
  // 0x001cf7f8: addiu $a1, $zero, 1
  // 0x001cf7fc: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001cf800: jal 0x002b7550
  // 0x001cf804: nop
  // 0x001cf808: sw $v0, -28464($gp)
  // 0x001cf80c: lw $a0, -28464($gp)
}
