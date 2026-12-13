// Tenchu Wrath of Heaven PS2 - FUN_0024C790 size 64
int FUN_0024C790(){
  // 0x0024c790: addiu $sp, $sp, -16
  // 0x0024c794: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0024c798: addiu $a0, $zero, -1
  // 0x0024c79c: jal 0x0024d200
  // 0x0024c7a0: nop
  // 0x0024c7a4: lui $at, 0x0187
  // 0x0024c7a8: unknown op=0x20 raw=0x80238780
  // 0x0024c7ac: addiu $v0, $zero, 1
  // 0x0024c7b0: bne $v1, $v0, -> 0x0024c7c4
  // 0x0024c7b4: nop
  // 0x0024c7b8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0024c7bc: beq $zero, $zero, -> 0x0024c7d0
  // 0x0024c7c0: nop
  // 0x0024c7c4: jal 0x0024df10
  // 0x0024c7c8: nop
  // 0x0024c7cc: unknown op=0x00 raw=0x0002102b
}
