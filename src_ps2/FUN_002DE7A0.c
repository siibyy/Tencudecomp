// Tenchu Wrath of Heaven PS2 - FUN_002DE7A0 size 64
int FUN_002DE7A0(){
  // 0x002de7a0: addiu $sp, $sp, -80
  // 0x002de7a4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002de7a8: VU/COP2 0x7fb30030
  // 0x002de7ac: VU/COP2 0x7fb20020
  // 0x002de7b0: VU/COP2 0x7fb10010
  // 0x002de7b4: VU/COP2 0x7fb00000
  // 0x002de7b8: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002de7bc: sw $zero, 28($a0)
  // 0x002de7c0: lw $v0, -28760($gp)
  // 0x002de7c4: addu $v0, $v0, $a1
  // 0x002de7c8: unknown op=0x24 raw=0x9042017c
  // 0x002de7cc: andi $s0, $v0, 0x0003
  // 0x002de7d0: lw $v0, -28736($gp)
  // 0x002de7d4: andi $v0, $v0, 0x8000
  // 0x002de7d8: beq $v0, $zero, -> 0x002de7e4
  // 0x002de7dc: nop
}
