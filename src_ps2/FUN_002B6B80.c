// Tenchu Wrath of Heaven PS2 - FUN_002B6B80 size 64
int FUN_002B6B80(){
  // 0x002b6b80: sw $a0, -27936($gp)
  // 0x002b6b84: addiu $v0, $zero, 2
  // 0x002b6b88: sw $v0, -27976($gp)
  // 0x002b6b8c: sw $zero, -27968($gp)
  // 0x002b6b90: lui $at, 0x004f
  // 0x002b6b94: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b6b98: VU/COP2 0x7c820000
  // 0x002b6b9c: lw $v0, 20($a1)
  // 0x002b6ba0: ori $v1, $v0, 0x0005
  // 0x002b6ba4: lw $v0, -27984($gp)
  // 0x002b6ba8: or $v0, $v1, $v0
  // 0x002b6bac: unknown op=0x00 raw=0x0002103c
  // 0x002b6bb0: unknown op=0x00 raw=0x0002103e
  // 0x002b6bb4: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b6bb8: sd $zero, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002b6bbc: lui $v0, 0x2400
}
