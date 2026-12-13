// Tenchu Wrath of Heaven PS2 - FUN_001C6420 size 64
int FUN_001C6420(){
  // 0x001c6420: addiu $sp, $sp, -48
  // 0x001c6424: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c6428: VU/COP2 0x7fb10010
  // 0x001c642c: VU/COP2 0x7fb00000
  // 0x001c6430: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c6434: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001c6438: lw $a0, -28464($gp)
  // 0x001c643c: jal 0x002b5e30
  // 0x001c6440: nop
  // 0x001c6444: sw $v0, -28464($gp)
  // 0x001c6448: lw $a0, -28464($gp)
  // 0x001c644c: addiu $a1, $zero, 1
  // 0x001c6450: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001c6454: jal 0x002b7550
  // 0x001c6458: nop
  // 0x001c645c: sw $v0, -28464($gp)
}
