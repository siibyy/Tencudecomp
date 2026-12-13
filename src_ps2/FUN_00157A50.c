// Tenchu Wrath of Heaven PS2 - FUN_00157A50 size 64
int FUN_00157A50(){
  // 0x00157a50: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00157a54: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00157a58: sll $v1, $a0, 2
  // 0x00157a5c: lui $v0, 0x0059
  // 0x00157a60: addiu $v0, $v0, -6048
  // 0x00157a64: addu $v0, $v0, $v1
  // 0x00157a68: lw $v0, 0($v0)
  // 0x00157a6c: beq $v0, $zero, -> 0x00157a88
  // 0x00157a70: nop
  // 0x00157a74: unknown op=0x25 raw=0x944204c4
  // 0x00157a78: andi $v0, $v0, 0x0010
  // 0x00157a7c: beq $v0, $zero, -> 0x00157a88
  // 0x00157a80: nop
  // 0x00157a84: addiu $a1, $a1, 1
  // 0x00157a88: addiu $a0, $a0, 1
  // 0x00157a8c: lui $at, 0x0059
}
