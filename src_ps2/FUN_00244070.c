// Tenchu Wrath of Heaven PS2 - FUN_00244070 size 64
int FUN_00244070(){
  // 0x00244070: addiu $sp, $sp, -16
  // 0x00244074: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00244078: lbu $a3, 28($a1)
  // 0x0024407c: lhu $t0, 30($a1)
  // 0x00244080: addiu $a2, $a1, 16
  // 0x00244084: lwc2 $vf12, 12($a1) // VU PS2
  // 0x00244088: jal 0x002441d0
  // 0x0024408c: nop
  // 0x00244090: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00244094: addiu $sp, $sp, 16
  // 0x00244098: jr $ra
  // 0x0024409c: nop
  // 0x002440a0: addiu $a1, $zero, 48
  // 0x002440a4: beq $zero, $zero, -> 0x002440cc
  // 0x002440a8: nop
  // 0x002440ac: sll $v1, $a1, 1
}
