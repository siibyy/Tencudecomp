// Tenchu Wrath of Heaven PS2 - FUN_00163850 size 64
int FUN_00163850(){
  // 0x00163850: addiu $sp, $sp, -32
  // 0x00163854: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00163858: VU/COP2 0x7fb00000
  // 0x0016385c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00163860: lw $a0, 796($a0)
  // 0x00163864: beq $a0, $zero, -> 0x00163878
  // 0x00163868: nop
  // 0x0016386c: jal 0x0028c720
  // 0x00163870: nop
  // 0x00163874: sw $zero, 796($s0)
  // 0x00163878: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0016387c: lq $s0, 0($sp) // PS2 128-bit
  // 0x00163880: addiu $sp, $sp, 32
  // 0x00163884: jr $ra
  // 0x00163888: nop
  // 0x0016388c: nop
}
