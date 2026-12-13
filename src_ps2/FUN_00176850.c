// Tenchu Wrath of Heaven PS2 - FUN_00176850 size 64
int FUN_00176850(){
  // 0x00176850: addiu $sp, $sp, -16
  // 0x00176854: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00176858: lw $a0, -29208($gp)
  // 0x0017685c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00176860: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00176864: jal 0x001024f0
  // 0x00176868: nop
  // 0x0017686c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00176870: addiu $sp, $sp, 16
  // 0x00176874: jr $ra
  // 0x00176878: nop
  // 0x0017687c: nop
  // 0x00176880: addiu $sp, $sp, -48
  // 0x00176884: addiu $v1, $sp, 16
  // 0x00176888: ldc1 $f8, 0($a1) // FPU double
  // 0x0017688c: ldc1 $f9, 0($a2) // FPU double
}
