// Tenchu Wrath of Heaven PS2 - FUN_001BBF90 size 64
int FUN_001BBF90(){
  // 0x001bbf90: addiu $sp, $sp, -32
  // 0x001bbf94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001bbf98: VU/COP2 0x7fb00000
  // 0x001bbf9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001bbfa0: lw $a0, 672($a0)
  // 0x001bbfa4: beq $a0, $zero, -> 0x001bbfc4
  // 0x001bbfa8: nop
  // 0x001bbfac: jal 0x00256af0
  // 0x001bbfb0: nop
  // 0x001bbfb4: bne $v0, $zero, -> 0x001bbfdc
  // 0x001bbfb8: nop
  // 0x001bbfbc: beq $zero, $zero, -> 0x001bc090
  // 0x001bbfc0: nop
  // 0x001bbfc4: addiu $a0, $s0, 32
  // 0x001bbfc8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001bbfcc: jal 0x0024ae30
}
