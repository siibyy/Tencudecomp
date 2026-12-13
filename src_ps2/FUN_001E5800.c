// Tenchu Wrath of Heaven PS2 - FUN_001E5800 size 64
int FUN_001E5800(){
  // 0x001e5800: addiu $sp, $sp, -48
  // 0x001e5804: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e5808: VU/COP2 0x7fb10010
  // 0x001e580c: VU/COP2 0x7fb00000
  // 0x001e5810: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e5814: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001e5818: lw $a0, -28464($gp)
  // 0x001e581c: jal 0x002b5e30
  // 0x001e5820: nop
  // 0x001e5824: sw $v0, -28464($gp)
  // 0x001e5828: lw $a0, -28464($gp)
  // 0x001e582c: addiu $a1, $zero, 1
  // 0x001e5830: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001e5834: jal 0x002b7550
  // 0x001e5838: nop
  // 0x001e583c: sw $v0, -28464($gp)
}
