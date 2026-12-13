// Tenchu Wrath of Heaven PS2 - FUN_0028BB00 size 64
int FUN_0028BB00(){
  // 0x0028bb00: lq $t0, 0($a1) // PS2 128-bit
  // 0x0028bb04: VU/COP2 0x7c880000
  // 0x0028bb08: sw $zero, 16($a0)
  // 0x0028bb0c: sw $zero, 20($a0)
  // 0x0028bb10: swc1 $f12, 24($a0) // FPU float
  // 0x0028bb14: sh $zero, 28($a0)
  // 0x0028bb18: jr $ra
  // 0x0028bb1c: nop
  // 0x0028bb20: lw $v0, -28056($gp)
  // 0x0028bb24: beq $v0, $zero, -> 0x0028bb48
  // 0x0028bb28: nop
  // 0x0028bb2c: lh $v0, 128($v0)
  // 0x0028bb30: slti $at, $v0, 24
  // 0x0028bb34: beq $at, $zero, -> 0x0028bb48
  // 0x0028bb38: nop
  // 0x0028bb3c: addiu $v0, $zero, 1
}
