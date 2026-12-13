// Tenchu Wrath of Heaven PS2 - FUN_00107960 size 64
int FUN_00107960(){
  // 0x00107960: lui $v0, 0x1000
  // 0x00107964: srl $a2, $a1, 28
  // 0x00107968: ori $v0, $v0, 0x2000
  // 0x0010796c: lui $v1, 0x0038
  // 0x00107970: sw $a1, 0($v0)
  // 0x00107974: addiu $v1, $v1, -23696
  // 0x00107978: sll $a2, $a2, 2
  // 0x0010797c: addu $a2, $a2, $v1
  // 0x00107980: lw $v0, 0($a2)
  // 0x00107984: jr $ra
  // 0x00107988: sw $v0, 2072($a0)
  // 0x0010798c: nop
  // 0x00107990: addiu $sp, $sp, -80
  // 0x00107994: lui $v0, 0x1000
  // 0x00107998: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010799c: ori $v0, $v0, 0x2010
}
