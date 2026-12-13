// Tenchu Wrath of Heaven PS2 - FUN_002B6BF0 size 64
int FUN_002B6BF0(){
  // 0x002b6bf0: sw $a0, -27936($gp)
  // 0x002b6bf4: addiu $v0, $zero, 2
  // 0x002b6bf8: sw $v0, -27976($gp)
  // 0x002b6bfc: sw $zero, -27968($gp)
  // 0x002b6c00: sw $zero, -27972($gp)
  // 0x002b6c04: lui $at, 0x004f
  // 0x002b6c08: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b6c0c: VU/COP2 0x7c820000
  // 0x002b6c10: lw $v0, 20($a1)
  // 0x002b6c14: ori $v1, $v0, 0x0115
  // 0x002b6c18: lw $v0, -27984($gp)
  // 0x002b6c1c: or $v0, $v1, $v0
  // 0x002b6c20: unknown op=0x00 raw=0x0002103c
  // 0x002b6c24: unknown op=0x00 raw=0x0002103e
  // 0x002b6c28: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b6c2c: sd $zero, 24($a0) // PS2 64-bit Store Doubleword
}
