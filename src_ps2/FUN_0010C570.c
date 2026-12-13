// Tenchu Wrath of Heaven PS2 - FUN_0010C570 size 64
int FUN_0010C570(){
  // 0x0010c570: addiu $sp, $sp, -32
  // 0x0010c574: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010c578: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010c57c: jal 0x00115ba0
  // 0x0010c580: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010c584: lui $a1, 0x1000
  // 0x0010c588: lui $a3, 0x0001
  // 0x0010c58c: ori $a1, $a1, 0xf520
  // 0x0010c590: lui $a2, 0x1000
  // 0x0010c594: lw $v0, 0($a1)
  // 0x0010c598: ori $a2, $a2, 0xf590
  // 0x0010c59c: lui $v1, 0x1000
  // 0x0010c5a0: lui $a0, 0xfffe
  // 0x0010c5a4: or $v0, $v0, $a3
  // 0x0010c5a8: ori $v1, $v1, 0xb400
  // 0x0010c5ac: sw $v0, 0($a2)
}
