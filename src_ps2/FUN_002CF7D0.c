// Tenchu Wrath of Heaven PS2 - FUN_002CF7D0 size 64
int FUN_002CF7D0(){
  // 0x002cf7d0: addiu $sp, $sp, -32
  // 0x002cf7d4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002cf7d8: andi $v0, $a0, 0xffff
  // 0x002cf7dc: unknown op=0x0a raw=0x28410bb9
  // 0x002cf7e0: bne $at, $zero, -> 0x002cf848
  // 0x002cf7e4: nop
  // 0x002cf7e8: unknown op=0x0a raw=0x28410fa0
  // 0x002cf7ec: beq $at, $zero, -> 0x002cf81c
  // 0x002cf7f0: nop
  // 0x002cf7f4: sll $v1, $v0, 1
  // 0x002cf7f8: lui $v0, 0x0187
  // 0x002cf7fc: addiu $v0, $v0, -1778
  // 0x002cf800: addu $v0, $v0, $v1
  // 0x002cf804: unknown op=0x25 raw=0x94440000
  // 0x002cf808: bne $a0, $zero, -> 0x002cf848
  // 0x002cf80c: nop
}
