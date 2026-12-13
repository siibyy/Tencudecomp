// Tenchu Wrath of Heaven PS2 - FUN_00252870 size 64
int FUN_00252870(){
  // 0x00252870: addiu $sp, $sp, -32
  // 0x00252874: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00252878: VU/COP2 0x7fb00000
  // 0x0025287c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00252880: lui $at, 0x0183
  // 0x00252884: lw $v1, 1800($at)
  // 0x00252888: lui $at, 0x0041
  // 0x0025288c: lw $v0, -6944($at)
  // 0x00252890: addu $a1, $v1, $v0
  // 0x00252894: addiu $a0, $s0, 64
  // 0x00252898: lui $at, 0x0183
  // 0x0025289c: lw $a2, 1804($at)
  // 0x002528a0: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x002528a4: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x002528a8: jal 0x002613c0
  // 0x002528ac: nop
}
