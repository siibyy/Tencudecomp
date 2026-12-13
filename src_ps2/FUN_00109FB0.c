// Tenchu Wrath of Heaven PS2 - FUN_00109FB0 size 64
int FUN_00109FB0(){
  // 0x00109fb0: addiu $sp, $sp, -48
  // 0x00109fb4: addiu $a1, $zero, 1
  // 0x00109fb8: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00109fbc: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00109fc0: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00109fc4: jal 0x00109ea8
  // 0x00109fc8: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00109fcc: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x00109fd0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00109fd4: jal 0x00109ec8
  // 0x00109fd8: addiu $a1, $zero, 1
  // 0x00109fdc: daddu $v0, $s1, $zero // 64-bit PS2
  // 0x00109fe0: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
  // 0x00109fe4: ld $s1, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00109fe8: ld $s0, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00109fec: jr $ra
}
