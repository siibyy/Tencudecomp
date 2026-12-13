// Tenchu Wrath of Heaven PS2 - FUN_002103D0 size 64
int FUN_002103D0(){
  // 0x002103d0: addiu $sp, $sp, -48
  // 0x002103d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002103d8: VU/COP2 0x7fb10010
  // 0x002103dc: VU/COP2 0x7fb00000
  // 0x002103e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002103e4: addiu $s0, $s1, 1744
  // 0x002103e8: unknown op=0x21 raw=0x848502f4
  // 0x002103ec: addiu $v1, $zero, 3
  // 0x002103f0: beq $a1, $v1, -> 0x00210788
  // 0x002103f4: nop
  // 0x002103f8: addiu $v1, $zero, 2
  // 0x002103fc: beq $a1, $v1, -> 0x00210674
  // 0x00210400: nop
  // 0x00210404: addiu $v1, $zero, 1
  // 0x00210408: beq $a1, $v1, -> 0x0021064c
  // 0x0021040c: nop
}
