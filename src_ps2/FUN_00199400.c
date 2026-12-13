// Tenchu Wrath of Heaven PS2 - FUN_00199400 size 64
int FUN_00199400(){
  // 0x00199400: addiu $sp, $sp, -32
  // 0x00199404: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00199408: VU/COP2 0x7fb00000
  // 0x0019940c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00199410: lui $a0, 0x001a
  // 0x00199414: addiu $a0, $a0, -27536
  // 0x00199418: addiu $a1, $zero, 23000
  // 0x0019941c: addiu $a2, $zero, 240
  // 0x00199420: lui $a3, 0x0047
  // 0x00199424: addiu $a3, $a3, -3208
  // 0x00199428: jal 0x002e37c0
  // 0x0019942c: nop
  // 0x00199430: beq $v0, $zero, -> 0x0019945c
  // 0x00199434: nop
  // 0x00199438: lui $v1, 0x001a
  // 0x0019943c: addiu $v1, $v1, -26672
}
