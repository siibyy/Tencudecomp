// Tenchu Wrath of Heaven PS2 - FUN_001166C0 size 64
int FUN_001166C0(){
  // 0x001166c0: addiu $sp, $sp, -48
  // 0x001166c4: lui $v0, 0x0050
  // 0x001166c8: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001166cc: addiu $v1, $zero, 15
  // 0x001166d0: addiu $s0, $v0, -7488
  // 0x001166d4: lui $a0, 0x0050
  // 0x001166d8: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001166dc: addiu $a0, $a0, -8064
  // 0x001166e0: sw $v1, -7488($v0)
  // 0x001166e4: addiu $a1, $zero, 1
  // 0x001166e8: sw $zero, 0($sp)
  // 0x001166ec: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001166f0: daddu $a3, $s0, $zero // 64-bit PS2
  // 0x001166f4: addiu $t0, $zero, 128
  // 0x001166f8: daddu $t1, $s0, $zero // 64-bit PS2
  // 0x001166fc: addiu $t2, $zero, 128
}
