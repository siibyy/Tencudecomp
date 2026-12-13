// Tenchu Wrath of Heaven PS2 - FUN_0010A868 size 64
int FUN_0010A868(){
  // 0x0010a868: addiu $sp, $sp, -48
  // 0x0010a86c: addiu $a1, $zero, 56
  // 0x0010a870: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010a874: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010a878: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010a87c: jal 0x00109f60
  // 0x0010a880: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010a884: addiu $s1, $zero, 1
  // 0x0010a888: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0010a88c: jal 0x00109f60
  // 0x0010a890: addiu $a1, $zero, 40
  // 0x0010a894: beq $zero, $zero, -> 0x0010a8b0
  // 0x0010a898: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0010a89c: nop
  // 0x0010a8a0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0010a8a4: jal 0x00109f60
}
