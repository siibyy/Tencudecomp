// Tenchu Wrath of Heaven PS2 - FUN_0010B9F0 size 64
int FUN_0010B9F0(){
  // 0x0010b9f0: addiu $sp, $sp, -32
  // 0x0010b9f4: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010b9f8: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010b9fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010ba00: lw $v0, 288($s0)
  // 0x0010ba04: beq $v0, $zero, -> 0x0010ba20
  // 0x0010ba08: lw $a2, 280($s0)
  // 0x0010ba0c: lui $a1, 0x0047
  // 0x0010ba10: jal 0x0010bbe0
  // 0x0010ba14: addiu $a1, $a1, -13208
  // 0x0010ba18: beq $zero, $zero, -> 0x0010ba5c
  // 0x0010ba1c: sw $zero, 288($s0)
  // 0x0010ba20: lw $v1, 372($s0)
  // 0x0010ba24: addiu $v0, $zero, 3
  // 0x0010ba28: bne $v1, $v0, -> 0x0010ba48
  // 0x0010ba2c: addiu $a3, $a2, -1
}
