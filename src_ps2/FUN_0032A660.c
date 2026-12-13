// Tenchu Wrath of Heaven PS2 - FUN_0032A660 size 64
int FUN_0032A660(){
  // 0x0032a660: addiu $sp, $sp, -32
  // 0x0032a664: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0032a668: VU/COP2 0x7fb00000
  // 0x0032a66c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0032a670: lui $a0, 0x0033
  // 0x0032a674: addiu $a0, $a0, -22720
  // 0x0032a678: addiu $a1, $zero, 23000
  // 0x0032a67c: addiu $a2, $zero, 4096
  // 0x0032a680: lui $a3, 0x0047
  // 0x0032a684: addiu $a3, $a3, 28456
  // 0x0032a688: jal 0x002e37c0
  // 0x0032a68c: nop
  // 0x0032a690: beq $v0, $zero, -> 0x0032a714
  // 0x0032a694: nop
  // 0x0032a698: lui $v1, 0x0033
  // 0x0032a69c: addiu $v1, $v1, -22400
}
