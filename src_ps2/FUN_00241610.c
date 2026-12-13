// Tenchu Wrath of Heaven PS2 - FUN_00241610 size 64
int FUN_00241610(){
  // 0x00241610: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x00241614: andi $v1, $a1, 0x0001
  // 0x00241618: bne $v1, $zero, -> 0x00241648
  // 0x0024161c: nop
  // 0x00241620: addiu $a3, $zero, 19
  // 0x00241624: addiu $v0, $zero, 27
  // 0x00241628: beq $a0, $v0, -> 0x0024163c
  // 0x0024162c: nop
  // 0x00241630: addiu $v0, $zero, 28
  // 0x00241634: bne $a0, $v0, -> 0x00241678
  // 0x00241638: nop
  // 0x0024163c: addiu $a3, $zero, 27
  // 0x00241640: beq $zero, $zero, -> 0x00241678
  // 0x00241644: nop
  // 0x00241648: addiu $v0, $zero, 1
  // 0x0024164c: bne $v1, $v0, -> 0x00241678
}
