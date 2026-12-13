// Tenchu Wrath of Heaven PS2 - FUN_001512B0 size 64
int FUN_001512B0(){
  // 0x001512b0: bgez $a0, -> 0x001512c4
  // 0x001512b4: nop
  // 0x001512b8: addiu $v0, $zero, 720
  // 0x001512bc: beq $zero, $zero, -> 0x001512c8
  // 0x001512c0: nop
  // 0x001512c4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001512c8: addu $a0, $a0, $v0
  // 0x001512cc: unknown op=0x0a raw=0x288202d0
  // 0x001512d0: bne $v0, $zero, -> 0x001512e4
  // 0x001512d4: nop
  // 0x001512d8: addiu $v0, $zero, 720
  // 0x001512dc: beq $zero, $zero, -> 0x001512e8
  // 0x001512e0: nop
  // 0x001512e4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001512e8: unknown op=0x00 raw=0x00822023
  // 0x001512ec: sll $v1, $a0, 2
}
