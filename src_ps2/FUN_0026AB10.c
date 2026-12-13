// Tenchu Wrath of Heaven PS2 - FUN_0026AB10 size 64
int FUN_0026AB10(){
  // 0x0026ab10: addiu $sp, $sp, -64
  // 0x0026ab14: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0026ab18: VU/COP2 0x7fb20020
  // 0x0026ab1c: VU/COP2 0x7fb10010
  // 0x0026ab20: VU/COP2 0x7fb00000
  // 0x0026ab24: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0026ab28: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0026ab2c: lui $a0, 0x0027
  // 0x0026ab30: addiu $a0, $a0, -21072
  // 0x0026ab34: addiu $a1, $zero, 4096
  // 0x0026ab38: addiu $a2, $zero, 4688
  // 0x0026ab3c: lui $a3, 0x0047
  // 0x0026ab40: addiu $a3, $a3, 4680
  // 0x0026ab44: jal 0x002e37c0
  // 0x0026ab48: nop
  // 0x0026ab4c: daddu $s0, $v0, $zero // 64-bit PS2
}
