// Tenchu Wrath of Heaven PS2 - FUN_0016AF90 size 64
int FUN_0016AF90(){
  // 0x0016af90: addiu $sp, $sp, -64
  // 0x0016af94: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0016af98: VU/COP2 0x7fb20020
  // 0x0016af9c: VU/COP2 0x7fb10010
  // 0x0016afa0: VU/COP2 0x7fb00000
  // 0x0016afa4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0016afa8: addiu $s0, $s2, 1744
  // 0x0016afac: lw $v1, 1756($a0)
  // 0x0016afb0: addiu $v0, $zero, 3
  // 0x0016afb4: beq $v1, $v0, -> 0x0016b17c
  // 0x0016afb8: nop
  // 0x0016afbc: addiu $v0, $zero, 2
  // 0x0016afc0: beq $v1, $v0, -> 0x0016b0f8
  // 0x0016afc4: nop
  // 0x0016afc8: addiu $v0, $zero, 1
  // 0x0016afcc: beq $v1, $v0, -> 0x0016b078
}
