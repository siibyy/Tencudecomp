// Tenchu Wrath of Heaven PS2 - FUN_002BF960 size 64
int FUN_002BF960(){
  // 0x002bf960: addiu $sp, $sp, -96
  // 0x002bf964: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002bf968: VU/COP2 0x7fb10010
  // 0x002bf96c: VU/COP2 0x7fb00000
  // 0x002bf970: lui $v0, 0xff00
  // 0x002bf974: sw $v0, 80($sp)
  // 0x002bf978: lui $v0, 0x00ff
  // 0x002bf97c: ori $v0, $v0, 0xfffc
  // 0x002bf980: sw $v0, 56($sp)
  // 0x002bf984: sw $zero, 84($sp)
  // 0x002bf988: addiu $v0, $zero, 27648
  // 0x002bf98c: sw $v0, 48($sp)
  // 0x002bf990: addiu $v0, $zero, 30976
  // 0x002bf994: addiu $s0, $sp, 52
  // 0x002bf998: sw $v0, 0($s0)
  // 0x002bf99c: ori $v0, $zero, 0x9400
}
