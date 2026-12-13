// Tenchu Wrath of Heaven PS2 - FUN_0025CA90 size 64
int FUN_0025CA90(){
  // 0x0025ca90: addiu $sp, $sp, -32
  // 0x0025ca94: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0025ca98: lui $at, 0x0183
  // 0x0025ca9c: lw $v0, 1820($at)
  // 0x0025caa0: beq $v0, $zero, -> 0x0025cabc
  // 0x0025caa4: nop
  // 0x0025caa8: addiu $a0, $sp, 16
  // 0x0025caac: jalr $ra, $v0
  // 0x0025cab0: nop
  // 0x0025cab4: beq $zero, $zero, -> 0x0025cac0
  // 0x0025cab8: nop
  // 0x0025cabc: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0025cac0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0025cac4: addiu $sp, $sp, 32
  // 0x0025cac8: jr $ra
  // 0x0025cacc: nop
}
