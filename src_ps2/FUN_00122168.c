// Tenchu Wrath of Heaven PS2 - FUN_00122168 size 64
int FUN_00122168(){
  // 0x00122168: lw $v1, 0($a0)
  // 0x0012216c: andi $v0, $v1, 0x0007
  // 0x00122170: beq $v0, $zero, -> 0x001221ac
  // 0x00122174: andi $v0, $v1, 0x0001
  // 0x00122178: beq $v0, $zero, -> 0x00122188
  // 0x0012217c: andi $v0, $v1, 0x0002
  // 0x00122180: jr $ra
  // 0x00122184: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00122188: unknown op=0x14 raw=0x50400005
  // 0x0012218c: srl $v1, $v1, 2
  // 0x00122190: srl $v1, $v1, 1
  // 0x00122194: addiu $v0, $zero, 1
  // 0x00122198: jr $ra
  // 0x0012219c: sw $v1, 0($a0)
  // 0x001221a0: addiu $v0, $zero, 2
  // 0x001221a4: jr $ra
}
