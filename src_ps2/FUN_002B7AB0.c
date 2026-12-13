// Tenchu Wrath of Heaven PS2 - FUN_002B7AB0 size 64
int FUN_002B7AB0(){
  // 0x002b7ab0: lui $at, 0x004f
  // 0x002b7ab4: lq $v0, 29248($at) // PS2 128-bit
  // 0x002b7ab8: VU/COP2 0x7c820000
  // 0x002b7abc: andi $v0, $a1, 0x0001
  // 0x002b7ac0: xori $a1, $v0, 1 // flip bit
