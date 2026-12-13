// Tenchu Wrath of Heaven PS2 - FUN_00209280 size 64
int FUN_00209280(){
  // 0x00209280: addiu $sp, $sp, -48
  // 0x00209284: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00209288: VU/COP2 0x7fb10010
  // 0x0020928c: VU/COP2 0x7fb00000
  // 0x00209290: lui $s0, 0x003b
  // 0x00209294: addiu $s0, $s0, -1568
  // 0x00209298: lui $s1, 0x003b
  // 0x0020929c: addiu $s1, $s1, -1600
  // 0x002092a0: lui $at, 0x003b
  // 0x002092a4: unknown op=0x21 raw=0x8423f9e8
  // 0x002092a8: addiu $v0, $zero, 2
  // 0x002092ac: beq $v1, $v0, -> 0x002093f4
  // 0x002092b0: nop
  // 0x002092b4: addiu $v0, $zero, 1
  // 0x002092b8: beq $v1, $v0, -> 0x002093b4
  // 0x002092bc: nop
}
