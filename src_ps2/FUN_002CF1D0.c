// Tenchu Wrath of Heaven PS2 - FUN_002CF1D0 size 64
int FUN_002CF1D0(){
  // 0x002cf1d0: addiu $sp, $sp, -192
  // 0x002cf1d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002cf1d8: VU/COP2 0x7fb20020
  // 0x002cf1dc: VU/COP2 0x7fb10010
  // 0x002cf1e0: VU/COP2 0x7fb00000
  // 0x002cf1e4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002cf1e8: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002cf1ec: andi $s0, $a0, 0xffff
  // 0x002cf1f0: unknown op=0x0a raw=0x2a010018
  // 0x002cf1f4: bne $at, $zero, -> 0x002cf208
  // 0x002cf1f8: nop
  // 0x002cf1fc: addiu $v0, $zero, -1
  // 0x002cf200: beq $zero, $zero, -> 0x002cf260
  // 0x002cf204: nop
  // 0x002cf208: addiu $a0, $sp, 64
  // 0x002cf20c: daddu $a1, $zero, $zero // 64-bit PS2
}
