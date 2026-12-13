// Tenchu Wrath of Heaven PS2 - FUN_00348540 size 64
int FUN_00348540(){
  // 0x00348540: addiu $sp, $sp, -48
  // 0x00348544: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00348548: VU/COP2 0x7fb10010
  // 0x0034854c: VU/COP2 0x7fb00000
  // 0x00348550: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00348554: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00348558: lui $v0, 0x0028
  // 0x0034855c: ori $a2, $v0, 0x283c
  // 0x00348560: jal 0x003485a0
  // 0x00348564: nop
  // 0x00348568: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x0034856c: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00348570: lui $v0, 0x0028
  // 0x00348574: ori $a2, $v0, 0x283c
  // 0x00348578: jal 0x0034b9d0
  // 0x0034857c: nop
}
