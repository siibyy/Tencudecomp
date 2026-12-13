// Tenchu Wrath of Heaven PS2 - FUN_00259E50 size 64
int FUN_00259E50(){
  // 0x00259e50: addiu $sp, $sp, -16
  // 0x00259e54: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00259e58: lui $at, 0x0176
  // 0x00259e5c: lw $v0, -9804($at)
  // 0x00259e60: bne $v0, $zero, -> 0x00259e74
  // 0x00259e64: nop
  // 0x00259e68: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00259e6c: beq $zero, $zero, -> 0x00259e98
  // 0x00259e70: nop
  // 0x00259e74: lui $at, 0x0183
  // 0x00259e78: lw $v0, 1848($at)
  // 0x00259e7c: beq $v0, $zero, -> 0x00259e94
  // 0x00259e80: nop
  // 0x00259e84: jalr $ra, $v0
  // 0x00259e88: nop
  // 0x00259e8c: beq $zero, $zero, -> 0x00259e98
}
