// Tenchu Wrath of Heaven PS2 - FUN_001CBF30 size 64
int FUN_001CBF30(){
  // 0x001cbf30: addiu $sp, $sp, -32
  // 0x001cbf34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001cbf38: VU/COP2 0x7fb00000
  // 0x001cbf3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001cbf40: unknown op=0x21 raw=0x8483012c
  // 0x001cbf44: beq $v1, $zero, -> 0x001cbfd4
  // 0x001cbf48: nop
  // 0x001cbf4c: lw $a0, -28464($gp)
  // 0x001cbf50: jal 0x002b5e30
  // 0x001cbf54: nop
  // 0x001cbf58: sw $v0, -28464($gp)
  // 0x001cbf5c: lw $a0, -28464($gp)
  // 0x001cbf60: addiu $a1, $zero, 1
  // 0x001cbf64: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001cbf68: jal 0x002b7550
  // 0x001cbf6c: nop
}
