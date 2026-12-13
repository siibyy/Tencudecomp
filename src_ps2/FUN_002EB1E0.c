// Tenchu Wrath of Heaven PS2 - FUN_002EB1E0 size 64
int FUN_002EB1E0(){
  // 0x002eb1e0: addiu $sp, $sp, -48
  // 0x002eb1e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002eb1e8: VU/COP2 0x7fb00000
  // 0x002eb1ec: addiu $s0, $a0, 944
  // 0x002eb1f0: lw $v1, -28456($gp)
  // 0x002eb1f4: andi $v1, $v1, 0x0001
  // 0x002eb1f8: bne $v1, $zero, -> 0x002eb218
  // 0x002eb1fc: nop
  // 0x002eb200: lw $v1, 580($a0)
  // 0x002eb204: lw $a1, 212($v1)
  // 0x002eb208: lui $v1, 0x0020
  // 0x002eb20c: unknown op=0x00 raw=0x00a31824
  // 0x002eb210: bne $v1, $zero, -> 0x002eb224
  // 0x002eb214: nop
  // 0x002eb218: unknown op=0x29 raw=0xa6000102
  // 0x002eb21c: beq $zero, $zero, -> 0x002eb44c
}
