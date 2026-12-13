// Tenchu Wrath of Heaven PS2 - FUN_00149690 size 64
int FUN_00149690(){
  // 0x00149690: addiu $sp, $sp, -32
  // 0x00149694: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00149698: VU/COP2 0x7fb00000
  // 0x0014969c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001496a0: addiu $v0, $zero, 2
  // 0x001496a4: sw $v0, 1192($a0)
  // 0x001496a8: lw $v0, 1264($a0)
  // 0x001496ac: addiu $a0, $v0, 32
  // 0x001496b0: addiu $a1, $s0, 32
  // 0x001496b4: jal 0x00152070
  // 0x001496b8: nop
  // 0x001496bc: swc1 $f0, 292($s0) // FPU float
  // 0x001496c0: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001496c4: lq $s0, 0($sp) // PS2 128-bit
  // 0x001496c8: addiu $sp, $sp, 32
  // 0x001496cc: jr $ra
}
