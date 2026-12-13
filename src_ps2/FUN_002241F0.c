// Tenchu Wrath of Heaven PS2 - FUN_002241F0 size 64
int FUN_002241F0(){
  // 0x002241f0: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002241f4: beq $zero, $zero, -> 0x00224200
  // 0x002241f8: nop
  // 0x002241fc: addiu $a0, $a0, 1
  // 0x00224200: unknown op=0x0a raw=0x28830008
  // 0x00224204: nop
  // 0x00224208: nop
  // 0x0022420c: bne $v1, $zero, -> 0x002241fc
  // 0x00224210: nop
  // 0x00224214: jr $ra
  // 0x00224218: nop
  // 0x0022421c: nop
  // 0x00224220: addiu $sp, $sp, -32
  // 0x00224224: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00224228: VU/COP2 0x7fb00000
  // 0x0022422c: daddu $s0, $a0, $zero // 64-bit PS2
}
