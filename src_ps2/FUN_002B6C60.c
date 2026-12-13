// Tenchu Wrath of Heaven PS2 - FUN_002B6C60 size 64
int FUN_002B6C60(){
  // 0x002b6c60: addiu $v1, $a1, 16 // 64-bit
  // 0x002b6c64: lui $v0, 0x3f80
  // 0x002b6c68: unknown op=0x00 raw=0x0002103c
  // 0x002b6c6c: or $v0, $v1, $v0
  // 0x002b6c70: sd $v0, 0($a0) // PS2 64-bit Store Doubleword
  // 0x002b6c74: lw $v0, 8($a1)
  // 0x002b6c78: unknown op=0x00 raw=0x0002183c
  // 0x002b6c7c: lw $v0, 4($a1)
  // 0x002b6c80: unknown op=0x00 raw=0x00021438
  // 0x002b6c84: or $v1, $v1, $v0
  // 0x002b6c88: lw $v0, 0($a1)
  // 0x002b6c8c: or $v0, $v0, $v1
  // 0x002b6c90: sd $v0, 8($a0) // PS2 64-bit Store Doubleword
  // 0x002b6c94: lw $v0, -27968($gp)
  // 0x002b6c98: addiu $v0, $v0, 1
  // 0x002b6c9c: sw $v0, -27968($gp)
}
