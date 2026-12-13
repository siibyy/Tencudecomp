// Tenchu Wrath of Heaven PS2 - FUN_0015C4E0 size 64
int FUN_0015C4E0(){
  // 0x0015c4e0: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x0015c4e4: sll $v1, $a0, 2
  // 0x0015c4e8: lui $v0, 0x0059
  // 0x0015c4ec: addiu $v0, $v0, -6016
  // 0x0015c4f0: addu $v0, $v0, $v1
  // 0x0015c4f4: lw $v1, 0($v0)
  // 0x0015c4f8: beq $v1, $zero, -> 0x0015c56c
  // 0x0015c4fc: nop
  // 0x0015c500: lw $v0, 788($v1)
  // 0x0015c504: unknown op=0x00 raw=0x0002102b
  // 0x0015c508: unknown op=0x0e raw=0x38420001
  // 0x0015c50c: bne $v0, $zero, -> 0x0015c56c
  // 0x0015c510: nop
  // 0x0015c514: unknown op=0x31 raw=0xc4610048
  // 0x0015c518: lui $v0, 0x3f80
  // 0x0015c51c: unknown op=0x11 raw=0x44820000
}
