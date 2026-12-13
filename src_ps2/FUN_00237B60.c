// Tenchu Wrath of Heaven PS2 - FUN_00237B60 size 64
int FUN_00237B60(){
  // 0x00237b60: addiu $sp, $sp, -16
  // 0x00237b64: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00237b68: lwc2 $vf12, 76($a1) // VU PS2
  // 0x00237b6c: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00237b70: jal 0x002369e0
  // 0x00237b74: nop
  // 0x00237b78: addiu $v1, $zero, 1
  // 0x00237b7c: movz $v1, $zero, $v0 // pindah kalau nol
  // 0x00237b80: daddu $v0, $v1, $zero // 64-bit PS2
  // 0x00237b84: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00237b88: addiu $sp, $sp, 16
  // 0x00237b8c: jr $ra
  // 0x00237b90: nop
  // 0x00237b94: nop
  // 0x00237b98: nop
  // 0x00237b9c: nop
}
