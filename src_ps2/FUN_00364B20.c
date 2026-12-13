// Tenchu Wrath of Heaven PS2 - FUN_00364B20 size 64
int FUN_00364B20(){
  // 0x00364b20: addiu $sp, $sp, -64
  // 0x00364b24: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00364b28: VU/COP2 0x7fb10010
  // 0x00364b2c: VU/COP2 0x7fb00000
  // 0x00364b30: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00364b34: addiu $a0, $zero, 6
  // 0x00364b38: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00364b3c: jal 0x00240520
  // 0x00364b40: nop
  // 0x00364b44: lw $a0, -28464($gp)
  // 0x00364b48: jal 0x002b5e30
  // 0x00364b4c: nop
  // 0x00364b50: sw $v0, -28464($gp)
  // 0x00364b54: lw $a0, -28464($gp)
  // 0x00364b58: addiu $a1, $zero, 1
  // 0x00364b5c: daddu $a2, $zero, $zero // 64-bit PS2
}
