// Tenchu Wrath of Heaven PS2 - FUN_001DF8F0 size 64
int FUN_001DF8F0(){
  // 0x001df8f0: addiu $sp, $sp, -64
  // 0x001df8f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001df8f8: VU/COP2 0x7fb20020
  // 0x001df8fc: VU/COP2 0x7fb10010
  // 0x001df900: VU/COP2 0x7fb00000
  // 0x001df904: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001df908: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001df90c: lui $a0, 0x001e
  // 0x001df910: addiu $a0, $a0, -1616
  // 0x001df914: addiu $a1, $zero, 23000
  // 0x001df918: addiu $a2, $zero, 80
  // 0x001df91c: lui $a3, 0x0047
  // 0x001df920: addiu $a3, $a3, -1792
  // 0x001df924: jal 0x002e37c0
  // 0x001df928: nop
  // 0x001df92c: daddu $s0, $v0, $zero // 64-bit PS2
}
