// Tenchu Wrath of Heaven PS2 - FUN_00310C70 size 64
int FUN_00310C70(){
  // 0x00310c70: addiu $sp, $sp, -80
  // 0x00310c74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00310c78: VU/COP2 0x7fb00000
  // 0x00310c7c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00310c80: addiu $a0, $sp, 32
  // 0x00310c84: jal 0x0010c5d8
  // 0x00310c88: nop
  // 0x00310c8c: lui $v0, 0x4000
  // 0x00310c90: lui $at, 0x1000
  // 0x00310c94: sw $v0, 8208($at)
  // 0x00310c98: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00310c9c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00310ca0: jal 0x0010c810
  // 0x00310ca4: nop
  // 0x00310ca8: lui $at, 0x1000
  // 0x00310cac: sw $zero, 8192($at)
}
