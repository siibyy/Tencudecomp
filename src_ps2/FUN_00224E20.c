// Tenchu Wrath of Heaven PS2 - FUN_00224E20 size 64
int FUN_00224E20(){
  // 0x00224e20: addiu $sp, $sp, -48
  // 0x00224e24: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00224e28: VU/COP2 0x7fb10010
  // 0x00224e2c: VU/COP2 0x7fb00000
  // 0x00224e30: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00224e34: lui $at, 0x0164
  // 0x00224e38: unknown op=0x25 raw=0x9430a440
  // 0x00224e3c: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00224e40: jal 0x002d4ad0
  // 0x00224e44: nop
  // 0x00224e48: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00224e4c: jal 0x002dc810
  // 0x00224e50: nop
  // 0x00224e54: addiu $v0, $zero, 2
  // 0x00224e58: beq $s0, $v0, -> 0x00224eb4
  // 0x00224e5c: nop
}
