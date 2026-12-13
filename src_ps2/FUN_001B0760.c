// Tenchu Wrath of Heaven PS2 - FUN_001B0760 size 64
int FUN_001B0760(){
  // 0x001b0760: addiu $sp, $sp, -64
  // 0x001b0764: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b0768: VU/COP2 0x7fb20020
  // 0x001b076c: VU/COP2 0x7fb10010
  // 0x001b0770: VU/COP2 0x7fb00000
  // 0x001b0774: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001b0778: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001b077c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001b0780: lui $a0, 0x001b
  // 0x001b0784: addiu $a0, $a0, 2096
  // 0x001b0788: addiu $a1, $zero, 23000
  // 0x001b078c: addiu $a2, $zero, 784
  // 0x001b0790: lui $a3, 0x0047
  // 0x001b0794: addiu $a3, $a3, -2640
  // 0x001b0798: jal 0x002e37c0
  // 0x001b079c: nop
}
