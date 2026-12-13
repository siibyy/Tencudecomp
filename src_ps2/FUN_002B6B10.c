// Tenchu Wrath of Heaven PS2 - FUN_002B6B10 size 64
int FUN_002B6B10(){
  // 0x002b6b10: sw $a0, -27936($gp)
  // 0x002b6b14: addiu $v0, $zero, 2
  // 0x002b6b18: sw $v0, -27976($gp)
  // 0x002b6b1c: sw $zero, -27968($gp)
  // 0x002b6b20: sw $zero, -27972($gp)
  // 0x002b6b24: lui $at, 0x004f
  // 0x002b6b28: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b6b2c: VU/COP2 0x7c820000
  // 0x002b6b30: lw $v0, 20($a1)
  // 0x002b6b34: ori $v1, $v0, 0x0114
  // 0x002b6b38: lw $v0, -27984($gp)
  // 0x002b6b3c: or $v0, $v1, $v0
  // 0x002b6b40: unknown op=0x00 raw=0x0002103c
  // 0x002b6b44: unknown op=0x00 raw=0x0002103e
  // 0x002b6b48: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b6b4c: sd $zero, 24($a0) // PS2 64-bit Store Doubleword
}
