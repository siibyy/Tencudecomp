// Tenchu Wrath of Heaven PS2 - FUN_002E5E40 size 64
int FUN_002E5E40(){
  // 0x002e5e40: addiu $sp, $sp, -48
  // 0x002e5e44: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002e5e48: VU/COP2 0x7fb10010
  // 0x002e5e4c: VU/COP2 0x7fb00000
  // 0x002e5e50: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002e5e54: beq $s0, $zero, -> 0x002e5ef4
  // 0x002e5e58: nop
  // 0x002e5e5c: lw $v1, 0($s0)
  // 0x002e5e60: srl $v1, $v1, 1
  // 0x002e5e64: andi $v1, $v1, 0x000f
  // 0x002e5e68: sll $a0, $v1, 2
  // 0x002e5e6c: lui $v1, 0x0044
  // 0x002e5e70: addiu $v1, $v1, 4368
  // 0x002e5e74: addu $v1, $v1, $a0
  // 0x002e5e78: lw $s1, 0($v1)
  // 0x002e5e7c: beq $s1, $zero, -> 0x002e5ef4
}
