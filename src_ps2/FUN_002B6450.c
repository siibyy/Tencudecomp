// Tenchu Wrath of Heaven PS2 - FUN_002B6450 size 64
int FUN_002B6450(){
  // 0x002b6450: sw $a0, -27936($gp)
  // 0x002b6454: addiu $v0, $zero, 2
  // 0x002b6458: sw $v0, -27976($gp)
  // 0x002b645c: sw $zero, -27972($gp)
  // 0x002b6460: sw $zero, -27968($gp)
  // 0x002b6464: lui $at, 0x004f
  // 0x002b6468: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b646c: VU/COP2 0x7c820000
  // 0x002b6470: lw $v0, 44($a1)
  // 0x002b6474: ori $v1, $v0, 0x0116
  // 0x002b6478: lw $v0, -27984($gp)
  // 0x002b647c: or $v0, $v1, $v0
  // 0x002b6480: unknown op=0x00 raw=0x0002103c
  // 0x002b6484: unknown op=0x00 raw=0x0002103e
  // 0x002b6488: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b648c: sd $zero, 24($a0) // PS2 64-bit Store Doubleword
}
