// Tenchu Wrath of Heaven PS2 - FUN_001200B0 size 64
int FUN_001200B0(){
  // 0x001200b0: addiu $sp, $sp, -48
  // 0x001200b4: lui $v0, 0x0012
  // 0x001200b8: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001200bc: addiu $v0, $v0, 144
  // 0x001200c0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001200c4: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001200c8: addiu $s1, $s0, 484
  // 0x001200cc: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001200d0: addiu $v1, $zero, 1
  // 0x001200d4: sw $v0, 60($s0)
  // 0x001200d8: sw $v1, 56($s0)
  // 0x001200dc: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x001200e0: daddu $a3, $s0, $zero // 64-bit PS2
  // 0x001200e4: addiu $a1, $zero, 4
  // 0x001200e8: jal 0x0011fee8
  // 0x001200ec: daddu $a2, $zero, $zero // 64-bit PS2
}
