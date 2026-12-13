// Tenchu Wrath of Heaven PS2 - FUN_00127760 size 64
int FUN_00127760(){
  // 0x00127760: addiu $sp, $sp, -144
  // 0x00127764: sd $a0, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00127768: sd $a1, 104($sp) // PS2 64-bit Store Doubleword
  // 0x0012776c: addiu $a0, $sp, 96
  // 0x00127770: sd $s0, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00127774: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00127778: jal 0x00127428
  // 0x0012777c: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x00127780: addiu $s0, $sp, 32
  // 0x00127784: addiu $a0, $sp, 104
  // 0x00127788: jal 0x00127428
  // 0x0012778c: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00127790: lw $v0, 36($sp)
  // 0x00127794: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00127798: addiu $a2, $sp, 64
  // 0x0012779c: daddu $a0, $sp, $zero // 64-bit PS2
}
