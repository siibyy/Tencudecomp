// Tenchu Wrath of Heaven PS2 - FUN_00108028 size 64
int FUN_00108028(){
  // 0x00108028: addiu $sp, $sp, -32
  // 0x0010802c: addiu $a1, $zero, 5
  // 0x00108030: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00108034: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00108038: jal 0x00107e58
  // 0x0010803c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00108040: sw $v0, 436($s0)
  // 0x00108044: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00108048: jal 0x00107e58
  // 0x0010804c: addiu $a1, $zero, 1
  // 0x00108050: beq $v0, $zero, -> 0x0010807c
  // 0x00108054: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00108058: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0010805c: jal 0x00107e58
  // 0x00108060: addiu $a1, $zero, 1
  // 0x00108064: daddu $a0, $s0, $zero // 64-bit PS2
}
