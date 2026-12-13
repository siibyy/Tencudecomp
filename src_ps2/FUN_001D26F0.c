// Tenchu Wrath of Heaven PS2 - FUN_001D26F0 size 64
int FUN_001D26F0(){
  // 0x001d26f0: addiu $sp, $sp, -32
  // 0x001d26f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d26f8: VU/COP2 0x7fb00000
  // 0x001d26fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d2700: lui $a0, 0x001d
  // 0x001d2704: addiu $a0, $a0, 10144
  // 0x001d2708: addiu $a1, $zero, 23000
  // 0x001d270c: addiu $a2, $zero, 3312
  // 0x001d2710: lui $a3, 0x0047
  // 0x001d2714: addiu $a3, $a3, -2032
  // 0x001d2718: jal 0x002e37c0
  // 0x001d271c: nop
  // 0x001d2720: beq $v0, $zero, -> 0x001d277c
  // 0x001d2724: nop
  // 0x001d2728: lui $v1, 0x001d
  // 0x001d272c: addiu $v1, $v1, 11232
}
