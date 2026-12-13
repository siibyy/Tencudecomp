// Tenchu Wrath of Heaven PS2 - FUN_0023FFA0 size 64
int FUN_0023FFA0(){
  // 0x0023ffa0: addiu $sp, $sp, -16
  // 0x0023ffa4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0023ffa8: addiu $v0, $zero, 100
  // 0x0023ffac: bne $a0, $v0, -> 0x0023ffcc
  // 0x0023ffb0: nop
  // 0x0023ffb4: lui $a0, 0x003c
  // 0x0023ffb8: addiu $a0, $a0, -21888
  // 0x0023ffbc: addiu $v0, $zero, 29
  // 0x0023ffc0: unknown op=0x29 raw=0xa4820018
  // 0x0023ffc4: beq $zero, $zero, -> 0x00240058
  // 0x0023ffc8: nop
  // 0x0023ffcc: addiu $v0, $zero, 200
  // 0x0023ffd0: bne $a0, $v0, -> 0x0023ffe8
  // 0x0023ffd4: nop
  // 0x0023ffd8: lui $a0, 0x0059
  // 0x0023ffdc: addiu $a0, $a0, 31360
}
