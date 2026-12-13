// Tenchu Wrath of Heaven PS2 - FUN_0021C6A0 size 64
int FUN_0021C6A0(){
  // 0x0021c6a0: lw $v0, 792($a0)
  // 0x0021c6a4: andi $v0, $v0, 0x0100
  // 0x0021c6a8: bne $v0, $zero, -> 0x0021c6bc
  // 0x0021c6ac: nop
  // 0x0021c6b0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0021c6b4: beq $zero, $zero, -> 0x0021c6fc
  // 0x0021c6b8: nop
  // 0x0021c6bc: lw $v0, 140($a0)
  // 0x0021c6c0: bne $v0, $zero, -> 0x0021c6d4
  // 0x0021c6c4: nop
  // 0x0021c6c8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0021c6cc: beq $zero, $zero, -> 0x0021c6fc
  // 0x0021c6d0: nop
  // 0x0021c6d4: unknown op=0x21 raw=0x84420084
  // 0x0021c6d8: blez $v0, -> 0x0021c6f8 // if <=0
  // 0x0021c6dc: nop
}
