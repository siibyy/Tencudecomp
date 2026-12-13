// Tenchu Wrath of Heaven PS2 - FUN_0034A3D0 size 64
int FUN_0034A3D0(){
  // 0x0034a3d0: addiu $sp, $sp, -64
  // 0x0034a3d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0034a3d8: VU/COP2 0x7fb10010
  // 0x0034a3dc: VU/COP2 0x7fb00000
  // 0x0034a3e0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0034a3e4: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0034a3e8: unknown op=0x21 raw=0x84a401aa
  // 0x0034a3ec: addiu $v1, $zero, 1
  // 0x0034a3f0: beq $a0, $v1, -> 0x0034a608
  // 0x0034a3f4: nop
  // 0x0034a3f8: beq $a0, $zero, -> 0x0034a408
  // 0x0034a3fc: nop
  // 0x0034a400: beq $zero, $zero, -> 0x0034a6ac
  // 0x0034a404: nop
  // 0x0034a408: unknown op=0x21 raw=0x862301a8
  // 0x0034a40c: beq $v1, $zero, -> 0x0034a424
}
