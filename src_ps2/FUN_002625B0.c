// Tenchu Wrath of Heaven PS2 - FUN_002625B0 size 64
int FUN_002625B0(){
  // 0x002625b0: addiu $sp, $sp, -32
  // 0x002625b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002625b8: daddu $t5, $a1, $zero // 64-bit PS2
  // 0x002625bc: daddu $t4, $a2, $zero // 64-bit PS2
  // 0x002625c0: addiu $v1, $zero, 4
  // 0x002625c4: beq $a3, $v1, -> 0x00262698
  // 0x002625c8: nop
  // 0x002625cc: addiu $v1, $zero, 3
  // 0x002625d0: beq $a3, $v1, -> 0x00262668
  // 0x002625d4: nop
  // 0x002625d8: addiu $v1, $zero, 2
  // 0x002625dc: beq $a3, $v1, -> 0x00262630
  // 0x002625e0: nop
  // 0x002625e4: addiu $v1, $zero, 1
  // 0x002625e8: beq $a3, $v1, -> 0x002625f8
  // 0x002625ec: nop
}
