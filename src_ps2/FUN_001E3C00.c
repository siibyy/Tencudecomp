// Tenchu Wrath of Heaven PS2 - FUN_001E3C00 size 64
int FUN_001E3C00(){
  // 0x001e3c00: addiu $sp, $sp, -80
  // 0x001e3c04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e3c08: VU/COP2 0x7fb30030
  // 0x001e3c0c: VU/COP2 0x7fb20020
  // 0x001e3c10: VU/COP2 0x7fb10010
  // 0x001e3c14: VU/COP2 0x7fb00000
  // 0x001e3c18: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e3c1c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e3c20: addiu $s0, $zero, 1
  // 0x001e3c24: lw $a0, -28464($gp)
  // 0x001e3c28: jal 0x002b5e30
  // 0x001e3c2c: nop
  // 0x001e3c30: sw $v0, -28464($gp)
  // 0x001e3c34: lw $a0, -28464($gp)
  // 0x001e3c38: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x001e3c3c: daddu $a2, $zero, $zero // 64-bit PS2
}
