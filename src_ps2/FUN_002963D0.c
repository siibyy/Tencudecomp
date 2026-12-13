// Tenchu Wrath of Heaven PS2 - FUN_002963D0 size 64
int FUN_002963D0(){
  // 0x002963d0: addiu $sp, $sp, -32
  // 0x002963d4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002963d8: VU/COP2 0x7fb00000
  // 0x002963dc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002963e0: jal 0x00292420
  // 0x002963e4: nop
  // 0x002963e8: beq $v0, $zero, -> 0x00296428
  // 0x002963ec: nop
  // 0x002963f0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002963f4: lui $a1, 0x0029
  // 0x002963f8: addiu $a1, $a1, 26144
  // 0x002963fc: jal 0x0028cac0
  // 0x00296400: nop
  // 0x00296404: addiu $v1, $s0, 608
  // 0x00296408: lui $v0, 0xbf80
  // 0x0029640c: ldc1 $f8, 0($v1) // FPU double
}
