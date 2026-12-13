// Tenchu Wrath of Heaven PS2 - FUN_002B6000 size 64
int FUN_002B6000(){
  // 0x002b6000: sw $a0, -27936($gp)
  // 0x002b6004: addiu $v0, $zero, 2
  // 0x002b6008: sw $v0, -27976($gp)
  // 0x002b600c: sw $zero, -27968($gp)
  // 0x002b6010: lui $at, 0x004f
  // 0x002b6014: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b6018: VU/COP2 0x7c820000
  // 0x002b601c: lw $v0, 40($a1)
  // 0x002b6020: ori $v1, $v0, 0x0001
  // 0x002b6024: lw $v0, -27984($gp)
  // 0x002b6028: or $v0, $v1, $v0
  // 0x002b602c: unknown op=0x00 raw=0x0002103c
  // 0x002b6030: unknown op=0x00 raw=0x0002103e
  // 0x002b6034: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b6038: sd $zero, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002b603c: lui $v0, 0x4400
}
