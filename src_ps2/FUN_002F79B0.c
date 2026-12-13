// Tenchu Wrath of Heaven PS2 - FUN_002F79B0 size 64
int FUN_002F79B0(){
  // 0x002f79b0: addiu $sp, $sp, -32
  // 0x002f79b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f79b8: VU/COP2 0x7fb00000
  // 0x002f79bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002f79c0: addiu $v0, $zero, 4160
  // 0x002f79c4: sw $v0, 0($a1)
  // 0x002f79c8: sw $v0, 1288($a0)
  // 0x002f79cc: addiu $v0, $zero, 35
  // 0x002f79d0: unknown op=0x29 raw=0xa48204f8
  // 0x002f79d4: addiu $v0, $zero, 1
  // 0x002f79d8: unknown op=0x29 raw=0xa48202f6
  // 0x002f79dc: lw $v0, 1264($a0)
  // 0x002f79e0: addiu $a0, $v0, 32
  // 0x002f79e4: addiu $a1, $s0, 32
  // 0x002f79e8: jal 0x00152070
  // 0x002f79ec: nop
}
