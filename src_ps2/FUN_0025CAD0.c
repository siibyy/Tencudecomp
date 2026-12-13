// Tenchu Wrath of Heaven PS2 - FUN_0025CAD0 size 64
int FUN_0025CAD0(){
  // 0x0025cad0: addiu $sp, $sp, -16
  // 0x0025cad4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0025cad8: lui $at, 0x0183
  // 0x0025cadc: lw $v0, 1820($at)
  // 0x0025cae0: beq $v0, $zero, -> 0x0025caf8
  // 0x0025cae4: nop
  // 0x0025cae8: jalr $ra, $v0
  // 0x0025caec: nop
  // 0x0025caf0: beq $zero, $zero, -> 0x0025cafc
  // 0x0025caf4: nop
  // 0x0025caf8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0025cafc: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0025cb00: addiu $sp, $sp, 16
  // 0x0025cb04: jr $ra
  // 0x0025cb08: nop
  // 0x0025cb0c: nop
}
