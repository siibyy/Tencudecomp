// Tenchu Wrath of Heaven PS2 - FUN_001E6520 size 64
int FUN_001E6520(){
  // 0x001e6520: addiu $sp, $sp, -80
  // 0x001e6524: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e6528: VU/COP2 0x7fb30030
  // 0x001e652c: VU/COP2 0x7fb20020
  // 0x001e6530: VU/COP2 0x7fb10010
  // 0x001e6534: VU/COP2 0x7fb00000
  // 0x001e6538: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001e653c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001e6540: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001e6544: lui $a0, 0x001e
  // 0x001e6548: addiu $a0, $a0, 26192
  // 0x001e654c: addiu $a1, $zero, 22999
  // 0x001e6550: addiu $a2, $zero, 1616
  // 0x001e6554: lui $a3, 0x0047
  // 0x001e6558: addiu $a3, $a3, -1688
  // 0x001e655c: jal 0x002e37c0
}
