// Tenchu Wrath of Heaven PS2 - FUN_0010B978 size 64
int FUN_0010B978(){
  // 0x0010b978: addiu $sp, $sp, -48
  // 0x0010b97c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010b980: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010b984: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0010b988: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010b98c: lw $s0, 64($s1)
  // 0x0010b990: lw $v0, 4($s0)
  // 0x0010b994: beq $v0, $zero, -> 0x0010b9c8
  // 0x0010b998: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x0010b99c: lw $v0, 8($s0)
  // 0x0010b9a0: beq $v0, $zero, -> 0x0010b9cc
  // 0x0010b9a4: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x0010b9a8: jal 0x0010b9f0
  // 0x0010b9ac: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0010b9b0: lw $v0, 280($s0)
  // 0x0010b9b4: addiu $a0, $zero, 1
}
