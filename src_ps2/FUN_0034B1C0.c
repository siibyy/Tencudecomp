// Tenchu Wrath of Heaven PS2 - FUN_0034B1C0 size 64
int FUN_0034B1C0(){
  // 0x0034b1c0: addiu $sp, $sp, -64
  // 0x0034b1c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0034b1c8: VU/COP2 0x7fb20020
  // 0x0034b1cc: VU/COP2 0x7fb10010
  // 0x0034b1d0: VU/COP2 0x7fb00000
  // 0x0034b1d4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0034b1d8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0034b1dc: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0034b1e0: lw $a0, -28464($gp)
  // 0x0034b1e4: jal 0x002b5e30
  // 0x0034b1e8: nop
  // 0x0034b1ec: sw $v0, -28464($gp)
  // 0x0034b1f0: lw $a0, -28464($gp)
  // 0x0034b1f4: addiu $a1, $zero, 1
  // 0x0034b1f8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0034b1fc: jal 0x002b7550
}
