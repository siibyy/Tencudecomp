// Tenchu Wrath of Heaven PS2 - FUN_002ECE30 size 64
int FUN_002ECE30(){
  // 0x002ece30: addiu $sp, $sp, -32
  // 0x002ece34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ece38: VU/COP2 0x7fb00000
  // 0x002ece3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ece40: sw $zero, 140($a0)
  // 0x002ece44: unknown op=0x25 raw=0x948500a0
  // 0x002ece48: addiu $v1, $zero, 1
  // 0x002ece4c: beq $a1, $v1, -> 0x002ecf3c
  // 0x002ece50: nop
  // 0x002ece54: beq $a1, $zero, -> 0x002ece64
  // 0x002ece58: nop
  // 0x002ece5c: beq $zero, $zero, -> 0x002ecf90
  // 0x002ece60: nop
  // 0x002ece64: lui $v0, 0x4248
  // 0x002ece68: sw $v0, 76($s0)
  // 0x002ece6c: lui $v0, 0x4120
}
