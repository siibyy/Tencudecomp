// Tenchu Wrath of Heaven PS2 - FUN_003339B0 size 64
int FUN_003339B0(){
  // 0x003339b0: addiu $sp, $sp, -64
  // 0x003339b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003339b8: VU/COP2 0x7fb20020
  // 0x003339bc: VU/COP2 0x7fb10010
  // 0x003339c0: VU/COP2 0x7fb00000
  // 0x003339c4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x003339c8: lui $a0, 0x0033
  // 0x003339cc: addiu $a0, $a0, 15024
  // 0x003339d0: addiu $a1, $zero, 23000
  // 0x003339d4: addiu $a2, $zero, 1344
  // 0x003339d8: lui $a3, 0x0047
  // 0x003339dc: addiu $a3, $a3, 28576
  // 0x003339e0: jal 0x002e37c0
  // 0x003339e4: nop
  // 0x003339e8: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x003339ec: beq $s0, $zero, -> 0x00333a44
}
