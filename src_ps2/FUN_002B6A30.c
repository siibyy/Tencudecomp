// Tenchu Wrath of Heaven PS2 - FUN_002B6A30 size 64
int FUN_002B6A30(){
  // 0x002b6a30: sw $a0, -27936($gp)
  // 0x002b6a34: addiu $v0, $zero, 2
  // 0x002b6a38: sw $v0, -27976($gp)
  // 0x002b6a3c: sw $zero, -27968($gp)
  // 0x002b6a40: lui $at, 0x004f
  // 0x002b6a44: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b6a48: VU/COP2 0x7c820000
  // 0x002b6a4c: lw $v0, 20($a1)
  // 0x002b6a50: ori $v1, $v0, 0x0004
  // 0x002b6a54: lw $v0, -27984($gp)
  // 0x002b6a58: or $v0, $v1, $v0
  // 0x002b6a5c: unknown op=0x00 raw=0x0002103c
  // 0x002b6a60: unknown op=0x00 raw=0x0002103e
  // 0x002b6a64: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b6a68: sd $zero, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002b6a6c: lui $v0, 0x2400
}
