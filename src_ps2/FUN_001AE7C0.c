// Tenchu Wrath of Heaven PS2 - FUN_001AE7C0 size 64
int FUN_001AE7C0(){
  // 0x001ae7c0: addiu $sp, $sp, -48
  // 0x001ae7c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001ae7c8: VU/COP2 0x7fb10010
  // 0x001ae7cc: VU/COP2 0x7fb00000
  // 0x001ae7d0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001ae7d4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001ae7d8: lui $a0, 0x001b
  // 0x001ae7dc: addiu $a0, $a0, -6016
  // 0x001ae7e0: addiu $a1, $zero, 23000
  // 0x001ae7e4: addiu $a2, $zero, 304
  // 0x001ae7e8: lui $a3, 0x0047
  // 0x001ae7ec: addiu $a3, $a3, -2664
  // 0x001ae7f0: jal 0x002e37c0
  // 0x001ae7f4: nop
  // 0x001ae7f8: beq $v0, $zero, -> 0x001ae85c
  // 0x001ae7fc: nop
}
