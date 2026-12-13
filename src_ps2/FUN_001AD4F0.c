// Tenchu Wrath of Heaven PS2 - FUN_001AD4F0 size 64
int FUN_001AD4F0(){
  // 0x001ad4f0: addiu $sp, $sp, -64
  // 0x001ad4f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001ad4f8: VU/COP2 0x7fb10010
  // 0x001ad4fc: VU/COP2 0x7fb00000
  // 0x001ad500: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001ad504: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001ad508: lui $a0, 0x001b
  // 0x001ad50c: addiu $a0, $a0, -10704
  // 0x001ad510: addiu $a1, $zero, 23000
  // 0x001ad514: addiu $a2, $zero, 640
  // 0x001ad518: lui $a3, 0x0047
  // 0x001ad51c: addiu $a3, $a3, -2688
  // 0x001ad520: jal 0x002e37c0
  // 0x001ad524: nop
  // 0x001ad528: beq $v0, $zero, -> 0x001ad5a4
  // 0x001ad52c: nop
}
