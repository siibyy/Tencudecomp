// Tenchu Wrath of Heaven PS2 - FUN_00322A80 size 64
int FUN_00322A80(){
  // 0x00322a80: lw $t0, -27572($gp)
  // 0x00322a84: bne $t0, $zero, -> 0x00322a98
  // 0x00322a88: nop
  // 0x00322a8c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00322a90: beq $zero, $zero, -> 0x00322b60
  // 0x00322a94: nop
  // 0x00322a98: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x00322a9c: beq $zero, $zero, -> 0x00322abc
  // 0x00322aa0: nop
  // 0x00322aa4: sll $v0, $v1, 1
  // 0x00322aa8: addu $v0, $v0, $t0
  // 0x00322aac: unknown op=0x21 raw=0x84423cc0
  // 0x00322ab0: beq $v0, $zero, -> 0x00322acc
  // 0x00322ab4: nop
  // 0x00322ab8: addiu $v1, $v1, 1
  // 0x00322abc: nop
}
