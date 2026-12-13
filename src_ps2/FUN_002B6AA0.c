// Tenchu Wrath of Heaven PS2 - FUN_002B6AA0 size 64
int FUN_002B6AA0(){
  // 0x002b6aa0: sw $a0, -27936($gp)
  // 0x002b6aa4: addiu $v0, $zero, 2
  // 0x002b6aa8: sw $v0, -27976($gp)
  // 0x002b6aac: sw $zero, -27968($gp)
  // 0x002b6ab0: lui $at, 0x004f
  // 0x002b6ab4: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b6ab8: VU/COP2 0x7c820000
  // 0x002b6abc: lw $v0, 20($a1)
  // 0x002b6ac0: ori $v1, $v0, 0x0004
  // 0x002b6ac4: lw $v0, -27984($gp)
  // 0x002b6ac8: or $v0, $v1, $v0
  // 0x002b6acc: unknown op=0x00 raw=0x0002103c
  // 0x002b6ad0: unknown op=0x00 raw=0x0002103e
  // 0x002b6ad4: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b6ad8: sd $zero, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002b6adc: lui $v0, 0x2000
}
