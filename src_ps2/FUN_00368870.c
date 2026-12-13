// Tenchu Wrath of Heaven PS2 - FUN_00368870 size 64
int FUN_00368870(){
  // 0x00368870: addiu $sp, $sp, -48
  // 0x00368874: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00368878: VU/COP2 0x7fb00000
  // 0x0036887c: lui $v0, 0x0046
  // 0x00368880: addiu $v0, $v0, -13984
  // 0x00368884: addiu $v1, $sp, 32
  // 0x00368888: lq $v0, 0($v0) // PS2 128-bit
  // 0x0036888c: VU/COP2 0x7c620000
  // 0x00368890: lui $a0, 0x0037
  // 0x00368894: addiu $a0, $a0, -30464
  // 0x00368898: addiu $a1, $zero, 23000
  // 0x0036889c: addiu $a2, $zero, 44
  // 0x003688a0: lui $a3, 0x0047
  // 0x003688a4: addiu $a3, $a3, 29704
  // 0x003688a8: jal 0x002e37c0
  // 0x003688ac: nop
}
