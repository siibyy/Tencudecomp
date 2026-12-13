// Tenchu Wrath of Heaven PS2 - FUN_002CF8B0 size 64
int FUN_002CF8B0(){
  // 0x002cf8b0: addiu $sp, $sp, -32
  // 0x002cf8b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002cf8b8: andi $v0, $a0, 0xffff
  // 0x002cf8bc: unknown op=0x0a raw=0x28410fa0
  // 0x002cf8c0: beq $at, $zero, -> 0x002cf8fc
  // 0x002cf8c4: nop
  // 0x002cf8c8: unknown op=0x0a raw=0x28410bb9
  // 0x002cf8cc: bne $at, $zero, -> 0x002cf8fc
  // 0x002cf8d0: nop
  // 0x002cf8d4: sll $v1, $v0, 1
  // 0x002cf8d8: lui $v0, 0x0187
  // 0x002cf8dc: addiu $v0, $v0, -1778
  // 0x002cf8e0: addu $v0, $v0, $v1
  // 0x002cf8e4: unknown op=0x25 raw=0x94440000
  // 0x002cf8e8: bne $a0, $zero, -> 0x002cf8fc
  // 0x002cf8ec: nop
}
