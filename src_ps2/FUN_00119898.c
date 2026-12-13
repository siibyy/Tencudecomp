// Tenchu Wrath of Heaven PS2 - FUN_00119898 size 64
int FUN_00119898(){
  // 0x00119898: addiu $sp, $sp, -16
  // 0x0011989c: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001198a0: jal 0x00119770
  // 0x001198a4: addiu $a3, $zero, 64
  // 0x001198a8: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x001198ac: bne $a0, $zero, -> 0x001198c0
  // 0x001198b0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001198b4: lui $v1, 0x0038
  // 0x001198b8: addiu $v0, $zero, 11
  // 0x001198bc: sw $v0, -10360($v1)
  // 0x001198c0: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x001198c4: jr $ra
  // 0x001198c8: addiu $sp, $sp, 16
  // 0x001198cc: nop
  // 0x001198d0: addiu $sp, $sp, -80
  // 0x001198d4: lui $v1, 0x0050
}
