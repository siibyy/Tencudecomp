// Tenchu Wrath of Heaven PS2 - FUN_002FCF70 size 64
int FUN_002FCF70(){
  // 0x002fcf70: addiu $sp, $sp, -32
  // 0x002fcf74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fcf78: VU/COP2 0x7fb00000
  // 0x002fcf7c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fcf80: jal 0x00115ba0
  // 0x002fcf84: nop
  // 0x002fcf88: lui $a0, 0x1000
  // 0x002fcf8c: ori $v0, $a0, 0xf520
  // 0x002fcf90: lw $v1, 0($v0)
  // 0x002fcf94: lui $v0, 0x0001
  // 0x002fcf98: or $v0, $v1, $v0
  // 0x002fcf9c: ori $v1, $a0, 0xf590
  // 0x002fcfa0: sw $v0, 0($v1)
  // 0x002fcfa4: lui $at, 0x1001
  // 0x002fcfa8: sw $s0, -19456($at)
  // 0x002fcfac: lui $at, 0x1001
}
