// Tenchu Wrath of Heaven PS2 - FUN_002B6D70 size 64
int FUN_002B6D70(){
  // 0x002b6d70: sw $a0, -27936($gp)
  // 0x002b6d74: addiu $v0, $zero, 2
  // 0x002b6d78: sw $v0, -27976($gp)
  // 0x002b6d7c: sw $zero, -27968($gp)
  // 0x002b6d80: lui $at, 0x004f
  // 0x002b6d84: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b6d88: VU/COP2 0x7c820000
  // 0x002b6d8c: lw $v0, 20($a1)
  // 0x002b6d90: ori $v1, $v0, 0x0002
  // 0x002b6d94: lw $v0, -27984($gp)
  // 0x002b6d98: or $v0, $v1, $v0
  // 0x002b6d9c: unknown op=0x00 raw=0x0002103c
  // 0x002b6da0: unknown op=0x00 raw=0x0002103e
  // 0x002b6da4: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b6da8: sd $zero, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002b6dac: lui $v0, 0x2400
}
