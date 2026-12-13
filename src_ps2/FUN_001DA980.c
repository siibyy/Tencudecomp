// Tenchu Wrath of Heaven PS2 - FUN_001DA980 size 64
int FUN_001DA980(){
  // 0x001da980: addiu $sp, $sp, -48
  // 0x001da984: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001da988: VU/COP2 0x7fb10010
  // 0x001da98c: VU/COP2 0x7fb00000
  // 0x001da990: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001da994: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001da998: lui $a0, 0x001e
  // 0x001da99c: addiu $a0, $a0, -21920
  // 0x001da9a0: addiu $a1, $zero, 23000
  // 0x001da9a4: addiu $a2, $zero, 3216
  // 0x001da9a8: lui $a3, 0x0047
  // 0x001da9ac: addiu $a3, $a3, -1880
  // 0x001da9b0: jal 0x002e37c0
  // 0x001da9b4: nop
  // 0x001da9b8: beq $v0, $zero, -> 0x001daa3c
  // 0x001da9bc: nop
}
