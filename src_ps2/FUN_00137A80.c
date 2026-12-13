// Tenchu Wrath of Heaven PS2 - FUN_00137A80 size 64
int FUN_00137A80(){
  // 0x00137a80: addiu $sp, $sp, -32
  // 0x00137a84: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00137a88: VU/COP2 0x7fb00000
  // 0x00137a8c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00137a90: jal 0x0023bf10
  // 0x00137a94: nop
  // 0x00137a98: beq $v0, $zero, -> 0x00137ab4
  // 0x00137a9c: nop
  // 0x00137aa0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00137aa4: jal 0x001619c0
  // 0x00137aa8: nop
  // 0x00137aac: beq $zero, $zero, -> 0x00137ab8
  // 0x00137ab0: nop
  // 0x00137ab4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00137ab8: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00137abc: lq $s0, 0($sp) // PS2 128-bit
}
