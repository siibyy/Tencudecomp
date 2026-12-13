// Tenchu Wrath of Heaven PS2 - FUN_002B60F0 size 64
int FUN_002B60F0(){
  // 0x002b60f0: sw $a0, -27936($gp)
  // 0x002b60f4: addiu $v0, $zero, 2
  // 0x002b60f8: sw $v0, -27976($gp)
  // 0x002b60fc: sw $zero, -27968($gp)
  // 0x002b6100: lui $at, 0x004f
  // 0x002b6104: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b6108: VU/COP2 0x7c820000
  // 0x002b610c: lw $v0, 48($a1)
  // 0x002b6110: ori $v1, $v0, 0x0111
  // 0x002b6114: lw $v0, -27984($gp)
  // 0x002b6118: or $v0, $v1, $v0
