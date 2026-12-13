// Tenchu Wrath of Heaven PS2 - FUN_003234E0 size 64
int FUN_003234E0(){
  // 0x003234e0: addiu $sp, $sp, -64
  // 0x003234e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003234e8: VU/COP2 0x7fb20020
  // 0x003234ec: VU/COP2 0x7fb10010
  // 0x003234f0: VU/COP2 0x7fb00000
  // 0x003234f4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003234f8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003234fc: lui $a0, 0x0032
  // 0x00323500: addiu $a0, $a0, 13792
  // 0x00323504: addiu $a1, $zero, 23000
  // 0x00323508: addiu $a2, $zero, 816
  // 0x0032350c: lui $a3, 0x0047
  // 0x00323510: addiu $a3, $a3, 28392
  // 0x00323514: jal 0x002e37c0
  // 0x00323518: nop
  // 0x0032351c: daddu $s0, $v0, $zero // 64-bit PS2
}
