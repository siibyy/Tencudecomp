// Tenchu Wrath of Heaven PS2 - FUN_0028CAC0 size 64
int FUN_0028CAC0(){
  // 0x0028cac0: sw $a1, 172($a0)
  // 0x0028cac4: unknown op=0x29 raw=0xa48000a4
  // 0x0028cac8: jr $ra
  // 0x0028cacc: nop
  // 0x0028cad0: unknown op=0x29 raw=0xa48500b4
  // 0x0028cad4: jr $ra
  // 0x0028cad8: nop
  // 0x0028cadc: nop
  // 0x0028cae0: addiu $sp, $sp, -32
  // 0x0028cae4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028cae8: VU/COP2 0x7fb00000
  // 0x0028caec: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0028caf0: lw $v1, 160($a0)
  // 0x0028caf4: andi $v1, $v1, 0x0040
  // 0x0028caf8: bne $v1, $zero, -> 0x0028cb20
  // 0x0028cafc: nop
}
