// Tenchu Wrath of Heaven PS2 - FUN_0017C010 size 64
int FUN_0017C010(){
  // 0x0017c010: addiu $sp, $sp, -160
  // 0x0017c014: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0017c018: VU/COP2 0x7fb30030
  // 0x0017c01c: VU/COP2 0x7fb20020
  // 0x0017c020: VU/COP2 0x7fb10010
  // 0x0017c024: VU/COP2 0x7fb00000
  // 0x0017c028: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0017c02c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0017c030: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x0017c034: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x0017c038: lw $a0, -28464($gp)
  // 0x0017c03c: jal 0x002b5e30
  // 0x0017c040: nop
  // 0x0017c044: sw $v0, -28464($gp)
  // 0x0017c048: lw $a0, -28464($gp)
  // 0x0017c04c: addiu $a1, $zero, 1
}
