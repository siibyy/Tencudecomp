// Tenchu Wrath of Heaven PS2 - FUN_002B6290 size 64
int FUN_002B6290(){
  // 0x002b6290: sw $a0, -27936($gp)
  // 0x002b6294: addiu $v0, $zero, 2
  // 0x002b6298: sw $v0, -27976($gp)
  // 0x002b629c: sw $zero, -27972($gp)
  // 0x002b62a0: sw $zero, -27968($gp)
  // 0x002b62a4: lui $at, 0x004f
  // 0x002b62a8: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b62ac: VU/COP2 0x7c820000
  // 0x002b62b0: lw $v0, 36($a1)
  // 0x002b62b4: ori $v1, $v0, 0x0006
  // 0x002b62b8: lw $v0, -27984($gp)
  // 0x002b62bc: or $v0, $v1, $v0
  // 0x002b62c0: unknown op=0x00 raw=0x0002103c
  // 0x002b62c4: unknown op=0x00 raw=0x0002103e
  // 0x002b62c8: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b62cc: sd $zero, 24($a0) // PS2 64-bit Store Doubleword
}
