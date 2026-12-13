// Tenchu Wrath of Heaven PS2 - FUN_00146790 size 64
int FUN_00146790(){
  // 0x00146790: addiu $sp, $sp, -80
  // 0x00146794: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00146798: VU/COP2 0x7fb10020
  // 0x0014679c: VU/COP2 0x7fb00010
  // 0x001467a0: swc1 $f21, 4($sp) // FPU float
  // 0x001467a4: swc1 $f20, 0($sp) // FPU float
  // 0x001467a8: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001467ac: lui $v0, 0x0038
  // 0x001467b0: addiu $v0, $v0, -2592
  // 0x001467b4: addiu $v1, $sp, 64
  // 0x001467b8: lq $v0, 0($v0) // PS2 128-bit
  // 0x001467bc: VU/COP2 0x7c620000
  // 0x001467c0: lui $a0, 0x0014
  // 0x001467c4: addiu $a0, $a0, 26096
  // 0x001467c8: addiu $a1, $zero, 9300
  // 0x001467cc: addiu $a2, $zero, 240
}
