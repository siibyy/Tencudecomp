// Tenchu Wrath of Heaven PS2 - FUN_0021B220 size 64
int FUN_0021B220(){
  // 0x0021b220: addiu $sp, $sp, -48
  // 0x0021b224: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0021b228: VU/COP2 0x7fb10010
  // 0x0021b22c: VU/COP2 0x7fb00000
  // 0x0021b230: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0021b234: addiu $s0, $zero, 1
  // 0x0021b238: addiu $a0, $s1, 592
  // 0x0021b23c: addiu $a1, $s1, 1344
  // 0x0021b240: jal 0x0024ae30
  // 0x0021b244: nop
