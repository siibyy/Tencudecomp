// Tenchu Wrath of Heaven PS2 - FUN_002B7970 size 64
int FUN_002B7970(){
  // 0x002b7970: lui $at, 0x004f
  // 0x002b7974: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b7978: VU/COP2 0x7c820000
  // 0x002b797c: sd $a1, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b7980: lw $v0, -27980($gp)
  // 0x002b7984: addiu $v0, $v0, 8
