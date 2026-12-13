// Tenchu Wrath of Heaven PS2 - FUN_002A47D0 size 64
int FUN_002A47D0(){
  // 0x002a47d0: addiu $sp, $sp, -48
  // 0x002a47d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002a47d8: VU/COP2 0x7fb10010
  // 0x002a47dc: VU/COP2 0x7fb00000
  // 0x002a47e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002a47e4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002a47e8: jal 0x002a5210
  // 0x002a47ec: nop
  // 0x002a47f0: andi $v1, $v0, 0x00ff
  // 0x002a47f4: addiu $v0, $zero, 15
  // 0x002a47f8: beq $v1, $v0, -> 0x002a482c
  // 0x002a47fc: nop
  // 0x002a4800: addiu $v0, $zero, 14
  // 0x002a4804: beq $v1, $v0, -> 0x002a482c
  // 0x002a4808: nop
  // 0x002a480c: addiu $v0, $zero, 10
}
