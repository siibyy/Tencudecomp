// Tenchu Wrath of Heaven PS2 - FUN_003002D0 size 64
int FUN_003002D0(){
  // 0x003002d0: addiu $sp, $sp, -48
  // 0x003002d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x003002d8: VU/COP2 0x7fb10010
  // 0x003002dc: VU/COP2 0x7fb00000
  // 0x003002e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x003002e4: lui $a0, 0x0030
  // 0x003002e8: addiu $a0, $a0, -32
  // 0x003002ec: addiu $a1, $zero, 7000
  // 0x003002f0: addiu $a2, $zero, 464
  // 0x003002f4: lui $a3, 0x0047
  // 0x003002f8: addiu $a3, $a3, 26920
  // 0x003002fc: jal 0x002e37c0
  // 0x00300300: nop
  // 0x00300304: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00300308: beq $s0, $zero, -> 0x003003dc
  // 0x0030030c: nop
}
