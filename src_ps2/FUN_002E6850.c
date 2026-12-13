// Tenchu Wrath of Heaven PS2 - FUN_002E6850 size 64
int FUN_002E6850(){
  // 0x002e6850: addiu $sp, $sp, -32
  // 0x002e6854: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e6858: VU/COP2 0x7fb00000
  // 0x002e685c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002e6860: beq $s0, $zero, -> 0x002e689c
  // 0x002e6864: nop
  // 0x002e6868: lw $v1, -27672($gp)
  // 0x002e686c: lui $at, 0x0046
  // 0x002e6870: lw $v0, 32160($at)
  // 0x002e6874: beq $v1, $v0, -> 0x002e6884
  // 0x002e6878: nop
  // 0x002e687c: jal 0x002e66b0
  // 0x002e6880: nop
  // 0x002e6884: lw $v0, 0($s0)
  // 0x002e6888: unknown op=0x00 raw=0x00022b3c
  // 0x002e688c: unknown op=0x00 raw=0x00052b3e
}
