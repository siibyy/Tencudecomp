// Tenchu Wrath of Heaven PS2 - FUN_001DEBA0 size 64
int FUN_001DEBA0(){
  // 0x001deba0: addiu $sp, $sp, -32
  // 0x001deba4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001deba8: VU/COP2 0x7fb00000
  // 0x001debac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001debb0: lw $a0, -28464($gp)
  // 0x001debb4: jal 0x002b5e30
  // 0x001debb8: nop
  // 0x001debbc: sw $v0, -28464($gp)
  // 0x001debc0: lw $a0, -28464($gp)
  // 0x001debc4: addiu $a1, $zero, 1
  // 0x001debc8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001debcc: jal 0x002b7550
  // 0x001debd0: nop
  // 0x001debd4: sw $v0, -28464($gp)
  // 0x001debd8: unknown op=0x21 raw=0x87829004
  // 0x001debdc: addiu $a1, $zero, 4
}
