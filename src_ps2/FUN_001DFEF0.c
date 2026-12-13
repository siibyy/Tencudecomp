// Tenchu Wrath of Heaven PS2 - FUN_001DFEF0 size 64
int FUN_001DFEF0(){
  // 0x001dfef0: addiu $sp, $sp, -64
  // 0x001dfef4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001dfef8: VU/COP2 0x7fb20020
  // 0x001dfefc: VU/COP2 0x7fb10010
  // 0x001dff00: VU/COP2 0x7fb00000
  // 0x001dff04: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001dff08: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001dff0c: lui $a0, 0x001e
  // 0x001dff10: addiu $a0, $a0, -80
  // 0x001dff14: addiu $a1, $zero, 23000
  // 0x001dff18: addiu $a2, $zero, 80
  // 0x001dff1c: lui $a3, 0x0047
  // 0x001dff20: addiu $a3, $a3, -1768
  // 0x001dff24: jal 0x002e37c0
  // 0x001dff28: nop
  // 0x001dff2c: daddu $s0, $v0, $zero // 64-bit PS2
}
