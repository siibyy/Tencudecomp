// Tenchu Wrath of Heaven PS2 - FUN_0025C010 size 64
int FUN_0025C010(){
  // 0x0025c010: addiu $sp, $sp, -16
  // 0x0025c014: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0025c018: lui $a0, 0x0026
  // 0x0025c01c: addiu $a0, $a0, -16528
  // 0x0025c020: addiu $a1, $zero, 7000
  // 0x0025c024: ori $a2, $zero, 0x9c40
  // 0x0025c028: lui $a3, 0x0047
  // 0x0025c02c: addiu $a3, $a3, 4448
  // 0x0025c030: jal 0x002e37c0
  // 0x0025c034: nop
  // 0x0025c038: beq $v0, $zero, -> 0x0025c14c
  // 0x0025c03c: nop
  // 0x0025c040: unknown op=0x29 raw=0xa4400020
  // 0x0025c044: unknown op=0x28 raw=0xa0400022
  // 0x0025c048: lui $at, 0x0176
  // 0x0025c04c: sw $v0, -9920($at)
}
