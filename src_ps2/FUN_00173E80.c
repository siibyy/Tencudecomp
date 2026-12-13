// Tenchu Wrath of Heaven PS2 - FUN_00173E80 size 64
int FUN_00173E80(){
  // 0x00173e80: addiu $sp, $sp, -64
  // 0x00173e84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00173e88: VU/COP2 0x7fb20020
  // 0x00173e8c: VU/COP2 0x7fb10010
  // 0x00173e90: VU/COP2 0x7fb00000
  // 0x00173e94: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00173e98: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00173e9c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00173ea0: lui $a0, 0x0017
  // 0x00173ea4: addiu $a0, $a0, 15760
  // 0x00173ea8: addiu $a1, $zero, 20000
  // 0x00173eac: addiu $a2, $zero, 44
  // 0x00173eb0: lui $a3, 0x0047
  // 0x00173eb4: addiu $a3, $a3, -4056
  // 0x00173eb8: jal 0x002e37c0
  // 0x00173ebc: nop
}
