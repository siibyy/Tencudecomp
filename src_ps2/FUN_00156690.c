// Tenchu Wrath of Heaven PS2 - FUN_00156690 size 64
int FUN_00156690(){
  // 0x00156690: addiu $sp, $sp, -32
  // 0x00156694: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00156698: VU/COP2 0x7fb00000
  // 0x0015669c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001566a0: lw $a0, 320($a0)
  // 0x001566a4: jal 0x002e5390
  // 0x001566a8: nop
  // 0x001566ac: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001566b0: jal 0x002e5390
  // 0x001566b4: nop
  // 0x001566b8: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001566bc: lq $s0, 0($sp) // PS2 128-bit
  // 0x001566c0: addiu $sp, $sp, 32
  // 0x001566c4: jr $ra
  // 0x001566c8: nop
  // 0x001566cc: nop
}
