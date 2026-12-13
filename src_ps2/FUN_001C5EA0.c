// Tenchu Wrath of Heaven PS2 - FUN_001C5EA0 size 64
int FUN_001C5EA0(){
  // 0x001c5ea0: addiu $sp, $sp, -48
  // 0x001c5ea4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c5ea8: VU/COP2 0x7fb10010
  // 0x001c5eac: VU/COP2 0x7fb00000
  // 0x001c5eb0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c5eb4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001c5eb8: addiu $a0, $zero, 4
  // 0x001c5ebc: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001c5ec0: jal 0x00240520
  // 0x001c5ec4: nop
  // 0x001c5ec8: lw $a0, -28464($gp)
  // 0x001c5ecc: jal 0x002b5e30
  // 0x001c5ed0: nop
  // 0x001c5ed4: sw $v0, -28464($gp)
  // 0x001c5ed8: lw $a0, -28464($gp)
  // 0x001c5edc: addiu $a1, $zero, 1
}
