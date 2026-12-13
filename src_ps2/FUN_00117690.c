// Tenchu Wrath of Heaven PS2 - FUN_00117690 size 64
int FUN_00117690(){
  // 0x00117690: addiu $sp, $sp, -48
  // 0x00117694: lui $v0, 0x0050
  // 0x00117698: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011769c: addiu $v1, $zero, 18
  // 0x001176a0: addiu $s0, $v0, -7488
  // 0x001176a4: lui $a0, 0x0050
  // 0x001176a8: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001176ac: addiu $a0, $a0, -8064
  // 0x001176b0: sw $v1, -7488($v0)
  // 0x001176b4: addiu $a1, $zero, 1
  // 0x001176b8: sw $zero, 0($sp)
  // 0x001176bc: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001176c0: daddu $a3, $s0, $zero // 64-bit PS2
  // 0x001176c4: addiu $t0, $zero, 128
  // 0x001176c8: daddu $t1, $s0, $zero // 64-bit PS2
  // 0x001176cc: addiu $t2, $zero, 128
}
