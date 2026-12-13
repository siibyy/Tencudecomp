// Tenchu Wrath of Heaven PS2 - FUN_001A2710 size 64
int FUN_001A2710(){
  // 0x001a2710: addiu $sp, $sp, -64
  // 0x001a2714: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a2718: VU/COP2 0x7fb20020
  // 0x001a271c: VU/COP2 0x7fb10010
  // 0x001a2720: VU/COP2 0x7fb00000
  // 0x001a2724: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001a2728: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001a272c: lui $a0, 0x001a
  // 0x001a2730: addiu $a0, $a0, 10240
  // 0x001a2734: addiu $a1, $zero, 23000
  // 0x001a2738: addiu $a2, $zero, 2960
  // 0x001a273c: lui $a3, 0x0047
  // 0x001a2740: addiu $a3, $a3, -2840
  // 0x001a2744: jal 0x002e37c0
  // 0x001a2748: nop
  // 0x001a274c: daddu $s0, $v0, $zero // 64-bit PS2
}
