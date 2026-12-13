// Tenchu Wrath of Heaven PS2 - FUN_002E6030 size 64
int FUN_002E6030(){
  // 0x002e6030: addiu $sp, $sp, -16
  // 0x002e6034: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e6038: lui $v0, 0x1000
  // 0x002e603c: sw $v0, 4($a0)
  // 0x002e6040: lw $v1, 12($a0)
  // 0x002e6044: lui $v0, 0x00ff
  // 0x002e6048: unknown op=0x00 raw=0x00621024
  // 0x002e604c: srl $v0, $v0, 16
  // 0x002e6050: addiu $a1, $v0, 1
  // 0x002e6054: jal 0x00175e20
  // 0x002e6058: nop
  // 0x002e605c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002e6060: addiu $sp, $sp, 16
  // 0x002e6064: jr $ra
  // 0x002e6068: nop
  // 0x002e606c: nop
}
