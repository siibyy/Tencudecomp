// Tenchu Wrath of Heaven PS2 - FUN_00158930 size 64
int FUN_00158930(){
  // 0x00158930: addiu $sp, $sp, -16
  // 0x00158934: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00158938: unknown op=0x21 raw=0x8482004a
  // 0x0015893c: unknown op=0x21 raw=0x8485004c
  // 0x00158940: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x00158944: jal 0x00158880
  // 0x00158948: nop
  // 0x0015894c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00158950: addiu $sp, $sp, 16
  // 0x00158954: jr $ra
  // 0x00158958: nop
  // 0x0015895c: nop
  // 0x00158960: addiu $sp, $sp, -48
  // 0x00158964: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00158968: VU/COP2 0x7fb10010
  // 0x0015896c: VU/COP2 0x7fb00000
}
