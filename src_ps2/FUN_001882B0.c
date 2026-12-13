// Tenchu Wrath of Heaven PS2 - FUN_001882B0 size 64
int FUN_001882B0(){
  // 0x001882b0: addiu $sp, $sp, -64
  // 0x001882b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001882b8: VU/COP2 0x7fb20020
  // 0x001882bc: VU/COP2 0x7fb10010
  // 0x001882c0: VU/COP2 0x7fb00000
  // 0x001882c4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001882c8: addiu $s1, $zero, 1
  // 0x001882cc: unknown op=0x21 raw=0x848304fa
  // 0x001882d0: bne $v1, $zero, -> 0x001882fc
  // 0x001882d4: nop
  // 0x001882d8: lui $at, 0x0050
  // 0x001882dc: lw $v1, 3692($at)
  // 0x001882e0: andi $v1, $v1, 0x0001
  // 0x001882e4: bne $v1, $zero, -> 0x001882fc
  // 0x001882e8: nop
  // 0x001882ec: jal 0x002e3c00
}
