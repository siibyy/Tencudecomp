// Tenchu Wrath of Heaven PS2 - FUN_002F1AC0 size 64
int FUN_002F1AC0(){
  // 0x002f1ac0: addiu $sp, $sp, -32
  // 0x002f1ac4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f1ac8: VU/COP2 0x7fb00000
  // 0x002f1acc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002f1ad0: jal 0x00181630
  // 0x002f1ad4: nop
  // 0x002f1ad8: beq $v0, $zero, -> 0x002f1af0
  // 0x002f1adc: nop
  // 0x002f1ae0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002f1ae4: addiu $a1, $s0, 48
  // 0x002f1ae8: jal 0x002f1ec0
  // 0x002f1aec: nop
  // 0x002f1af0: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002f1af4: lq $s0, 0($sp) // PS2 128-bit
  // 0x002f1af8: addiu $sp, $sp, 32
  // 0x002f1afc: jr $ra
}
