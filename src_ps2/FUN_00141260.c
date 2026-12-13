// Tenchu Wrath of Heaven PS2 - FUN_00141260 size 64
int FUN_00141260(){
  // 0x00141260: addiu $v1, $zero, 2
  // 0x00141264: sw $v1, 1192($a0)
  // 0x00141268: addiu $v1, $zero, 35
  // 0x0014126c: unknown op=0x29 raw=0xa48304f8
  // 0x00141270: sw $zero, 1276($a0)
  // 0x00141274: jr $ra
  // 0x00141278: nop
  // 0x0014127c: nop
  // 0x00141280: addiu $sp, $sp, -32
  // 0x00141284: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00141288: VU/COP2 0x7fb00000
  // 0x0014128c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00141290: lui $v0, 0x0002
  // 0x00141294: sw $v0, 1192($a0)
  // 0x00141298: addiu $v0, $zero, 50
  // 0x0014129c: unknown op=0x29 raw=0xa48204f8
}
