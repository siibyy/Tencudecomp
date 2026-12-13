// Tenchu Wrath of Heaven PS2 - FUN_00121968 size 64
int FUN_00121968(){
  // 0x00121968: addiu $sp, $sp, -16
  // 0x0012196c: daddu $v1, $sp, $zero // 64-bit PS2
  // 0x00121970: beq $a2, $zero, -> 0x00121988
  // 0x00121974: movn $v1, $a1, $a1 // pindah kalau tidak nol
  // 0x00121978: bnel $a3, $zero, -> 0x00121990
  // 0x0012197c: lbu $v0, 0($a2)
  // 0x00121980: beq $zero, $zero, -> 0x0012199c
  // 0x00121984: addiu $v0, $zero, -1
  // 0x00121988: beq $zero, $zero, -> 0x0012199c
  // 0x0012198c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00121990: sw $v0, 0($v1)
  // 0x00121994: lbu $v0, 0($a2)
  // 0x00121998: sltu $v0, $zero, $v0
  // 0x0012199c: jr $ra
  // 0x001219a0: addiu $sp, $sp, 16
  // 0x001219a4: nop
}
