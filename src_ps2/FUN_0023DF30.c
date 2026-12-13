// Tenchu Wrath of Heaven PS2 - FUN_0023DF30 size 64
int FUN_0023DF30(){
  // 0x0023df30: addiu $sp, $sp, -64
  // 0x0023df34: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0023df38: VU/COP2 0x7fb10020
  // 0x0023df3c: VU/COP2 0x7fb00010
  // 0x0023df40: swc1 $f20, 0($sp) // FPU float
  // 0x0023df44: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023df48: COP1 FPU 0x46006506 // hitung 3D
  // 0x0023df4c: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0023df50: jal 0x0023bf10
  // 0x0023df54: nop
  // 0x0023df58: bne $v0, $zero, -> 0x0023df6c
  // 0x0023df5c: nop
  // 0x0023df60: daddu $v0, $s1, $zero // 64-bit PS2
  // 0x0023df64: beq $zero, $zero, -> 0x0023e088
  // 0x0023df68: nop
  // 0x0023df6c: lw $v0, 816($s0)
}
