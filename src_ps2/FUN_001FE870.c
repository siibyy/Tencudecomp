// Tenchu Wrath of Heaven PS2 - FUN_001FE870 size 64
int FUN_001FE870(){
  // 0x001fe870: addiu $sp, $sp, -48
  // 0x001fe874: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001fe878: VU/COP2 0x7fb10010
  // 0x001fe87c: VU/COP2 0x7fb00000
  // 0x001fe880: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001fe884: lui $a0, 0x0020
  // 0x001fe888: addiu $a0, $a0, -6352
  // 0x001fe88c: addiu $a1, $zero, 9300
  // 0x001fe890: addiu $a2, $zero, 208
  // 0x001fe894: lui $a3, 0x0047
  // 0x001fe898: addiu $a3, $a3, -1072
  // 0x001fe89c: jal 0x002e37c0
  // 0x001fe8a0: nop
  // 0x001fe8a4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001fe8a8: beq $s0, $zero, -> 0x001fe958
  // 0x001fe8ac: nop
}
