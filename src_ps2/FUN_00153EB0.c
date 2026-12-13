// Tenchu Wrath of Heaven PS2 - FUN_00153EB0 size 64
int FUN_00153EB0(){
  // 0x00153eb0: addiu $sp, $sp, -16
  // 0x00153eb4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00153eb8: lui $at, 0x0187
  // 0x00153ebc: lw $a0, 1600($at)
  // 0x00153ec0: beq $a0, $zero, -> 0x00153ed0
  // 0x00153ec4: nop
  // 0x00153ec8: jal 0x002e5390
  // 0x00153ecc: nop
  // 0x00153ed0: lui $at, 0x0187
  // 0x00153ed4: sw $zero, 1600($at)
  // 0x00153ed8: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00153edc: addiu $sp, $sp, 16
  // 0x00153ee0: jr $ra
  // 0x00153ee4: nop
  // 0x00153ee8: nop
  // 0x00153eec: nop
}
