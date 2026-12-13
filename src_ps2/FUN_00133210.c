// Tenchu Wrath of Heaven PS2 - FUN_00133210 size 64
int FUN_00133210(){
  // 0x00133210: addiu $sp, $sp, -48
  // 0x00133214: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00133218: VU/COP2 0x7fb10010
  // 0x0013321c: VU/COP2 0x7fb00000
  // 0x00133220: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00133224: lui $a0, 0x0013
  // 0x00133228: addiu $a0, $a0, 11760
  // 0x0013322c: addiu $a1, $zero, 9300
  // 0x00133230: addiu $a2, $zero, 208
  // 0x00133234: lui $a3, 0x0047
  // 0x00133238: addiu $a3, $a3, -6208
  // 0x0013323c: jal 0x002e37c0
  // 0x00133240: nop
  // 0x00133244: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00133248: beq $s0, $zero, -> 0x001332cc
  // 0x0013324c: nop
}
