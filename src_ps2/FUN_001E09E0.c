// Tenchu Wrath of Heaven PS2 - FUN_001E09E0 size 64
int FUN_001E09E0(){
  // 0x001e09e0: addiu $sp, $sp, -48
  // 0x001e09e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e09e8: VU/COP2 0x7fb10010
  // 0x001e09ec: VU/COP2 0x7fb00000
  // 0x001e09f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e09f4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001e09f8: lw $a0, -28464($gp)
  // 0x001e09fc: jal 0x002b5e30
  // 0x001e0a00: nop
  // 0x001e0a04: sw $v0, -28464($gp)
  // 0x001e0a08: lw $a0, -28464($gp)
  // 0x001e0a0c: addiu $a1, $zero, 1
  // 0x001e0a10: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001e0a14: jal 0x002b7550
  // 0x001e0a18: nop
  // 0x001e0a1c: sw $v0, -28464($gp)
}
