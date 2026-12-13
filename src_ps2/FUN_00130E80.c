// Tenchu Wrath of Heaven PS2 - FUN_00130E80 size 64
int FUN_00130E80(){
  // 0x00130e80: addiu $sp, $sp, -32
  // 0x00130e84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00130e88: VU/COP2 0x7fb00000
  // 0x00130e8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00130e90: addiu $v0, $zero, 1
  // 0x00130e94: sw $v0, 1192($a0)
  // 0x00130e98: lw $v0, 1264($a0)
  // 0x00130e9c: addiu $a0, $v0, 32
  // 0x00130ea0: addiu $a1, $s0, 32
  // 0x00130ea4: jal 0x00152070
  // 0x00130ea8: nop
  // 0x00130eac: swc1 $f0, 292($s0) // FPU float
  // 0x00130eb0: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00130eb4: lq $s0, 0($sp) // PS2 128-bit
  // 0x00130eb8: addiu $sp, $sp, 32
  // 0x00130ebc: jr $ra
}
