// Tenchu Wrath of Heaven PS2 - FUN_00271390 size 64
int FUN_00271390(){
  // 0x00271390: addiu $sp, $sp, -80
  // 0x00271394: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00271398: lw $v1, -28756($gp)
  // 0x0027139c: andi $v0, $v1, 0x0001
  // 0x002713a0: beq $v0, $zero, -> 0x002713cc
  // 0x002713a4: nop
  // 0x002713a8: andi $v0, $v1, 0x0002
  // 0x002713ac: bne $v0, $zero, -> 0x002713e0
  // 0x002713b0: nop
  // 0x002713b4: lui $v0, 0x0400
  // 0x002713b8: unknown op=0x00 raw=0x00621024
  // 0x002713bc: bne $v0, $zero, -> 0x002713cc
  // 0x002713c0: nop
  // 0x002713c4: beq $zero, $zero, -> 0x002713e0
  // 0x002713c8: nop
  // 0x002713cc: lui $v0, 0x3fe6
}
