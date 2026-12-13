// Tenchu Wrath of Heaven PS2 - FUN_00247280 size 64
int FUN_00247280(){
  // 0x00247280: addiu $sp, $sp, -48
  // 0x00247284: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00247288: VU/COP2 0x7fb10010
  // 0x0024728c: VU/COP2 0x7fb00000
  // 0x00247290: jal 0x0025d5c0
  // 0x00247294: nop
  // 0x00247298: addiu $v1, $zero, 1
  // 0x0024729c: bne $v0, $v1, -> 0x002472bc
  // 0x002472a0: nop
  // 0x002472a4: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002472a8: jal 0x0025d5b0
  // 0x002472ac: nop
  // 0x002472b0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002472b4: beq $zero, $zero, -> 0x002474c0
  // 0x002472b8: nop
  // 0x002472bc: lui $at, 0x0187
}
