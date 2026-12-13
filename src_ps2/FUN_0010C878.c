// Tenchu Wrath of Heaven PS2 - FUN_0010C878 size 64
int FUN_0010C878(){
  // 0x0010c878: addiu $sp, $sp, -32
  // 0x0010c87c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010c880: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010c884: jal 0x00115ba0
  // 0x0010c888: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010c88c: lui $a1, 0x1000
  // 0x0010c890: lui $a3, 0x0001
  // 0x0010c894: ori $a1, $a1, 0xf520
  // 0x0010c898: lui $a2, 0x1000
  // 0x0010c89c: lw $v0, 0($a1)
  // 0x0010c8a0: ori $a2, $a2, 0xf590
  // 0x0010c8a4: lui $v1, 0x1000
  // 0x0010c8a8: lui $a0, 0xfffe
  // 0x0010c8ac: or $v0, $v0, $a3
  // 0x0010c8b0: ori $v1, $v1, 0xb400
  // 0x0010c8b4: sw $v0, 0($a2)
}
