// Tenchu Wrath of Heaven PS2 - FUN_002DEE50 size 64
int FUN_002DEE50(){
  // 0x002dee50: addiu $sp, $sp, -80
  // 0x002dee54: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002dee58: VU/COP2 0x7fb30030
  // 0x002dee5c: VU/COP2 0x7fb20020
  // 0x002dee60: VU/COP2 0x7fb10010
  // 0x002dee64: VU/COP2 0x7fb00000
  // 0x002dee68: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002dee6c: sw $zero, 28($a0)
  // 0x002dee70: lw $v0, -28760($gp)
  // 0x002dee74: addu $v0, $v0, $a1
  // 0x002dee78: unknown op=0x24 raw=0x9042017c
  // 0x002dee7c: andi $s0, $v0, 0x0003
  // 0x002dee80: lw $v0, -28736($gp)
  // 0x002dee84: andi $v0, $v0, 0x8000
  // 0x002dee88: beq $v0, $zero, -> 0x002dee94
  // 0x002dee8c: nop
}
