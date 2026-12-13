// Tenchu Wrath of Heaven PS2 - FUN_003441E0 size 64
int FUN_003441E0(){
  // 0x003441e0: addiu $sp, $sp, -32
  // 0x003441e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003441e8: VU/COP2 0x7fb00000
  // 0x003441ec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003441f0: lui $a0, 0x0034
  // 0x003441f4: addiu $a0, $a0, 17088
  // 0x003441f8: addiu $a1, $zero, 23000
  // 0x003441fc: addiu $a2, $zero, 5536
  // 0x00344200: lui $a3, 0x0047
  // 0x00344204: addiu $a3, $a3, 28712
  // 0x00344208: jal 0x002e37c0
  // 0x0034420c: nop
  // 0x00344210: beq $v0, $zero, -> 0x003442a4
  // 0x00344214: nop
  // 0x00344218: lui $v1, 0x0034
  // 0x0034421c: addiu $v1, $v1, 17232
}
