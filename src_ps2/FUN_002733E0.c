// Tenchu Wrath of Heaven PS2 - FUN_002733E0 size 64
int FUN_002733E0(){
  // 0x002733e0: addiu $sp, $sp, -48
  // 0x002733e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002733e8: VU/COP2 0x7fb10010
  // 0x002733ec: VU/COP2 0x7fb00000
  // 0x002733f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002733f4: addiu $s0, $s1, 1744
  // 0x002733f8: unknown op=0x21 raw=0x848502f4
  // 0x002733fc: addiu $v1, $zero, 3
  // 0x00273400: beq $a1, $v1, -> 0x0027374c
  // 0x00273404: nop
  // 0x00273408: addiu $v1, $zero, 2
  // 0x0027340c: beq $a1, $v1, -> 0x00273638
  // 0x00273410: nop
  // 0x00273414: addiu $v1, $zero, 1
  // 0x00273418: beq $a1, $v1, -> 0x00273610
  // 0x0027341c: nop
}
