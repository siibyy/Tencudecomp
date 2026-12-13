// Tenchu Wrath of Heaven PS2 - FUN_002B6160 size 64
int FUN_002B6160(){
  // 0x002b6160: addiu $v1, $a1, 32 // 64-bit
  // 0x002b6164: lui $v0, 0x3f80
  // 0x002b6168: unknown op=0x00 raw=0x0002303c
  // 0x002b616c: or $v0, $v1, $a2
  // 0x002b6170: sd $v0, 0($a0) // PS2 64-bit Store Doubleword
  // 0x002b6174: addiu $v0, $a1, 36 // 64-bit
  // 0x002b6178: or $v0, $v0, $a2
  // 0x002b617c: sd $v0, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002b6180: addiu $v0, $a1, 40 // 64-bit
  // 0x002b6184: sd $v0, 8($a0) // PS2 64-bit Store Doubleword
  // 0x002b6188: addiu $v0, $a1, 44 // 64-bit
  // 0x002b618c: sd $v0, 32($a0) // PS2 64-bit Store Doubleword
  // 0x002b6190: lw $v0, 8($a1)
  // 0x002b6194: unknown op=0x00 raw=0x0002183c
  // 0x002b6198: lw $v0, 4($a1)
  // 0x002b619c: unknown op=0x00 raw=0x00021438
}
