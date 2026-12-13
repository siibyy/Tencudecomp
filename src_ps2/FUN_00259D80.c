// Tenchu Wrath of Heaven PS2 - FUN_00259D80 size 64
int FUN_00259D80(){
  // 0x00259d80: addiu $sp, $sp, -16
  // 0x00259d84: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00259d88: lui $at, 0x0183
  // 0x00259d8c: lw $v0, 1828($at)
  // 0x00259d90: beq $v0, $zero, -> 0x00259da8
  // 0x00259d94: nop
  // 0x00259d98: jalr $ra, $v0
  // 0x00259d9c: nop
  // 0x00259da0: beq $zero, $zero, -> 0x00259dac
  // 0x00259da4: nop
  // 0x00259da8: daddu $v0, $a1, $zero // 64-bit PS2
  // 0x00259dac: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00259db0: addiu $sp, $sp, 16
  // 0x00259db4: jr $ra
  // 0x00259db8: nop
  // 0x00259dbc: nop
}
