// Tenchu Wrath of Heaven PS2 - FUN_00247730 size 64
int FUN_00247730(){
  // 0x00247730: addiu $sp, $sp, -32
  // 0x00247734: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00247738: VU/COP2 0x7fb00000
  // 0x0024773c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00247740: lw $v1, -28328($gp)
  // 0x00247744: addiu $v0, $zero, 50
  // 0x00247748: beq $v1, $v0, -> 0x002477f8
  // 0x0024774c: nop
  // 0x00247750: addiu $v0, $zero, 3
  // 0x00247754: beq $v1, $v0, -> 0x002477f0
  // 0x00247758: nop
  // 0x0024775c: addiu $v0, $zero, 2
  // 0x00247760: beq $v1, $v0, -> 0x002477cc
  // 0x00247764: nop
  // 0x00247768: addiu $v0, $zero, 1
  // 0x0024776c: beq $v1, $v0, -> 0x002477a0
}
