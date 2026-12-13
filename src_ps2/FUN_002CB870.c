// Tenchu Wrath of Heaven PS2 - FUN_002CB870 size 64
int FUN_002CB870(){
  // 0x002cb870: addiu $sp, $sp, -48
  // 0x002cb874: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002cb878: VU/COP2 0x7fb10010
  // 0x002cb87c: VU/COP2 0x7fb00000
  // 0x002cb880: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002cb884: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002cb888: unknown op=0x0a raw=0x2a210006
  // 0x002cb88c: beq $at, $zero, -> 0x002cb8d8
  // 0x002cb890: nop
  // 0x002cb894: lui $a0, 0x002d
  // 0x002cb898: addiu $a0, $a0, -18176
  // 0x002cb89c: addiu $a1, $zero, 4096
  // 0x002cb8a0: addiu $a2, $zero, 4356
  // 0x002cb8a4: lui $a3, 0x0047
  // 0x002cb8a8: addiu $a3, $a3, 9560
  // 0x002cb8ac: jal 0x002e37c0
}
