// Tenchu Wrath of Heaven PS2 - FUN_00157B40 size 64
int FUN_00157B40(){
  // 0x00157b40: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00157b44: sll $v1, $a1, 2
  // 0x00157b48: lui $v0, 0x0059
  // 0x00157b4c: addiu $v0, $v0, -6048
  // 0x00157b50: addu $v0, $v0, $v1
  // 0x00157b54: lw $v0, 0($v0)
  // 0x00157b58: beq $v0, $zero, -> 0x00157b7c
  // 0x00157b5c: nop
  // 0x00157b60: unknown op=0x25 raw=0x94430178
  // 0x00157b64: bne $v1, $a0, -> 0x00157b7c
  // 0x00157b68: nop
  // 0x00157b6c: addiu $v1, $zero, 8
  // 0x00157b70: unknown op=0x29 raw=0xa44304c4
  // 0x00157b74: beq $zero, $zero, -> 0x00157b9c
  // 0x00157b78: nop
  // 0x00157b7c: nop
}
