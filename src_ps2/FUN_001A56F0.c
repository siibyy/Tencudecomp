// Tenchu Wrath of Heaven PS2 - FUN_001A56F0 size 64
int FUN_001A56F0(){
  // 0x001a56f0: addiu $sp, $sp, -48
  // 0x001a56f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001a56f8: VU/COP2 0x7fb10010
  // 0x001a56fc: VU/COP2 0x7fb00000
  // 0x001a5700: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001a5704: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001a5708: lui $a0, 0x001a
  // 0x001a570c: addiu $a0, $a0, 22432
  // 0x001a5710: addiu $a1, $zero, 23000
  // 0x001a5714: addiu $a2, $zero, 912
  // 0x001a5718: lui $a3, 0x0047
  // 0x001a571c: addiu $a3, $a3, -2808
  // 0x001a5720: jal 0x002e37c0
  // 0x001a5724: nop
  // 0x001a5728: beq $v0, $zero, -> 0x001a5784
  // 0x001a572c: nop
}
