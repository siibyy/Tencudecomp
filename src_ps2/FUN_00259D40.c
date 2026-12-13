// Tenchu Wrath of Heaven PS2 - FUN_00259D40 size 64
int FUN_00259D40(){
  // 0x00259d40: addiu $sp, $sp, -16
  // 0x00259d44: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00259d48: lui $at, 0x0183
  // 0x00259d4c: lw $v0, 1816($at)
  // 0x00259d50: beq $v0, $zero, -> 0x00259d68
  // 0x00259d54: nop
  // 0x00259d58: jalr $ra, $v0
  // 0x00259d5c: nop
  // 0x00259d60: beq $zero, $zero, -> 0x00259d6c
  // 0x00259d64: nop
  // 0x00259d68: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00259d6c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00259d70: addiu $sp, $sp, 16
  // 0x00259d74: jr $ra
  // 0x00259d78: nop
  // 0x00259d7c: nop
}
