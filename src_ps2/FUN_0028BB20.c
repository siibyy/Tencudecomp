// Tenchu Wrath of Heaven PS2 - FUN_0028BB20 size 64
int FUN_0028BB20(){
  // 0x0028bb20: lw $v0, -28056($gp)
  // 0x0028bb24: beq $v0, $zero, -> 0x0028bb48
  // 0x0028bb28: nop
  // 0x0028bb2c: lh $v0, 128($v0)
  // 0x0028bb30: slti $at, $v0, 24
  // 0x0028bb34: beq $at, $zero, -> 0x0028bb48
  // 0x0028bb38: nop
  // 0x0028bb3c: addiu $v0, $zero, 1
  // 0x0028bb40: beq $zero, $zero, -> 0x0028bb4c
  // 0x0028bb44: nop
  // 0x0028bb48: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0028bb4c: jr $ra
  // 0x0028bb50: nop
  // 0x0028bb54: nop
  // 0x0028bb58: nop
  // 0x0028bb5c: nop
}
