// Tenchu Wrath of Heaven PS2 - FUN_001BE710 size 64
int FUN_001BE710(){
  // 0x001be710: addiu $sp, $sp, -48
  // 0x001be714: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001be718: VU/COP2 0x7fb10010
  // 0x001be71c: VU/COP2 0x7fb00000
  // 0x001be720: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001be724: lui $a0, 0x001c
  // 0x001be728: addiu $a0, $a0, -6160
  // 0x001be72c: addiu $a1, $zero, 23000
  // 0x001be730: addiu $a2, $zero, 496
  // 0x001be734: lui $a3, 0x0047
  // 0x001be738: addiu $a3, $a3, -2360
  // 0x001be73c: jal 0x002e37c0
  // 0x001be740: nop
  // 0x001be744: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001be748: beq $s0, $zero, -> 0x001be7cc
  // 0x001be74c: nop
}
