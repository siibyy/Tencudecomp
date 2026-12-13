// Tenchu Wrath of Heaven PS2 - FUN_002ED9F0 size 64
int FUN_002ED9F0(){
  // 0x002ed9f0: addiu $sp, $sp, -96
  // 0x002ed9f4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002ed9f8: VU/COP2 0x7fb30030
  // 0x002ed9fc: VU/COP2 0x7fb20020
  // 0x002eda00: VU/COP2 0x7fb10010
  // 0x002eda04: VU/COP2 0x7fb00000
  // 0x002eda08: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002eda0c: lw $v1, 140($a0)
  // 0x002eda10: bne $v1, $zero, -> 0x002eda24
  // 0x002eda14: nop
  // 0x002eda18: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002eda1c: beq $zero, $zero, -> 0x002edadc
  // 0x002eda20: nop
  // 0x002eda24: unknown op=0x21 raw=0x84620084
  // 0x002eda28: unknown op=0x0a raw=0x28422710
  // 0x002eda2c: bne $v0, $zero, -> 0x002eda40
}
