// Tenchu Wrath of Heaven PS2 - FUN_0033FD30 size 64
int FUN_0033FD30(){
  // 0x0033fd30: addiu $sp, $sp, -80
  // 0x0033fd34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0033fd38: VU/COP2 0x7fb30030
  // 0x0033fd3c: VU/COP2 0x7fb20020
  // 0x0033fd40: VU/COP2 0x7fb10010
  // 0x0033fd44: VU/COP2 0x7fb00000
  // 0x0033fd48: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0033fd4c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0033fd50: addiu $s0, $zero, 1
  // 0x0033fd54: lw $a0, -28464($gp)
  // 0x0033fd58: jal 0x002b5e30
  // 0x0033fd5c: nop
  // 0x0033fd60: sw $v0, -28464($gp)
  // 0x0033fd64: lw $a0, -28464($gp)
  // 0x0033fd68: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0033fd6c: daddu $a2, $zero, $zero // 64-bit PS2
}
