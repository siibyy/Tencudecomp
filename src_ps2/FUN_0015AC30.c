// Tenchu Wrath of Heaven PS2 - FUN_0015AC30 size 64
int FUN_0015AC30(){
  // 0x0015ac30: addiu $sp, $sp, -16
  // 0x0015ac34: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0015ac38: lui $at, 0x0050
  // 0x0015ac3c: lw $v1, 3692($at)
  // 0x0015ac40: andi $v1, $v1, 0x0002
  // 0x0015ac44: bne $v1, $zero, -> 0x0015ac58
  // 0x0015ac48: nop
  // 0x0015ac4c: lw $a0, 64($a0)
  // 0x0015ac50: jal 0x0015aae0
  // 0x0015ac54: nop
  // 0x0015ac58: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0015ac5c: addiu $sp, $sp, 16
  // 0x0015ac60: jr $ra
  // 0x0015ac64: nop
  // 0x0015ac68: nop
  // 0x0015ac6c: nop
}
