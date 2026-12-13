// Tenchu Wrath of Heaven PS2 - FUN_00186710 size 64
int FUN_00186710(){
  // 0x00186710: addiu $sp, $sp, -48
  // 0x00186714: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00186718: VU/COP2 0x7fb10010
  // 0x0018671c: VU/COP2 0x7fb00000
  // 0x00186720: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00186724: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00186728: lui $a0, 0x0018
  // 0x0018672c: addiu $a0, $a0, 26560
  // 0x00186730: addiu $a1, $zero, 23000
  // 0x00186734: addiu $a2, $zero, 1760
  // 0x00186738: lui $a3, 0x0047
  // 0x0018673c: addiu $a3, $a3, -3544
  // 0x00186740: jal 0x002e37c0
  // 0x00186744: nop
  // 0x00186748: beq $v0, $zero, -> 0x001867a8
  // 0x0018674c: nop
}
